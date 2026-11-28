/*
 * XREFs of IppCleanupProtocolManager @ 0x1C015B3B0
 * Callers:
 *     IppStartProtocolManager @ 0x1C0099B70 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C020DEAC (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C01D6530, (unsigned int)dword_1C01D6538, (unsigned int)dword_1C01D653C, &Ipv4Global);
  return IppCleanupModules(off_1C01DB780, (unsigned int)dword_1C01DB788, (unsigned int)dword_1C01DB78C, &Ipv6Global);
}
