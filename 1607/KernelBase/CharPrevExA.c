/*
 * XREFs of CharPrevExA @ 0x18009B510
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByteEx @ 0x180042010 (IsDBCSLeadByteEx.c)
 */

LPSTR __stdcall CharPrevExA(WORD CodePage, LPCSTR lpStart, LPCSTR lpCurrentChar, DWORD dwFlags)
{
  CHAR *v4; // rbx
  BOOL v6; // ebp
  BYTE *v7; // rdi
  UINT v8; // r15d

  v4 = (CHAR *)lpCurrentChar;
  if ( lpCurrentChar > lpStart )
  {
    v4 = (CHAR *)(lpCurrentChar - 1);
    v6 = 0;
    v7 = (BYTE *)(lpCurrentChar - 2);
    if ( lpCurrentChar - 2 >= lpStart )
    {
      v8 = CodePage;
      do
      {
        if ( !IsDBCSLeadByteEx(v8, *v7) )
          break;
        --v7;
        v6 = !v6;
      }
      while ( v7 >= (BYTE *)lpStart );
      if ( v6 )
        --v4;
    }
  }
  return v4;
}
