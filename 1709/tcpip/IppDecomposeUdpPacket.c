/*
 * XREFs of IppDecomposeUdpPacket @ 0x1C01738F8
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0047EA0 (IppReceiveHeaderBatch.c)
 *     Icmpv4pHandleError @ 0x1C006A9F4 (Icmpv4pHandleError.c)
 *     IppIsUdpEspPacket @ 0x1C01739F4 (IppIsUdpEspPacket.c)
 *     IppReceiveUdpEspInternal @ 0x1C0173AB8 (IppReceiveUdpEspInternal.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 */

__int64 __fastcall IppDecomposeUdpPacket(
        PNET_BUFFER NetBuffer,
        char *Storage,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        ULONG *a6)
{
  PVOID v6; // r14
  ULONG v7; // esi
  NDIS_STATUS v11; // ecx
  _WORD *DataBuffer; // rbp
  unsigned __int16 v13; // ax
  unsigned int v14; // ebx

  v6 = 0LL;
  v7 = 0;
  if ( NetBuffer->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(NetBuffer, 8u, Storage, 1u, 0);
    v13 = __ROR2__(DataBuffer[2], 8);
    if ( v13 < 8u || v13 > NetBuffer->DataLength )
    {
      v11 = -1073741811;
    }
    else
    {
      v14 = v13 - 8;
      NetioAdvanceNetBuffer(NetBuffer, 8u);
      v7 = 4;
      if ( v14 < 4 )
        v7 = v14;
      v6 = NdisGetDataBuffer(NetBuffer, v7, Storage + 8, 1u, 0);
      v11 = NetioRetreatNetBuffer(NetBuffer, 8u, 0);
    }
    if ( v11 >= 0 )
    {
      *a4 = DataBuffer;
      *a5 = v6;
      *a6 = v7;
    }
  }
  else
  {
    return (unsigned int)-1073741306;
  }
  return (unsigned int)v11;
}
