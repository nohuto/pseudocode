/*
 * XREFs of IppFreePacketList @ 0x1C015A94C
 * Callers:
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 * Callees:
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 */

void __fastcall IppFreePacketList(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx

  if ( a1 )
  {
    v2 = (_QWORD *)a1;
    do
    {
      v2 = (_QWORD *)*v2;
      IppFreePacket(a1, a2);
      a1 = (__int64)v2;
    }
    while ( v2 );
  }
}
