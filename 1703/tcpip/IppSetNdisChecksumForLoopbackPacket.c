/*
 * XREFs of IppSetNdisChecksumForLoopbackPacket @ 0x1C00A84C4
 * Callers:
 *     IpNlpFastContinueSendDatagram @ 0x1C002D250 (IpNlpFastContinueSendDatagram.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A8370 (IppCreateLoopbackSplitList.c)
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
    v4 = a4 & 0xFFFFFFF0 | 8;
LABEL_3:
    LODWORD(v5) = v4;
    *(_QWORD *)(a1 + 144) = v5;
    return;
  }
  if ( a3 )
  {
    v4 = a4 & 0xFFFFFFE4 | 0x10;
    goto LABEL_3;
  }
}
