/*
 * XREFs of IppStopProtocolManager @ 0x1C015B590
 * Callers:
 *     IppStartProtocolManager @ 0x1C0099B70 (IppStartProtocolManager.c)
 * Callees:
 *     IppStopModules @ 0x1C020DF64 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // ecx
  __int64 result; // rax

  v0 = IppStopModules(off_1C01D6530, (unsigned int)dword_1C01D6538, (unsigned int)dword_1C01D653C, &Ipv4Global);
  v1 = IppStopModules(off_1C01DB780, (unsigned int)dword_1C01DB788, (unsigned int)dword_1C01DB78C, &Ipv6Global);
  if ( v0 == 259 )
    return 259LL;
  result = 0LL;
  if ( v1 == 259 )
    return 259LL;
  return result;
}
