/*
 * XREFs of ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800622D8
 * Callers:
 *     UrlUnescapeA @ 0x1800620E0 (UrlUnescapeA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B28E4 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800B3200 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800B3420 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x1800B3A50 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800B3BB0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800B40C0 (UrlGetPartA.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18006232C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall CopyOutA(struct ShStrA *a1, char *a2, unsigned int *a3)
{
  const char *v4; // r8
  __int64 v5; // rbx
  unsigned int v6; // ecx

  v4 = (const char *)*((_QWORD *)a1 + 9);
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  if ( *a3 > (unsigned int)v5 && a2 )
    v6 = StringCchCopyA(a2, *a3, v4);
  else
    v6 = -2147467261;
  *a3 = v5 + (v6 >> 31);
  return v6;
}
