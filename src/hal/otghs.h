#ifndef _H7_OTGHS_
#define _H7_OTGHS_

#include "base.h"

typedef struct otghs_global_s {
  uio32_t controlStat;
  uio32_t interrupt;
  uio32_t ahbConfig;
  uio32_t usbConfig;
  uio32_t reset;
  uio32_t coreInt;
  uio32_t intMask;
  uio32_t rxStatusDebugRead;
  uio32_t statusReadPop;
  uio32_t rxFifoSize;
  uio32_t txFifoSize;
  uio32_t txFifoStat;
  uint32_t RESERVED1[2];
  uio32_t coreConfig;
  uio32_t coreId;
  uint32_t RESREVED2[5];
  uio32_t coreLPMConfig;
  uint32_t RESREVED3;
  uio32_t dynamicFifoConfigInt;
  uint32_t RESREVED4[0x10];
  uio32_t hostTxFifoSize;
  uio32_t devInEPTxFifoSize[7];
} otghs_global_t;

typedef struct otghs_host_s {
  uio32_t config;
  uio32_t frameInterval;
  uio32_t frameNumber;
  uint32_t RESERVED1;
  uio32_t txFifoStatus;
  uio32_t allChannelsInt;
  uio32_t allChannelsIntMask;
  uio32_t frameListBaseAddr;
  uint32_t RESERVED2[8];
  uio32_t portCtrlStat;
} otghs_host_t;

typedef struct otghs_host_channel_s {
  uio32_t characteristics;
  uio32_t splitCtrl;
  uio32_t interrupt;
  uio32_t intMask;
  uio32_t txSize;
  uio32_t dmaAddr;
  uio32_t dmaAddrBuff;
} otghs_host_channel_t;

typedef struct otghs_device_s {
  uio32_t config;
  uio32_t control;
  uio32_t status;
  uint32_t RESREVED1;
  uio32_t inEpIntMask;
  uio32_t outEpIntMask;
  uio32_t allEpIntMask;
  uint32_t RESERVED2[2];
  uio32_t vbusDischargeTime;
  uio32_t vbusPulsingTime;
  uio32_t thresholdCtrl;
  uio32_t inEpFifoEmptyIntMask;
  uio32_t epInt;
  uio32_t epIntMask;
  uint32_t RESERVED3;
  uio32_t inEp1IntMask;
  uint32_t RESERVED4[0x10];
  uio32_t outEp1IntMask;
} otghs_device_t;

typedef struct otghs_device_in_endpoint_s {
  uio32_t 
} otghs_device_in_endpoint_t;

#endif
