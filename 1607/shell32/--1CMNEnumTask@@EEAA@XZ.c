/*
 * XREFs of ??1CMNEnumTask@@EEAA@XZ @ 0x18052A484
 * Callers:
 *     ??_GCMNEnumTask@@EEAAPEAXI@Z @ 0x18052A5D0 (--_GCMNEnumTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18011D084 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x18044C628 (-Release@CTaskLock@@QEAAJXZ.c)
 *     ?DestroyCallback@?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAXP6AHPEAUORDERITEM@@PEAX@Z1@Z @ 0x180489408 (-DestroyCallback@-$CDPA@UORDERITEM@@V-$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAXP6AHPEAUOR.c)
 */

void __fastcall CMNEnumTask::~CMNEnumTask(CMNEnumTask *this)
{
  _QWORD *v2; // rdi

  *(_QWORD *)this = &CMNEnumTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  CTaskLock::Release(*((CTaskLock **)this + 9));
  CoTaskMemFree(*((LPVOID *)this + 11));
  v2 = (_QWORD *)((char *)this + 80);
  CDPA<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::DestroyCallback((struct _DPA **)this + 10);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 12);
  if ( *((_QWORD *)this + 10) )
  {
    g_pfn_DPA_DestroyCallback(*((HDPA *)this + 10), (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v2 = 0LL;
    DPA_Destroy(0LL);
    *v2 = 0LL;
  }
  CRunnableTask::~CRunnableTask(this);
}
