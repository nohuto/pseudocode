/*
 * XREFs of IppFreePacketList @ 0x1C016B204
 * Callers:
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 * Callees:
 *     IppFreePacket @ 0x1C001FE70 (IppFreePacket.c)
 */

void __fastcall IppFreePacketList(__int64 a1)
{
  _QWORD *v1; // rbx

  if ( a1 )
  {
    v1 = (_QWORD *)a1;
    do
    {
      v1 = (_QWORD *)*v1;
      IppFreePacket(a1);
      a1 = (__int64)v1;
    }
    while ( v1 );
  }
}
