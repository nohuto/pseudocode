/*
 * XREFs of GetTransientLCID @ 0x180066C60
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18002AA04 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180066588 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x18002A8C8 (NlsCompareInvariantNoCase.c)
 */

__int64 __fastcall GetTransientLCID(unsigned __int16 *a1)
{
  __int64 result; // rax

  if ( g_lcidTransientRoot == 4096 )
    return 3072LL;
  if ( !(unsigned int)NlsCompareInvariantNoCase(a1, (unsigned __int16 *)g_pszTransientRoot, 85) )
    return (unsigned int)g_lcidTransientRoot;
  result = (unsigned int)dword_1801C0290;
  dword_1801C0290 += 1024;
  return result;
}
