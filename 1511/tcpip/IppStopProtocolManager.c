/*
 * XREFs of IppStopProtocolManager @ 0x1C014E590
 * Callers:
 *     IppStartProtocolManager @ 0x1C008F8B0 (IppStartProtocolManager.c)
 * Callees:
 *     IppStopModules @ 0x1C01E7674 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // ecx
  __int64 result; // rax

  v0 = IppStopModules(off_1C01B0450, (unsigned int)dword_1C01B0458, (unsigned int)dword_1C01B045C[0], &Ipv4Global);
  v1 = IppStopModules(off_1C01B5650, (unsigned int)dword_1C01B5658, (unsigned int)dword_1C01B565C, &Ipv6Global);
  if ( v0 == 259 )
    return 259LL;
  result = 0LL;
  if ( v1 == 259 )
    return 259LL;
  return result;
}
