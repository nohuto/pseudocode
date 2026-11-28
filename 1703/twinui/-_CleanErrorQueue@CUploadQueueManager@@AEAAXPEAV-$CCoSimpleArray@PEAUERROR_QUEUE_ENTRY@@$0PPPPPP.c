/*
 * XREFs of ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1802289BC
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x180227A54 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180228C50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x180229420 (-_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 * Callees:
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180227BE0 (--_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 */

void __fastcall CUploadQueueManager::_CleanErrorQueue(
        CUploadQueueManager *this,
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *prgQueue)
{
  unsigned __int64 i; // rbx
  ERROR_QUEUE_ENTRY *v4; // rcx

  for ( i = 0LL; i < prgQueue->_celem; ++i )
  {
    v4 = *(ERROR_QUEUE_ENTRY **)&prgQueue->_parray->szExtensionId[4 * i];
    if ( v4 )
      ERROR_QUEUE_ENTRY::`scalar deleting destructor'(v4);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(prgQueue);
}
