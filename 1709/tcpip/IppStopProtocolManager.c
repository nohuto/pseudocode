/*
 * XREFs of IppStopProtocolManager @ 0x1C0165830
 * Callers:
 *     IppStartProtocolManager @ 0x1C00ADD00 (IppStartProtocolManager.c)
 * Callees:
 *     IppStopModules @ 0x1C02211E4 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // ecx
  __int64 result; // rax

  v0 = IppStopModules(off_1C01E8528, (unsigned int)dword_1C01E8530, (unsigned int)dword_1C01E8534, &Ipv4Global);
  v1 = IppStopModules(off_1C01ED768, (unsigned int)dword_1C01ED770, (unsigned int)dword_1C01ED774, &Ipv6Global);
  if ( v0 == 259 )
    return 259LL;
  result = 0LL;
  if ( v1 == 259 )
    return 259LL;
  return result;
}
