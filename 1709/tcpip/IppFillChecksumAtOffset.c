/*
 * XREFs of IppFillChecksumAtOffset @ 0x1C016E12C
 * Callers:
 *     RawSendMessagesOnPathCreation @ 0x1C0065A84 (RawSendMessagesOnPathCreation.c)
 *     IppProcessDeliverList @ 0x1C007CF70 (IppProcessDeliverList.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C00A26B4 (IppComputeChecksumForLoopbackPacket.c)
 *     IppChecksumNetBufferList @ 0x1C016DD28 (IppChecksumNetBufferList.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C016F5F8 (IppRebuildUpperLayerProtocolChecksum.c)
 * Callees:
 *     NetioGetDataBufferIfSafe @ 0x1C016FB74 (NetioGetDataBufferIfSafe.c)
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
