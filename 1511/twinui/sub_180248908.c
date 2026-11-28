/*
 * XREFs of sub_180248908 @ 0x180248908
 * Callers:
 *     sub_180249AF0 @ 0x180249AF0 (sub_180249AF0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180249CA8 @ 0x180249CA8 (sub_180249CA8.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 */

void __fastcall sub_180248908(__int64 *a1)
{
  __int64 v2; // rcx
  int v3; // eax
  const EVENT_DESCRIPTOR *v4; // rdx
  int v5[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  *(_QWORD *)v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B6A0);
  sub_1800C57DC((__int64)v5);
  v2 = *a1;
  v6 = -1LL;
  v7 = -1LL;
  v3 = sub_180249CA8(v2, v5);
  if ( v3 < 0 )
  {
    if ( (qword_18075F640 & 0x20000) == 0 )
      goto LABEL_12;
    v4 = (const EVENT_DESCRIPTOR *)&unk_180658CC0;
    goto LABEL_11;
  }
  v3 = sub_18025155C(*(_QWORD *)(*a1 + 16), 3, (int)L"GET", v5[0], 0LL, 0, 0LL, 0);
  if ( v3 < 0 )
  {
    if ( (qword_18075F640 & 0x20000) == 0 )
      goto LABEL_12;
    v4 = (const EVENT_DESCRIPTOR *)&unk_18065AA20;
LABEL_11:
    sub_1800E4BD8(RegHandle, v4, v3);
    goto LABEL_12;
  }
  if ( (qword_18075F640 & 8) == 0 )
    goto LABEL_14;
  sub_1800E4BC4(RegHandle, &stru_18065B700);
LABEL_12:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BB70);
LABEL_14:
  sub_1800C57DC((__int64)v5);
}
