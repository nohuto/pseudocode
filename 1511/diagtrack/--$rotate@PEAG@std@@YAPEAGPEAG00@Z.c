/*
 * XREFs of ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x1800F97A4
 * Callers:
 *     ??$_Insert@PEAG@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEAG1Uforward_iterator_tag@1@@Z @ 0x18010873C (--$_Insert@PEAG@-$vector@GV-$allocator@G@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 *     ??$_Insert@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180108894 (--$_Insert@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vecto.c)
 * Callees:
 *     ??$_Rotate@PEAG_JG@std@@YAXPEAG00PEA_J0@Z @ 0x1800F7D10 (--$_Rotate@PEAG_JG@std@@YAXPEAG00PEA_J0@Z.c)
 */

__int16 *__fastcall std::rotate<unsigned short *>(__int16 *a1, __int64 a2, __int16 *a3)
{
  if ( a1 != (__int16 *)a2 && (__int16 *)a2 != a3 )
    std::_Rotate<unsigned short *,__int64,unsigned short>(a1, a2, a3);
  return &a1[((__int64)a3 - a2) >> 1];
}
