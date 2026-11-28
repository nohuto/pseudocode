/*
 * XREFs of Ipv6pReceiveGenericInternalHeaderControl @ 0x1C0183440
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 */

void __fastcall Ipv6pReceiveGenericInternalHeaderControl(__int64 a1)
{
  __int64 v1; // rdi
  struct _NET_BUFFER *v3; // rsi
  unsigned __int8 *DataBuffer; // r14
  ULONG v5; // ebp
  __int16 Storage; // [rsp+50h] [rbp+8h] BYREF

  Storage = 0;
  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(struct _NET_BUFFER **)(v1 + 8);
  if ( v3->DataLength < 2
    || (DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 2u, &Storage, 1u, 0),
        v5 = 8 * DataBuffer[1] + 8,
        v3->DataLength < v5) )
  {
    *(_DWORD *)(v1 + 140) = -1073741250;
  }
  else
  {
    NetioAdvanceNetBuffer(v3, v5);
    *(_DWORD *)(a1 + 48) += v5;
    *(_DWORD *)(a1 + 44) = *DataBuffer;
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = 261;
  }
}
