/*
 * XREFs of UdpPortPoolFilterFunction @ 0x1C00774E0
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
    return (*(_BYTE *)(a1 - 90) & 1) == 0;
  return result;
}
