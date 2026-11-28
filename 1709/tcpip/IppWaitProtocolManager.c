/*
 * XREFs of IppWaitProtocolManager @ 0x1C0165AC0
 * Callers:
 *     IppStartProtocolManager @ 0x1C00ADD00 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x1C01659A4 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_1C01E8528, dword_1C01E8530, dword_1C01E8534, (__int64)&Ipv4Global);
  IppWaitModules((__int64)off_1C01ED768, dword_1C01ED770, dword_1C01ED774, (__int64)&Ipv6Global);
  return 0LL;
}
