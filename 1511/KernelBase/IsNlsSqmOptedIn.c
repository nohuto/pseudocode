/*
 * XREFs of IsNlsSqmOptedIn @ 0x180063E1C
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18002AA04 (MakeLocHashNodeFromSystemLocale.c)
 *     IsBadLocaleName @ 0x180063C8C (IsBadLocaleName.c)
 * Callees:
 *     <none>
 */

__int64 IsNlsSqmOptedIn()
{
  __int64 result; // rax

  if ( dword_1801C249C )
    return (unsigned int)dword_1801C2498;
  result = WinSqmIsOptedIn();
  dword_1801C2498 = result;
  dword_1801C249C = 1;
  return result;
}
