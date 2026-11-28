/*
 * XREFs of sub_18036D790 @ 0x18036D790
 * Callers:
 *     sub_18036C490 @ 0x18036C490 (sub_18036C490.c)
 *     sub_180376630 @ 0x180376630 (sub_180376630.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_18025D628 @ 0x18025D628 (sub_18025D628.c)
 */

__int64 __fastcall sub_18036D790(__int64 a1, unsigned int a2, char a3)
{
  __int64 v4; // rdi
  unsigned int v6; // ebx

  v4 = a2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659860, a2);
  v6 = 0;
  if ( (unsigned int)v4 < *(_DWORD *)(*(_QWORD *)(a1 - 64) + 24LL) )
    *(_BYTE *)(*(_QWORD *)(a1 - 120) + v4) = (a3 << 7) | *(_BYTE *)(*(_QWORD *)(a1 - 120) + v4) & 0x7F;
  else
    v6 = -2147024809;
  if ( (qword_18075F640 & 8) != 0 )
    sub_18025D628(RegHandle, &stru_18065AAA0, v4, v6);
  return v6;
}
