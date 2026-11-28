/*
 * XREFs of sub_18035C550 @ 0x18035C550
 * Callers:
 *     sub_18035EFC0 @ 0x18035EFC0 (sub_18035EFC0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18035C5E0 @ 0x18035C5E0 (sub_18035C5E0.c)
 */

__int64 __fastcall sub_18035C550(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = sub_18035C5E0(*(_QWORD *)(a1 + 8));
  if ( !v1 )
  {
    WinSqmIncrementDWORD(0LL, 7507LL, 1LL);
    if ( (qword_18075F640 & 0x8000) != 0 )
      sub_1800E4BC4(RegHandle, &stru_180659DD0);
  }
  return v1;
}
