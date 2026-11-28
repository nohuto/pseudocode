/*
 * XREFs of ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x1802CF214
 * Callers:
 *     ??$destroy@UStructDef@bond@@@?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUStructDef@bond@@@Z @ 0x1802CE97C (--$destroy@UStructDef@bond@@@-$_Wrap_alloc@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUSt.c)
 *     ??1?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ @ 0x1802CED74 (--1-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ.c)
 *     _std::vector_bond::FieldDef_std::allocator_bond::FieldDef___::operator__::_1_::catch$0 @ 0x1802CF068 (_std--vector_bond--FieldDef_std--allocator_bond--FieldDef___--operator__--_1_--catch$0.c)
 * Callees:
 *     ?_Destroy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bond@@0@Z @ 0x1802CF19C (-_Destroy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bo.c)
 */

void __fastcall std::vector<bond::FieldDef>::_Tidy(__int64 *a1)
{
  if ( *a1 )
  {
    std::vector<bond::FieldDef>::_Destroy((__int64)a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
