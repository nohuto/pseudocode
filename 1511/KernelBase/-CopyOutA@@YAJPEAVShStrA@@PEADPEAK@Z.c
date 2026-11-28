/*
 * XREFs of ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18005BEF0
 * Callers:
 *     UrlUnescapeA @ 0x18005BCC0 (UrlUnescapeA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800A2080 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800A28D0 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800A2AF0 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x1800A3040 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800A31A0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800A3690 (UrlGetPartA.c)
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005BF58 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall CopyOutA(struct ShStrA *a1, char *a2, unsigned int *a3)
{
  __int64 v3; // rdi
  const char *v5; // r8
  int v6; // ebx
  int v7; // ecx

  v3 = -1LL;
  v5 = (const char *)*((_QWORD *)a1 + 9);
  v6 = 0;
  do
    ++v3;
  while ( v5[v3] );
  if ( *a3 > (unsigned int)v3 && a2 )
    v7 = StringCchCopyA(a2, *a3, v5);
  else
    v7 = -2147467261;
  LOBYTE(v6) = v7 < 0;
  *a3 = v6 + v3;
  return (unsigned int)v7;
}
