/*
 * XREFs of IppCleanupProtocolManager @ 0x1C0158300
 * Callers:
 *     IppStartProtocolManager @ 0x1C009C860 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C01F8634 (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C01C1518, (unsigned int)dword_1C01C1520, (unsigned int)dword_1C01C1524, &Ipv4Global);
  return IppCleanupModules(off_1C01C6758, (unsigned int)dword_1C01C6760, (unsigned int)dword_1C01C6764, &Ipv6Global);
}
