/*
 * XREFs of IppCleanupProtocolManager @ 0x1C0165650
 * Callers:
 *     IppStartProtocolManager @ 0x1C00ADD00 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C022113C (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C01E8528, (unsigned int)dword_1C01E8530, (unsigned int)dword_1C01E8534, &Ipv4Global);
  return IppCleanupModules(off_1C01ED768, (unsigned int)dword_1C01ED770, (unsigned int)dword_1C01ED774, &Ipv6Global);
}
