/*
 * XREFs of ?_Destroy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXPEAUFieldDef@bond@@0@Z @ 0x1805AA194
 * Callers:
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x1801A0F18 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1805A9ECC (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??$destroy@UFieldDef@bond@@@?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXPEAUFieldDef@bond@@@Z @ 0x1805A9BE0 (--$destroy@UFieldDef@bond@@@-$_Wrap_alloc@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAXPEAUFiel.c)
 */

void __fastcall std::vector<bond::FieldDef>::_Destroy(__int64 a1, __int64 ***a2, __int64 ***a3)
{
  __int64 ***v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      std::_Wrap_alloc<std::allocator<bond::FieldDef>>::destroy<bond::FieldDef>(a1, v4);
      v4 += 30;
    }
    while ( v4 != a3 );
  }
}
