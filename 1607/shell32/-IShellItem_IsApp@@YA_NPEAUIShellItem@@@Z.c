/*
 * XREFs of ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1802E6590
 * Callers:
 *     ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802E7710 (-ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800770F4 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IShellItem_IsApp(struct IShellItem *a1)
{
  char v2; // di
  __int64 v3; // rax
  CPCSettingsFolder *v5; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[2]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v5);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, CPCSettingsFolder **))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v5) >= 0
    && (int)IUnknown_GetClassID(v5, v6) >= 0 )
  {
    v3 = v6[0] - *(_QWORD *)&CLSID_AppInstanceFolder.Data1;
    if ( v6[0] == *(_QWORD *)&CLSID_AppInstanceFolder.Data1 )
      v3 = v6[1] - *(_QWORD *)CLSID_AppInstanceFolder.Data4;
    if ( !v3 )
      v2 = 1;
  }
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v5);
  return v2;
}
