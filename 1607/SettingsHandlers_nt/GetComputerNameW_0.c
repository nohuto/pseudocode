/*
 * XREFs of GetComputerNameW_0 @ 0x18001A7A0
 * Callers:
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x18027EC00 (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall GetComputerNameW_0(LPWSTR lpBuffer, LPDWORD nSize)
{
  return GetComputerNameW(lpBuffer, nSize);
}
