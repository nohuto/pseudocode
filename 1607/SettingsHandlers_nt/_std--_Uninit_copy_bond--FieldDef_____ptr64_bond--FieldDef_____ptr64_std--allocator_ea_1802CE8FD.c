/*
 * XREFs of _std::_Uninit_copy_bond::FieldDef_____ptr64_bond::FieldDef_____ptr64_std::allocator_bond::FieldDef____::_1_::catch$0 @ 0x1802CE8FD
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??$destroy@UFieldDef@bond@@@?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXPEAUFieldDef@bond@@@Z @ 0x1802CE938 (--$destroy@UFieldDef@bond@@@-$_Wrap_alloc@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAXPEAUFiel.c)
 */

void __fastcall __noreturn std::_Uninit_copy_bond::FieldDef_____ptr64_bond::FieldDef_____ptr64_std::allocator_bond::FieldDef____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 104); i != *(_QWORD *)(a2 + 96); i += 240LL )
    std::_Wrap_alloc<std::allocator<bond::FieldDef>>::destroy<bond::FieldDef>(a1, i);
  throw;
}
