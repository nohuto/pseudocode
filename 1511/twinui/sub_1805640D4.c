/*
 * XREFs of sub_1805640D4 @ 0x1805640D4
 * Callers:
 *     sub_1805641D0 @ 0x1805641D0 (sub_1805641D0.c)
 * Callees:
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     sub_180564160 @ 0x180564160 (sub_180564160.c)
 */

__int64 __fastcall sub_1805640D4(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // rax

  if ( *a1 )
    v6 = *(_DWORD *)*a1;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v8 = sub_180144320(*a1, v7);
    if ( !(unsigned int)sub_180564160(0LL, v8, a5) )
      break;
    if ( (int)++v7 >= v6 )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
