/*
 * XREFs of ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180035278
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x1800335FC (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     CharLowerW @ 0x180028A30 (CharLowerW.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180033834 (-IsDrive@@YAHPEBG@Z.c)
 *     ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x1800356C0 (-GetSchemeTypeAndFlagsW@@YA-AW4URL_SCHEME@@PEBGKPEAK@Z.c)
 */

void __fastcall BreakScheme(unsigned __int16 **a1, struct _UrlParts *a2)
{
  wint_t *v3; // rcx
  wint_t *v5; // r8
  unsigned int v6; // esi
  wint_t *v7; // r9
  unsigned int v8; // edx
  wint_t v9; // ax
  unsigned __int16 v10; // cx
  int v11; // eax

  v3 = *a1;
  if ( *v3 && !(unsigned int)IsDrive(v3) )
  {
    v5 = *a1;
    v6 = 0;
    v7 = *a1;
    v8 = 0;
    v9 = **a1;
    if ( !v9 )
      goto LABEL_10;
    while ( v9 != 58 )
    {
      if ( (v9 & 0xFF80) != 0
        || (v10 = (char)v9, (unsigned __int16)((char)v9 - 32) > 0x5Fu)
        || (v11 = 1, (byte_180191B60[2 * v10 - 64] & 5) == 0) )
      {
        v11 = 0;
      }
      if ( v11 )
      {
        ++v7;
        ++v8;
        v9 = *v7;
        if ( *v7 )
          continue;
      }
      goto LABEL_10;
    }
    if ( v8 > 1 )
      v6 = v8;
    else
LABEL_10:
      v5 = 0LL;
    *((_QWORD *)a2 + 1) = v5;
    if ( v5 )
    {
      v5[v6] = 0;
      CharLowerW(*((LPWSTR *)a2 + 1));
      *a1 = (unsigned __int16 *)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v6);
      *((_DWORD *)a2 + 4) = GetSchemeTypeAndFlagsW(*((LPCWSTR *)a2 + 1), v6, (unsigned int *)a2);
    }
    else if ( v6 )
    {
      *a1 += v6 + 1;
    }
  }
}
