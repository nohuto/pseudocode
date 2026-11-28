/*
 * XREFs of IppFillChecksumAtOffset @ 0x1C015EA4C
 * Callers:
 *     IppProcessDeliverList @ 0x1C0003700 (IppProcessDeliverList.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0096B28 (RawSendMessagesOnPathCreation.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C00AEB68 (IppComputeChecksumForLoopbackPacket.c)
 *     IppChecksumNetBufferList @ 0x1C015E660 (IppChecksumNetBufferList.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C015FF28 (IppRebuildUpperLayerProtocolChecksum.c)
 * Callees:
 *     NetioGetDataBufferIfSafe @ 0x1C0160374 (NetioGetDataBufferIfSafe.c)
 */

__int64 __fastcall IppFillChecksumAtOffset(__int16 a1, unsigned __int16 a2, __int64 a3)
{
  int v5; // esi
  __int64 result; // rax
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = a1;
  v5 = a2;
  result = NetioGetDataBufferIfSafe(a3, (unsigned int)a2 + 2, 2LL);
  if ( !result )
    return RtlCopyBufferToMdl(&v7, *(_QWORD *)(a3 + 8), (unsigned int)(v5 + *(_DWORD *)(a3 + 16)), 2LL, &v8);
  *(_WORD *)(a2 + result) = v7;
  return result;
}
