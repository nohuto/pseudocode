/*
 * XREFs of ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x1801A0F18
 * Callers:
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x1801720C4 (-_Tidy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??$destroy@UStructDef@bond@@@?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUStructDef@bond@@@Z @ 0x18027634C (--$destroy@UStructDef@bond@@@-$_Wrap_alloc@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUSt.c)
 *     _std::vector_bond::FieldDef_std::allocator_bond::FieldDef___::operator__::_1_::catch$0 @ 0x1805AA060 (_std--vector_bond--FieldDef_std--allocator_bond--FieldDef___--operator__--_1_--catch$0.c)
 * Callees:
 *     ?_Destroy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bond@@0@Z @ 0x1805AA194 (-_Destroy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bo.c)
 */

void __fastcall std::vector<bond::FieldDef>::_Tidy(_QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<bond::FieldDef>::_Destroy(a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
