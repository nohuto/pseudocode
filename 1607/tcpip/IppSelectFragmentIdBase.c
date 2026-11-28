/*
 * XREFs of IppSelectFragmentIdBase @ 0x1C015C530
 * Callers:
 *     Ipv4pFillProtocolHeader @ 0x1C004C0C0 (Ipv4pFillProtocolHeader.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C004E170 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppSelectFragmentIdBase(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  result = a1 + 156;
  if ( !a1 )
    result = a2 + 976;
  *a3 = result;
  return result;
}
