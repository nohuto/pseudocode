/*
 * XREFs of ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x180228A00
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x180227A54 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x18022925C (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x180227C28 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 */

void __fastcall CUploadQueueManager::_CleanLayoutQueue(
        CUploadQueueManager *this,
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *prgQueue)
{
  unsigned __int64 i; // rdi
  unsigned __int64 v4; // rsi
  LAYOUT_QUEUE_ENTRY *v5; // rcx
  LAYOUT_QUEUE_ENTRY *v6; // rcx

  for ( i = 0LL; i < prgQueue->_celem; ++i )
  {
    v4 = 0LL;
    v5 = *(LAYOUT_QUEUE_ENTRY **)&prgQueue->_parray->szExtensionId[4 * i];
    if ( v5->rgAppIds._celem )
    {
      do
      {
        CoTaskMemFree(v5->rgAppIds._parray[v4++]);
        v5 = *(LAYOUT_QUEUE_ENTRY **)&prgQueue->_parray->szExtensionId[4 * i];
      }
      while ( v4 < v5->rgAppIds._celem );
    }
    v6 = *(LAYOUT_QUEUE_ENTRY **)&prgQueue->_parray->szExtensionId[4 * i];
    if ( v6 )
      LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(v6);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(prgQueue);
}
