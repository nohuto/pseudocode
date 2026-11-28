/*
 * XREFs of ??4?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellFolder@@@Z @ 0x18018BE28
 * Callers:
 *     ?GetParentAndItem@CFSFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180173C10 (-GetParentAndItem@CFSFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEM.c)
 *     ??$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Details@WRL@Microsoft@@YAJPEAPEAVCUsersLibrariesFolderUI@@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18031D624 (--$MakeAndInitialize@VCUsersLibrariesFolderUI@@V1@AEAPEAUIShellFolder@@AEAPEBU_ITEMIDLIST_ABSOLU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800770F4 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CPCSettingsFolder **__fastcall Microsoft::WRL::ComPtr<IShellFolder>::operator=(
        CPCSettingsFolder **a1,
        CPCSettingsFolder *a2)
{
  CPCSettingsFolder *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(CPCSettingsFolder *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v5);
  }
  return a1;
}
