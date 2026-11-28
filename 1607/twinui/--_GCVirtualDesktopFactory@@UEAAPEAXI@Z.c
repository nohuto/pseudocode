/*
 * XREFs of ??_GCVirtualDesktopFactory@@UEAAPEAXI@Z @ 0x18054BF80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017E0D4 (-InternalRelease@-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CVirtualDesktopFactory *__fastcall CVirtualDesktopFactory::`scalar deleting destructor'(
        CVirtualDesktopFactory *this,
        char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    *((_QWORD *)this + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
