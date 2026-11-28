/*
 * XREFs of ?CreateVirtualDesktopItem@AllUpViewController@@UEAAXXZ @ 0x18042B010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AllUpViewController::CreateVirtualDesktopItem(AllUpViewController *this)
{
  __int64 v1; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 2);
  v3 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v3);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 80LL))(v1, &v3);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2), v3);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v3);
}
