/*
 * XREFs of sub_180248A28 @ 0x180248A28
 * Callers:
 *     sub_180249B00 @ 0x180249B00 (sub_180249B00.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180250714 @ 0x180250714 (sub_180250714.c)
 */

void __fastcall sub_180248A28(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v4, 0, 24);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A740);
  v3 = sub_180250714(a1, a2, a3);
  if ( v3 < 0 )
  {
    if ( (qword_18075F640 & 0x20000) != 0 )
      sub_1800E4BD8(RegHandle, &stru_180659420, v3);
  }
  else
  {
    if ( (qword_18075F640 & 8) == 0 )
      goto LABEL_10;
    sub_1800E4BC4(RegHandle, &stru_18065A270);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065ABE0);
LABEL_10:
  sub_1800C57DC((__int64)v4);
}
