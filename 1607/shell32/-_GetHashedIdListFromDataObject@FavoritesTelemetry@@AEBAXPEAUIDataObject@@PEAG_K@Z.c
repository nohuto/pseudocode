/*
 * XREFs of ?_GetHashedIdListFromDataObject@FavoritesTelemetry@@AEBAXPEAUIDataObject@@PEAG_K@Z @ 0x18028B0F0
 * Callers:
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x180286300 (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x1802807D8 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 */

void __fastcall FavoritesTelemetry::_GetHashedIdListFromDataObject(
        FavoritesTelemetry *this,
        struct IDataObject *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItem *v8; // [rsp+28h] [rbp-18h] BYREF
  int v9; // [rsp+30h] [rbp-10h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v7);
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v7) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 56LL))(v7, &v9) >= 0
    && v9 )
  {
    v8 = 0LL;
    v6 = v7;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    if ( (*(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v6 + 64LL))(v6, 0LL, &v8) >= 0 )
      FileExplorerTelemetryDesktop::GetHashFromShellItem(this, (IUnknown *)v8, a3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v7);
}
