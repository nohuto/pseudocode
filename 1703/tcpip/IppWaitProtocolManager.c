/*
 * XREFs of IppWaitProtocolManager @ 0x1C015B820
 * Callers:
 *     IppStartProtocolManager @ 0x1C0099B70 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C015B704 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C01D6530, dword_1C01D6538, dword_1C01D653C, (__int64)&Ipv4Global);
  IppWaitModules((__int64)off_1C01DB780, dword_1C01DB788, dword_1C01DB78C, (__int64)&Ipv6Global);
  return 0LL;
}
