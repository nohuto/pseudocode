/*
 * XREFs of sub_1800D32D8 @ 0x1800D32D8
 * Callers:
 *     sub_18027F1B0 @ 0x18027F1B0 (sub_18027F1B0.c)
 *     sub_180283C10 @ 0x180283C10 (sub_180283C10.c)
 *     sub_1804E52F0 @ 0x1804E52F0 (sub_1804E52F0.c)
 *     sub_18051B1F0 @ 0x18051B1F0 (sub_18051B1F0.c)
 *     sub_18051B3F0 @ 0x18051B3F0 (sub_18051B3F0.c)
 *     sub_1805CA9E8 @ 0x1805CA9E8 (sub_1805CA9E8.c)
 * Callees:
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

void __fastcall sub_1800D32D8(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_18027F8C8(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
