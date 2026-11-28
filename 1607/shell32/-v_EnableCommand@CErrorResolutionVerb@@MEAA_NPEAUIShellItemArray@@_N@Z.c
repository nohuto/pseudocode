/*
 * XREFs of ?v_EnableCommand@CErrorResolutionVerb@@MEAA_NPEAUIShellItemArray@@_N@Z @ 0x180408FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x18019366C (-VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CErrorResolutionVerb::v_EnableCommand(CErrorResolutionVerb *this, struct IShellItemArray *a2, char a3)
{
  bool v3; // bl
  int v5; // edx
  struct IShellItem *v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  if ( a3 && ((int (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v8) >= 0 && v8 == 1 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
           a2,
           0LL,
           &v7) >= 0 )
      v3 = VerifyItemSyncStatusInformation(v7, v5, 0LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  }
  return v3;
}
