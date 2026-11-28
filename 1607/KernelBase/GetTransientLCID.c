/*
 * XREFs of GetTransientLCID @ 0x18001E894
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x18001D8F8 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800429C4 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x1800281B4 (NlsCompareInvariantNoCase.c)
 */

__int64 __fastcall GetTransientLCID(__int64 a1)
{
  __int64 result; // rax

  if ( g_lcidTransientRoot == 4096 )
    return 3072LL;
  if ( !(unsigned int)NlsCompareInvariantNoCase(a1, g_pszTransientRoot, 85LL) )
    return (unsigned int)g_lcidTransientRoot;
  result = (unsigned int)dword_1801F12E0;
  dword_1801F12E0 += 1024;
  return result;
}
