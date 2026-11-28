/*
 * XREFs of sub_18033B50C @ 0x18033B50C
 * Callers:
 *     sub_18030ED90 @ 0x18030ED90 (sub_18030ED90.c)
 *     sub_18030F2F0 @ 0x18030F2F0 (sub_18030F2F0.c)
 *     sub_18030F540 @ 0x18030F540 (sub_18030F540.c)
 *     sub_180313B30 @ 0x180313B30 (sub_180313B30.c)
 *     sub_18031BCB8 @ 0x18031BCB8 (sub_18031BCB8.c)
 * Callees:
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_18033DE9C @ 0x18033DE9C (sub_18033DE9C.c)
 */

__int64 __fastcall sub_18033B50C(__int64 a1, int a2, char a3)
{
  if ( a3 )
    *(_DWORD *)(a1 + 16) |= a2;
  else
    *(_DWORD *)(a1 + 16) &= ~a2;
  if ( !(unsigned __int8)sub_18033DE9C(a1 + 8) )
  {
    sub_1801EBE40((_QWORD *)(a1 + 80));
    sub_1801EBE40((_QWORD *)(a1 + 104));
  }
  return sub_18033B560(a1);
}
