/*
 * XREFs of sub_1801EEA30 @ 0x1801EEA30
 * Callers:
 *     sub_1801EEA90 @ 0x1801EEA90 (sub_1801EEA90.c)
 *     sub_1802CF654 @ 0x1802CF654 (sub_1802CF654.c)
 *     sub_180595308 @ 0x180595308 (sub_180595308.c)
 * Callees:
 *     sub_1800E4650 @ 0x1800E4650 (sub_1800E4650.c)
 */

__int64 __fastcall sub_1801EEA30(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6, int a7, int a8)
{
  unsigned int v8; // ebx

  v8 = a8;
  if ( a8 > 0 )
    v8 = (unsigned __int16)a8 | 0x80070000;
  sub_1800E4650(a1, a2, a3, 0, 0LL, a6, a7, v8, 0LL);
  return v8;
}
