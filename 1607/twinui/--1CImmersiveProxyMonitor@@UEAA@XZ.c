/*
 * XREFs of ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x18041C834
 * Callers:
 *     ??_ECImmersiveMonitor@@UEAAPEAXI@Z @ 0x18041CAA8 (--_ECImmersiveMonitor@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180035CF4 (--1CGITRegistrationList@@QEAA@XZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180073D8C (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180178FD8 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_Destroy@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAXPEAUServiceItem@AgileProfferServiceImpl@@0@Z @ 0x1802732B8 (-_Destroy@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CImmersiveProxyMonitor::~CImmersiveProxyMonitor(CImmersiveProxyMonitor *this)
{
  void *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx

  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 224);
  v2 = (void *)*((_QWORD *)this + 24);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 24) = 0LL;
  }
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  CGITRegistrationList::~CGITRegistrationList((CImmersiveProxyMonitor *)((char *)this + 144));
  *((_DWORD *)this + 31) = -1073741823;
  v4 = *((_QWORD *)this + 9);
  if ( v4 )
  {
    std::vector<AgileProfferServiceImpl::ServiceItem>::_Destroy(v3, v4, *((_QWORD *)this + 10));
    operator delete(*((void **)this + 9));
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CImmersiveProxyMonitor *)((char *)this + 24));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
