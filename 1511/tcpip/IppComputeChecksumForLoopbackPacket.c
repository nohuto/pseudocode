/*
 * XREFs of IppComputeChecksumForLoopbackPacket @ 0x1C00A4F28
 * Callers:
 *     IppProcessDeliverList @ 0x1C003DAC0 (IppProcessDeliverList.c)
 *     IppLoopbackIndicatePackets @ 0x1C0072F14 (IppLoopbackIndicatePackets.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C007A780 (IppChecksumDatagram.c)
 *     IppFillChecksumAtOffset @ 0x1C00B51C8 (IppFillChecksumAtOffset.c)
 */

void __fastcall IppComputeChecksumForLoopbackPacket(__int64 a1, int a2, __int64 a3)
{
  unsigned __int16 v6; // si
  unsigned __int16 v7; // ax

  v6 = 6;
  if ( (a2 == 17 || a2 == 6) && (*(_BYTE *)(a3 + 178) & 8) != 0 )
  {
    if ( a2 == 6 )
      v6 = 16;
    IppFillChecksumAtOffset(0LL, v6, *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL));
    v7 = IppChecksumDatagram(
           *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL),
           *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 24LL),
           **(_QWORD **)(*(_QWORD *)(a3 + 216) + 16LL),
           a3 + 224,
           *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
           a2,
           0);
    IppFillChecksumAtOffset(v7, v6, *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL));
    *(_BYTE *)(a3 + 178) &= ~8u;
  }
}
