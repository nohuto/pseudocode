/*
 * XREFs of sub_180385B50 @ 0x180385B50
 * Callers:
 *     sub_180385BA0 @ 0x180385BA0 (sub_180385BA0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180385B50(__int64 a1, int a2)
{
  char result; // al
  int v3; // r8d
  _DWORD *i; // rcx

  result = 0;
  v3 = 0;
  for ( i = (_DWORD *)(a1 + 304); *i != a2; ++i )
  {
    if ( (unsigned int)++v3 >= 5 )
      return result;
  }
  return 1;
}
