/*
 * XREFs of ??1CMockSuggestionsTask@@UEAA@XZ @ 0x1804E9F18
 * Callers:
 *     ??_ECMockSuggestionsTask@@UEAAPEAXI@Z @ 0x1804EA0A0 (--_ECMockSuggestionsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAXXZ @ 0x1800146EC (-RemoveAll@-$CTSimpleArray@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V-$.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

void __fastcall CMockSuggestionsTask::~CMockSuggestionsTask(CMockSuggestionsTask *this)
{
  unsigned int v1; // edi
  __int64 v3; // rax

  v1 = 0;
  *(_QWORD *)this = &CMockSuggestionsTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  if ( *((_QWORD *)this + 11) )
  {
    v3 = 0LL;
    do
    {
      CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 10) + 8 * v3));
      v3 = ++v1;
    }
    while ( (unsigned __int64)v1 < *((_QWORD *)this + 11) );
  }
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)this + 80);
  if ( *((_QWORD *)this + 16) )
    ATL::AtlComPtrAssign((struct IUnknown **)this + 16, 0LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 17);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 16);
  CoTaskMemFree(*((LPVOID *)this + 15));
  CoTaskMemFree(*((LPVOID *)this + 14));
  CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerData *,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerData *>>::RemoveAll((__int64)this + 80);
  CRunnableTask::~CRunnableTask(this);
}
