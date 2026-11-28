/*
 * XREFs of sub_180047FEC @ 0x180047FEC
 * Callers:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 * Callees:
 *     sub_180048080 @ 0x180048080 (sub_180048080.c)
 *     sub_1800E4650 @ 0x1800E4650 (sub_1800E4650.c)
 */

__int64 __fastcall sub_180047FEC(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  int v9; // eax
  unsigned int v10; // ebx

  v9 = sub_180048080(a1, a2, a3, a4);
  v10 = v9;
  if ( v9 > 0 )
    v10 = (unsigned __int16)v9 | 0x80070000;
  sub_1800E4650(a1, a2, a3, 0, 0LL, a6, 2, v10, 0LL);
  return v10;
}
