/*
 * XREFs of ?_GetHexEscape@@YAXPEBGPEAPEBGPEAH@Z @ 0x18029945C
 * Callers:
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x18029950C (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _GetHexEscape(const unsigned __int16 *a1, const unsigned __int16 **a2, int *a3)
{
  int v3; // r9d
  int v4; // r11d
  unsigned int v5; // r10d

  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *a1;
    if ( v5 - 48 > 9 )
      break;
    v3 = v5 + 16 * (v3 - 3);
LABEL_8:
    ++a1;
    if ( ++v4 >= 2 )
      goto LABEL_9;
  }
  if ( v5 >= 0x61 )
    LOWORD(v5) = v5 - 32;
  if ( (unsigned int)(unsigned __int16)v5 - 65 <= 5 )
  {
    v3 = (unsigned __int16)v5 - 55 + 16 * v3;
    goto LABEL_8;
  }
LABEL_9:
  *a2 = a1;
  *a3 = v3;
}
