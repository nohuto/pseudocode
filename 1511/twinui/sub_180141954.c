/*
 * XREFs of sub_180141954 @ 0x180141954
 * Callers:
 *     sub_180141904 @ 0x180141904 (sub_180141904.c)
 *     sub_180141A54 @ 0x180141A54 (sub_180141A54.c)
 * Callees:
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 */

__int64 sub_180141954()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( hModule )
    return 1;
  hModule = (HMODULE)sub_180141990();
  if ( hModule )
    return 1;
  hModule = LoadLibraryExW(L"comctl32.dll", 0LL, 0);
  if ( hModule )
    return 1;
  return v0;
}
