/*
 * XREFs of ?_GetHashedIdListFromDataObject@FavoritesTelemetry@@AEBAXPEAUIDataObject@@PEAG_K@Z @ 0x1801D0648
 * Callers:
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x1801C91AC (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x1801C19F0 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 */

void __fastcall FavoritesTelemetry::_GetHashedIdListFromDataObject(
        FavoritesTelemetry *this,
        struct IDataObject *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-18h] BYREF
  int v9; // [rsp+30h] [rbp-10h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v7);
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v7) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 56LL))(v7, &v9) >= 0
    && v9 )
  {
    punk = 0LL;
    v6 = v7;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    if ( (*(int (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v6 + 64LL))(v6, 0LL, &punk) >= 0 )
      FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, a3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease(&v7);
}
