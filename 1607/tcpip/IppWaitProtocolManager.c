/*
 * XREFs of IppWaitProtocolManager @ 0x1C0158700
 * Callers:
 *     IppStartProtocolManager @ 0x1C009C860 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C01585EC (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C01C1518, dword_1C01C1520, dword_1C01C1524, (__int64)&Ipv4Global);
  IppWaitModules((__int64)off_1C01C6758, dword_1C01C6760, dword_1C01C6764, (__int64)&Ipv6Global);
  return 0LL;
}
