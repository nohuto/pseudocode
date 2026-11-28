/*
 * XREFs of GetTransientLCID @ 0x180078488
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x18002E41C (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180077E68 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x180030AC8 (NlsCompareInvariantNoCase.c)
 */

__int64 __fastcall GetTransientLCID(unsigned __int16 *a1)
{
  __int64 result; // rax

  if ( g_lcidTransientRoot == 4096 )
    return 3072LL;
  if ( !(unsigned int)NlsCompareInvariantNoCase(a1, (unsigned __int16 *)g_pszTransientRoot, 85, 1) )
    return (unsigned int)g_lcidTransientRoot;
  result = (unsigned int)dword_1802316A0;
  dword_1802316A0 += 1024;
  return result;
}
