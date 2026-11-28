/*
 * XREFs of ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x1804B1EBC
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@UEAAPEAXI@Z @ 0x1804B2878 (--_ECGlobalRudeWindowManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x180195F64 (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x1802BC028 (--1SmartCookie@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall CGlobalRudeWindowManager::~CGlobalRudeWindowManager(CGlobalRudeWindowManager *this)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)this + 90);
  v2 = *((_QWORD *)this + 89);
  if ( v2 )
  {
    *((_QWORD *)this + 89) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 88);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (void *)*((_QWORD *)this + 81);
  if ( v4 )
  {
    operator delete(v4);
    *((_QWORD *)this + 81) = 0LL;
    *((_QWORD *)this + 82) = 0LL;
    *((_QWORD *)this + 83) = 0LL;
  }
  std::list<HWND__ *>::clear((__int64)this + 632);
  operator delete(*((void **)this + 79));
  v5 = (void *)*((_QWORD *)this + 73);
  if ( v5 )
  {
    operator delete(v5);
    *((_QWORD *)this + 73) = 0LL;
    *((_QWORD *)this + 74) = 0LL;
    *((_QWORD *)this + 75) = 0LL;
  }
  std::list<HWND__ *>::clear((__int64)this + 568);
  operator delete(*((void **)this + 71));
  SmartCookie::~SmartCookie((CGlobalRudeWindowManager *)((char *)this + 448));
  SmartCookie::~SmartCookie((CGlobalRudeWindowManager *)((char *)this + 336));
  SmartCookie::~SmartCookie((CGlobalRudeWindowManager *)((char *)this + 224));
  SmartCookie::~SmartCookie((CGlobalRudeWindowManager *)((char *)this + 112));
  *((_DWORD *)this + 27) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CGlobalRudeWindowManager *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 1);
}
