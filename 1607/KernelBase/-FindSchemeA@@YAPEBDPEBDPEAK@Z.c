/*
 * XREFs of ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800A11B4
 * Callers:
 *     ParseURLA @ 0x1800A1A60 (ParseURLA.c)
 *     UrlGetLocationA @ 0x1800A28E0 (UrlGetLocationA.c)
 *     UrlIsA @ 0x1800A2B00 (UrlIsA.c)
 * Callees:
 *     ?IsSafe@@YAHGG@Z @ 0x180034F04 (-IsSafe@@YAHGG@Z.c)
 */

const char *__fastcall FindSchemeA(char *a1, unsigned int *a2)
{
  char v3; // al
  unsigned int v4; // r9d
  const char *v5; // r10
  int v6; // r9d
  __int64 v7; // r11

  *a2 = 0;
  v3 = *a1;
  v4 = 0;
  v5 = a1;
  while ( 1 )
  {
    if ( !v3 )
      return 0LL;
    if ( v3 == 58 )
      break;
    if ( !IsSafe(v3, 5u) )
      return 0LL;
    v4 = v6 + 1;
    v3 = *(_BYTE *)(v7 + 1);
  }
  if ( v4 <= 1 )
    return 0LL;
  *a2 = v4;
  return v5;
}
