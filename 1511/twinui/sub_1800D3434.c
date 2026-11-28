/*
 * XREFs of sub_1800D3434 @ 0x1800D3434
 * Callers:
 *     sub_1800CF388 @ 0x1800CF388 (sub_1800CF388.c)
 *     sub_1800CFA14 @ 0x1800CFA14 (sub_1800CFA14.c)
 *     sub_1800D2728 @ 0x1800D2728 (sub_1800D2728.c)
 *     sub_1800D30D8 @ 0x1800D30D8 (sub_1800D30D8.c)
 *     sub_1800F2C08 @ 0x1800F2C08 (sub_1800F2C08.c)
 *     sub_180135F70 @ 0x180135F70 (sub_180135F70.c)
 *     sub_18049AB6C @ 0x18049AB6C (sub_18049AB6C.c)
 * Callees:
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

__int64 *__fastcall sub_1800D3434(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rbp
  __int64 v5; // r14
  DWORD LastError; // ebx

  if ( a1 != a2 )
  {
    v4 = *a1;
    v5 = *a2;
    if ( *a1 )
    {
      LastError = GetLastError();
      sub_18027F8C8(v4);
      SetLastError(LastError);
    }
    *a1 = v5;
    *a2 = 0LL;
  }
  return a1;
}
