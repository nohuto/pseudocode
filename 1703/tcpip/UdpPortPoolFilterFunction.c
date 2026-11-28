/*
 * XREFs of UdpPortPoolFilterFunction @ 0x1C0032BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall UdpPortPoolFilterFunction(__int64 a1, __int64 a2, int a3)
{
  bool result; // al

  result = 1;
  if ( !a3 )
    return (*(_DWORD *)(a1 - 92) & 0x10000) == 0;
  return result;
}
