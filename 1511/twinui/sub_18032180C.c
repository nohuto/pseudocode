/*
 * XREFs of sub_18032180C @ 0x18032180C
 * Callers:
 *     sub_18030CA50 @ 0x18030CA50 (sub_18030CA50.c)
 *     sub_180315F88 @ 0x180315F88 (sub_180315F88.c)
 *     sub_18031B95C @ 0x18031B95C (sub_18031B95C.c)
 * Callees:
 *     sub_1802D58F4 @ 0x1802D58F4 (sub_1802D58F4.c)
 */

void __fastcall sub_18032180C(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 216) )
  {
    sub_1802D58F4(a1 + 208);
    *(_BYTE *)(a1 + 668) = 1;
  }
}
