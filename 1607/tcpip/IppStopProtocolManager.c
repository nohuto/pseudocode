/*
 * XREFs of IppStopProtocolManager @ 0x1C0158490
 * Callers:
 *     IppStartProtocolManager @ 0x1C009C860 (IppStartProtocolManager.c)
 * Callees:
 *     IppStopModules @ 0x1C01F86E4 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // ecx
  __int64 result; // rax

  v0 = IppStopModules(off_1C01C1518, (unsigned int)dword_1C01C1520, (unsigned int)dword_1C01C1524, &Ipv4Global);
  v1 = IppStopModules(off_1C01C6758, (unsigned int)dword_1C01C6760, (unsigned int)dword_1C01C6764, &Ipv6Global);
  if ( v0 == 259 )
    return 259LL;
  result = 0LL;
  if ( v1 == 259 )
    return 259LL;
  return result;
}
