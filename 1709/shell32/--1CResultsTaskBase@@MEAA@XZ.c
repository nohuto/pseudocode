/*
 * XREFs of ??1CResultsTaskBase@@MEAA@XZ @ 0x18047094C
 * Callers:
 *     ??_GCResultsTaskBase@@MEAAPEAXI@Z @ 0x18046DF20 (--_GCResultsTaskBase@@MEAAPEAXI@Z.c)
 *     ??_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z @ 0x18046DF50 (--_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z.c)
 *     ??_ECLocalMetadataResultsTask@@UEAAPEAXI@Z @ 0x18046ED20 (--_ECLocalMetadataResultsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18007A0A4 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800906F0 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CResultsTaskBase::~CResultsTaskBase(CResultsTaskBase *this)
{
  unsigned __int64 v1; // rdi

  v1 = 0LL;
  *(_QWORD *)this = &CResultsTaskBase::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  for ( *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'}; v1 < *((_QWORD *)this + 11); ++v1 )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 10) + 8 * v1));
  CoTaskMemFree(*((LPVOID *)this + 15));
  CoTaskMemFree(*((LPVOID *)this + 14));
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)this + 80);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 9);
  CRunnableTask::~CRunnableTask(this);
}
