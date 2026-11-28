/*
 * XREFs of IsNlsSqmOptedIn @ 0x180064F60
 * Callers:
 *     MakeLocHashNodeFromSystemLocale @ 0x180030F60 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     IsBadLocaleName @ 0x180064E18 (IsBadLocaleName.c)
 * Callees:
 *     <none>
 */

__int64 IsNlsSqmOptedIn()
{
  __int64 result; // rax

  if ( dword_18021A690 )
    return (unsigned int)dword_18021A68C;
  result = WinSqmIsOptedIn();
  dword_18021A68C = result;
  dword_18021A690 = 1;
  return result;
}
