/*
 * XREFs of sub_1804C2A5C @ 0x1804C2A5C
 * Callers:
 *     sub_1804C10A0 @ 0x1804C10A0 (sub_1804C10A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1804C2A5C(__int64 a1, LPVOID *a2, _BYTE *a3, LPVOID *a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  *a3 = 0;
  *a4 = 0LL;
  if ( !*a2 && CoCreateInstance(&stru_1806D1D90, 0LL, 1u, &stru_1806D1D80, a2) >= 0 )
    *a3 = 1;
  sub_180007414(a2);
  if ( !*a2 )
    v4 = -2147467259;
  *a4 = *a2;
  return v4;
}
