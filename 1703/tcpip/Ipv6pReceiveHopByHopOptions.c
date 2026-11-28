/*
 * XREFs of Ipv6pReceiveHopByHopOptions @ 0x1C018AD00
 * Callers:
 *     <none>
 * Callees:
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 */

void __fastcall Ipv6pReceiveHopByHopOptions(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r14
  __int64 v3; // rbp
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v5; // rdi
  unsigned int v6; // ebx
  char v7; // [rsp+30h] [rbp-28h]
  __int16 Storage; // [rsp+60h] [rbp+8h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL);
  Storage = 0;
  do
  {
    v3 = *(_QWORD *)(v1 + 8);
    if ( v3 && *(int *)(v3 + 140) >= 0 && *(_BYTE *)(((unsigned __int64)*(unsigned int *)(v1 + 44) << 6) + v2 + 544) )
    {
      if ( *(_DWORD *)(v1 + 44) )
        return;
      if ( *(_DWORD *)(v1 + 48) == 40 )
      {
        DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(*(PNET_BUFFER *)(v3 + 8), 2u, &Storage, 1u, 0);
        *(_WORD *)(v1 + 282) = *(_WORD *)(v1 + 48);
        v5 = DataBuffer;
        v6 = 8 * DataBuffer[1] + 8;
        NetioAdvanceNetBufferList(v3, v6);
        *(_DWORD *)(v1 + 48) += v6;
        *(_DWORD *)(v1 + 44) = *v5;
      }
      else
      {
        v7 = *(_DWORD *)(v1 + 44);
        *(_DWORD *)(v1 + 44) = 59;
        *(_DWORD *)(v3 + 140) = -1073741285;
        IppSendError(0, (__int64)&Ipv6Global, v1, 4u, 1u, 671088640, v7);
      }
    }
    v1 = *(_QWORD *)v1;
  }
  while ( v1 );
}
