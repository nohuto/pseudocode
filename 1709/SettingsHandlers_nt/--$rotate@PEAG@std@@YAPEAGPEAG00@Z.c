/*
 * XREFs of ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x180120A6C
 * Callers:
 *     ??$_Insert@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEBG1Uforward_iterator_tag@1@@Z @ 0x18011F240 (--$_Insert@PEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 *     ??$_Insert@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x18011F3C8 (--$_Insert@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vector@GV-$.c)
 * Callees:
 *     ??$_Rotate@PEAG_JG@std@@YAXPEAG00PEA_J0@Z @ 0x180120008 (--$_Rotate@PEAG_JG@std@@YAXPEAG00PEA_J0@Z.c)
 */

__int16 *__fastcall std::rotate<unsigned short *>(__int16 *a1, __int64 a2, __int16 *a3)
{
  if ( a1 != (__int16 *)a2 && (__int16 *)a2 != a3 )
    std::_Rotate<unsigned short *,__int64,unsigned short>(a1, a2, a3);
  return &a1[((__int64)a3 - a2) >> 1];
}
