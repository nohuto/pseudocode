/*
 * XREFs of IppWaitProtocolManager @ 0x1C014E7E0
 * Callers:
 *     IppStartProtocolManager @ 0x1C008F8B0 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C014E6CC (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C01B0450, dword_1C01B0458, dword_1C01B045C[0], (__int64)&Ipv4Global);
  IppWaitModules((__int64)off_1C01B5650, dword_1C01B5658, dword_1C01B565C, (__int64)&Ipv6Global);
  return 0LL;
}
