/*
 * XREFs of SHIsSameObject_1 @ 0x1800B32DC
 * Callers:
 *     ??$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperienceView@@PEAU1@0VShellExperienceViewFindByView@@@Z @ 0x180017760 (--$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperien.c)
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x180025B10 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180025CC0 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180068900 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x1800B5780 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHIsSameObject_1(IUnknown *punk1, IUnknown *punk2)
{
  unsigned int v2; // ebx
  IUnknown_vtbl *v4; // rax
  int v5; // edi
  IUnknown *punkI2; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *punkI1; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( !punk1 || !punk2 )
    return 0LL;
  if ( punk1 == punk2 )
    return 1LL;
  v4 = punk1->__vftable;
  punkI1 = 0LL;
  punkI2 = 0LL;
  if ( v4->QueryInterface(punk1, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punkI1) >= 0 )
  {
    v5 = punk2->QueryInterface(punk2, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punkI2);
    if ( v5 >= 0 )
      punkI2->Release(punkI2);
    punkI1->Release(punkI1);
    if ( v5 >= 0 && punkI1 == punkI2 )
      return 1;
  }
  return v2;
}
