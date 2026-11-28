/*
 * XREFs of ??1VirtualDesktopWindowMoveManager@@UEAA@XZ @ 0x18055165C
 * Callers:
 *     ??_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z @ 0x180551760 (--_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017E0D4 (-InternalRelease@-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18017E1EC (-InternalRelease@-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall VirtualDesktopWindowMoveManager::~VirtualDesktopWindowMoveManager(
        VirtualDesktopWindowMoveManager *this)
{
  _QWORD *v2; // rdi
  void *v3; // rcx
  __int64 v4; // rcx

  v2 = (_QWORD *)((char *)this + 72);
  v3 = (void *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *v2 = 0LL;
  }
  v2[1] = 0LL;
  v2[3] = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease((__int64 *)this + 6);
  v4 = *((_QWORD *)this + 5);
  if ( v4 )
  {
    *((_QWORD *)this + 5) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
