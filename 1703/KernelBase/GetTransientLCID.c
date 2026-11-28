/*
 * XREFs of GetTransientLCID @ 0x18007057C
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x180030F60 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18006FF90 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x1800306BC (NlsCompareInvariantNoCase.c)
 */

__int64 __fastcall GetTransientLCID(unsigned __int16 *a1)
{
  __int64 result; // rax

  if ( g_lcidTransientRoot == 4096 )
    return 3072LL;
  if ( !(unsigned int)NlsCompareInvariantNoCase(a1, (unsigned __int16 *)g_pszTransientRoot, 85) )
    return (unsigned int)g_lcidTransientRoot;
  result = (unsigned int)dword_180218470;
  dword_180218470 += 1024;
  return result;
}
