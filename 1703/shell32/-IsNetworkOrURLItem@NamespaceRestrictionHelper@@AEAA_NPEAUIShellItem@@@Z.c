/*
 * XREFs of ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1801102AC
 * Callers:
 *     ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802399F4 (-ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY.c)
 * Callees:
 *     ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x1801102E8 (-IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x180238C7C (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 */

char __fastcall NamespaceRestrictionHelper::IsNetworkOrURLItem(NamespaceRestrictionHelper *this, struct IShellItem *a2)
{
  NamespaceRestrictionHelper *v3; // rcx
  char v4; // bl

  v4 = 0;
  if ( (unsigned int)IsNetworkItem(a2) || NamespaceRestrictionHelper::IsURLItem(v3, a2) )
    return 1;
  return v4;
}
