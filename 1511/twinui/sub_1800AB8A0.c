/*
 * XREFs of sub_1800AB8A0 @ 0x1800AB8A0
 * Callers:
 *     sub_1800AA340 @ 0x1800AA340 (sub_1800AA340.c)
 *     sub_1803C5DC8 @ 0x1803C5DC8 (sub_1803C5DC8.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800AB8A0(__int64 a1)
{
  char v1; // dl
  int v2; // eax

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 913) )
  {
    v2 = *(_DWORD *)(a1 + 40);
    if ( v2 >= 4 && (v2 <= 5 || v2 > 6 && (v2 <= 10 || v2 > 11 && (v2 <= 14 || v2 == 21))) )
      return 1;
  }
  if ( *(_DWORD *)(a1 + 40) == 3 || *(_DWORD *)(a1 + 40) == 20 )
    return 1;
  return v1;
}
