/*
 * XREFs of CharNextExA @ 0x1800769E0
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByteEx @ 0x18005D510 (IsDBCSLeadByteEx.c)
 */

LPSTR __stdcall CharNextExA(WORD CodePage, LPCSTR lpCurrentChar, DWORD dwFlags)
{
  LPCSTR v3; // rbx

  v3 = lpCurrentChar;
  if ( !lpCurrentChar )
    return 0LL;
  if ( IsDBCSLeadByteEx(CodePage, *lpCurrentChar) )
    ++v3;
  if ( *v3 )
    ++v3;
  return (LPSTR)v3;
}
