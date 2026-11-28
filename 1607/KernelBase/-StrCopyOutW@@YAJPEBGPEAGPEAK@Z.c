/*
 * XREFs of ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180053438
 * Callers:
 *     UrlCanonicalizeW @ 0x180052C00 (UrlCanonicalizeW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 */

__int64 __fastcall StrCopyOutW(const unsigned __int16 *a1, unsigned __int16 *a2, unsigned int *a3)
{
  int v5; // ebx
  unsigned int v6; // ebp
  int v7; // ecx

  v5 = 0;
  v6 = lstrlenW(&g_szUCCanon);
  if ( v6 < *a3 && a2 )
    v7 = StringCchCopyW(a2, *a3, (size_t *)&g_szUCCanon);
  else
    v7 = -2147467261;
  LOBYTE(v5) = v7 < 0;
  *a3 = v5 + v6;
  return (unsigned int)v7;
}
