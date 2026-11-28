/*
 * XREFs of IppSetNdisChecksumForLoopbackPacket @ 0x1C0065340
 * Callers:
 *     IpNlpFastContinueSendDatagram @ 0x1C0053DE0 (IpNlpFastContinueSendDatagram.c)
 *     IppCreateLoopbackSplitList @ 0x1C00651F8 (IppCreateLoopbackSplitList.c)
 * Callees:
 *     <none>
 */

void __fastcall IppSetNdisChecksumForLoopbackPacket(__int64 a1, char a2, char a3, __int64 a4)
{
  int v4; // eax
  __int64 v5; // [rsp+20h] [rbp+20h]

  HIDWORD(v5) = HIDWORD(a4);
  if ( a2 )
  {
    v4 = a4 & 0xFFFFFEF0 | 0x108;
LABEL_5:
    LODWORD(v5) = v4;
    *(_QWORD *)(a1 + 144) = v5;
    return;
  }
  if ( a3 )
  {
    v4 = a4 & 0xFFFFFEE4 | 0x110;
    goto LABEL_5;
  }
}
