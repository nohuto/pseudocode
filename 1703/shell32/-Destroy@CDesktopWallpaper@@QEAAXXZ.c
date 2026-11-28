/*
 * XREFs of ?Destroy@CDesktopWallpaper@@QEAAXXZ @ 0x18008FA10
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x18007895C (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopWallpaper::Destroy(CDesktopWallpaper *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 5);
  }
  DestroyWindow(*((HWND *)this + 1));
}
