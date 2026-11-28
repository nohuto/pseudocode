/*
 * XREFs of sub_18033B04C @ 0x18033B04C
 * Callers:
 *     sub_18030C2C0 @ 0x18030C2C0 (sub_18030C2C0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_18033B8A4 @ 0x18033B8A4 (sub_18033B8A4.c)
 *     sub_18033C240 @ 0x18033C240 (sub_18033C240.c)
 */

char __fastcall sub_18033B04C(__int64 a1, char a2)
{
  int v4; // ebx
  char v5; // al
  char v6; // di

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B4B0);
  v4 = 0;
  if ( a2 )
    sub_18033C240(a1);
  if ( *(int *)(a1 + 192) > 0 || (v5 = sub_18033B8A4(a1), v6 = 0, v5) )
    v6 = 1;
  if ( (qword_18075F640 & 8) != 0 )
  {
    LOBYTE(v4) = v6 == 0;
    sub_1800E4BD8(RegHandle, &stru_18065AEA0, v4);
  }
  return v6;
}
