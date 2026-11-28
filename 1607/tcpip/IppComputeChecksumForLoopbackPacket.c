/*
 * XREFs of IppComputeChecksumForLoopbackPacket @ 0x1C008EFE4
 * Callers:
 *     IppProcessDeliverList @ 0x1C004BBD0 (IppProcessDeliverList.c)
 *     IppLoopbackIndicatePackets @ 0x1C0051990 (IppLoopbackIndicatePackets.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C001BA38 (IppChecksumDatagram.c)
 *     IppFillChecksumAtOffset @ 0x1C00BCC24 (IppFillChecksumAtOffset.c)
 */

void __fastcall IppComputeChecksumForLoopbackPacket(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v7; // si
  unsigned __int16 v8; // ax
  __int64 v9; // r9

  v7 = 6;
  if ( (a2 == 17 || a2 == 6) && (*(_BYTE *)(a3 + 178) & 8) != 0 )
  {
    if ( a2 == 6 )
      v7 = 16;
    IppFillChecksumAtOffset(0LL, v7, *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL), a4);
    v8 = IppChecksumDatagram(
           *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL),
           *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 24LL),
           **(_QWORD **)(*(_QWORD *)(a3 + 216) + 16LL),
           a3 + 224,
           *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
           a2,
           0);
    IppFillChecksumAtOffset(v8, v7, *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL), v9);
    *(_BYTE *)(a3 + 178) &= ~8u;
  }
}
