/*
 * XREFs of StrCmpNICA @ 0x1800581E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCmpNICA(LPCSTR pszStr1, LPCSTR pszStr2, int nChar)
{
  int v5; // eax
  int v6; // edx

  if ( !nChar )
    return 0;
  do
  {
    v5 = *pszStr1++;
    if ( (unsigned int)(v5 - 65) <= 0x19 )
      v5 += 32;
    v6 = *pszStr2++;
    if ( (unsigned int)(v6 - 65) <= 0x19 )
      v6 += 32;
    --nChar;
  }
  while ( nChar && v5 && v5 == v6 );
  return v5 - v6;
}
