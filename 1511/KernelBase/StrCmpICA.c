/*
 * XREFs of StrCmpICA @ 0x180050E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpICA(LPCSTR pszStr1, LPCSTR pszStr2)
{
  int v4; // eax
  int v5; // edx

  do
  {
    v4 = *pszStr1++;
    if ( (unsigned int)(v4 - 65) <= 0x19 )
      v4 += 32;
    v5 = *pszStr2++;
    if ( (unsigned int)(v5 - 65) <= 0x19 )
      v5 += 32;
  }
  while ( v4 && v4 == v5 );
  return v4 - v5;
}
