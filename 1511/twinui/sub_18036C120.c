/*
 * XREFs of sub_18036C120 @ 0x18036C120
 * Callers:
 *     sub_180375E90 @ 0x180375E90 (sub_180375E90.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_18037150C @ 0x18037150C (sub_18037150C.c)
 */

__int64 __fastcall sub_18036C120(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A120, a2);
  v6 = sub_18037150C(a1 - 176, a2, a3);
  v7 = v6;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065BBE0, v6);
  return v7;
}
