/*
 * XREFs of ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1801C9C34
 * Callers:
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801D156C (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 *     ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801D1DF4 (-_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801D2158 (-_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801D2D80 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGP.c)
 *     ?DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z @ 0x18037ED70 (-DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1803B8EF0 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IShellItem_IsFolder(IShellItem *psi)
{
  int v1; // eax
  unsigned int v2; // ecx
  unsigned int flags; // [rsp+30h] [rbp+8h] BYREF

  v1 = psi->GetAttributes(psi, 541065216u, &flags);
  v2 = 0;
  if ( v1 >= 0 && (flags & 0x20000000) != 0 )
    return (flags & 0x400000) == 0;
  return v2;
}
