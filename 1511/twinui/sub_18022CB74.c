/*
 * XREFs of sub_18022CB74 @ 0x18022CB74
 * Callers:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18022C808 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 * Callees:
 *     sub_18014B634 @ 0x18014B634 (sub_18014B634.c)
 */

_QWORD *__fastcall sub_18022CB74(_QWORD *a1, unsigned __int64 a2)
{
  bool v2; // cf
  _QWORD *v3; // rax

  if ( a1[2] < a2 )
    sub_18014B634("invalid string position");
  v2 = a1[3] < 0x10uLL;
  a1[2] = a2;
  if ( v2 )
    v3 = a1;
  else
    v3 = (_QWORD *)*a1;
  *((_BYTE *)v3 + a2) = 0;
  return a1;
}
