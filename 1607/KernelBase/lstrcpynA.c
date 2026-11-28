/*
 * XREFs of lstrcpynA @ 0x1800C9F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPSTR __stdcall lstrcpynA(LPSTR lpString1, LPCSTR lpString2, int iMaxLength)
{
  LPSTR v3; // rax

  v3 = lpString1;
  if ( iMaxLength )
  {
    while ( iMaxLength )
    {
      if ( !*lpString2 )
        goto LABEL_7;
      *v3++ = *lpString2++;
      --iMaxLength;
    }
    --v3;
LABEL_7:
    *v3 = 0;
  }
  return lpString1;
}
