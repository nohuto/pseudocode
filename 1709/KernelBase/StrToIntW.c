/*
 * XREFs of StrToIntW @ 0x180061370
 * Callers:
 *     PathParseIconLocationW @ 0x180061200 (PathParseIconLocationW.c)
 * Callees:
 *     <none>
 */

int __stdcall StrToIntW(PCWSTR pszSrc)
{
  int v1; // edx
  int v2; // r8d
  int v3; // r9d

  if ( !pszSrc )
    return 0;
  v1 = 0;
  v2 = 0;
  if ( *pszSrc == 45 )
  {
    v2 = 1;
    ++pszSrc;
  }
  while ( 1 )
  {
    v3 = *pszSrc;
    if ( (unsigned int)(v3 - 48) > 9 )
      break;
    v1 = v3 + 2 * (v1 + 4 * (v1 - 6));
    ++pszSrc;
  }
  if ( v2 )
    return -v1;
  return v1;
}
