/*
 * XREFs of ?v_EnableCommand@CRefreshSyncStateVerb@@MEAA_NPEAUIShellItemArray@@_N@Z @ 0x180379620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetSkyDriveNetworkStates@@YAJPEAW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x18037EE80 (-GetSkyDriveNetworkStates@@YAJPEAW4SKYDRIVE_NETWORK_STATES@@@Z.c)
 */

char __fastcall CRefreshSyncStateVerb::v_EnableCommand(
        CRefreshSyncStateVerb *this,
        struct IShellItemArray *a2,
        char a3)
{
  char v3; // bl
  int v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+24h] [rbp-24h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  if ( a3 && ((int (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v7) >= 0 && v7 == 1 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(a2, 0LL, &v8) >= 0 )
    {
      if ( (int)GetSkyDriveNetworkStates((enum SKYDRIVE_NETWORK_STATES *)&v6) >= 0
        && ((v6 & 2) == 0 || (v6 & 8) != 0 && (v6 & 0x20) == 0 || (v6 & 4) != 0 && (v6 & 0x10) == 0 || (v6 & 0x80u) != 0) )
      {
        v3 = 1;
      }
      v3 ^= 1u;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  }
  return v3;
}
