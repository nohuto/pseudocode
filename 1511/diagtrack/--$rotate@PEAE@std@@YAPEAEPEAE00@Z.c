/*
 * XREFs of ??$rotate@PEAE@std@@YAPEAEPEAE00@Z @ 0x1800C0078
 * Callers:
 *     ??$_Insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x18001E6E0 (--$_Insert@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 * Callees:
 *     ??$_Rotate@PEAE_JE@std@@YAXPEAE00PEA_J0@Z @ 0x1800BFD98 (--$_Rotate@PEAE_JE@std@@YAXPEAE00PEA_J0@Z.c)
 */

_BYTE *__fastcall std::rotate<unsigned char *>(_BYTE *a1, __int64 a2, __int64 a3)
{
  if ( a1 != (_BYTE *)a2 && a2 != a3 )
    std::_Rotate<unsigned char *,__int64,unsigned char>(a1, a2, a3);
  return &a1[a3 - a2];
}
