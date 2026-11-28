/*
 * XREFs of IppCleanupProtocolManager @ 0x1C014E400
 * Callers:
 *     IppStartProtocolManager @ 0x1C008F8B0 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x1C01E75C4 (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_1C01B0450, (unsigned int)dword_1C01B0458, (unsigned int)dword_1C01B045C[0], &Ipv4Global);
  return IppCleanupModules(off_1C01B5650, (unsigned int)dword_1C01B5658, (unsigned int)dword_1C01B565C, &Ipv6Global);
}
