/*
 * XREFs of ?_Grow_to@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEBA_K_K@Z @ 0x180244718
 * Callers:
 *     ?_Reserve@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x18010C46C (-_Reserve@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x180272570 (-_Insert_n@-$vector@HV-$allocator@H@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simp.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<enum PayloadType>::_Grow_to(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r8

  v2 = (__int64)(a1[2] - *a1) >> 2;
  if ( 0x3FFFFFFFFFFFFFFFLL - (v2 >> 1) >= v2 )
    v3 = (v2 >> 1) + v2;
  else
    v3 = 0LL;
  if ( v3 < a2 )
    return a2;
  return v3;
}
