/*
 * XREFs of ?TrimAndStripInsignificantWhite@@YAXPEAG@Z @ 0x1800490EC
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048778 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800488D0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall TrimAndStripInsignificantWhite(unsigned __int16 *a1)
{
  unsigned __int16 v1; // ax
  unsigned __int16 *v2; // r8
  unsigned __int16 *v3; // rdx
  unsigned __int16 v4; // r9

  v1 = *a1;
  if ( *a1 )
  {
    v2 = a1;
    v3 = 0LL;
    do
    {
      if ( v1 > 0x20u )
        break;
      v1 = *++a1;
    }
    while ( *a1 );
    if ( !*a1 )
      goto LABEL_11;
    do
    {
      v4 = *a1;
      if ( ((*a1 - 9) & 0xFFFA) != 0 || v4 == 14 )
      {
        if ( v4 <= 0x20u )
        {
          if ( !v3 )
            v3 = v2;
        }
        else
        {
          v3 = 0LL;
        }
        *v2++ = v4;
      }
      ++a1;
    }
    while ( *a1 );
    if ( v3 )
      *v3 = 0;
    else
LABEL_11:
      *v2 = 0;
  }
}
