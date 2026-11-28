/*
 * XREFs of ?_Grow_to@?$vector@EV?$allocator@E@std@@@std@@IEBA_K_K@Z @ 0x18001E800
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x18001B0A0 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ??$_Insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x18001E6E0 (--$_Insert@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<unsigned char>::_Grow_to(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r8

  v2 = a1[2] - *a1;
  if ( -1LL - (v2 >> 1) < v2 )
    v3 = 0LL;
  else
    v3 = (v2 >> 1) + v2;
  if ( v3 < a2 )
    return a2;
  return v3;
}
