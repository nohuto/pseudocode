/*
 * XREFs of IpFlcReceivePackets @ 0x1C004CCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpFlcReceivePackets(__int64 a1, __int64 a2, __int64 a3)
{
  return IppFlcReceivePacketsCore(a1, a2, a3, 0LL);
}
