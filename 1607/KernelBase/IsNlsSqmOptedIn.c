/*
 * XREFs of IsNlsSqmOptedIn @ 0x18001E85C
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x18001D8F8 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     IsBadLocaleName @ 0x180067C00 (IsBadLocaleName.c)
 * Callees:
 *     <none>
 */

__int64 IsNlsSqmOptedIn()
{
  __int64 result; // rax

  if ( dword_1801F34E8 )
    return (unsigned int)dword_1801F34E4;
  result = WinSqmIsOptedIn();
  dword_1801F34E4 = result;
  dword_1801F34E8 = 1;
  return result;
}
