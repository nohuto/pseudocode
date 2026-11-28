/*
 * XREFs of Ipv6pReceiveRoutingHeader @ 0x1C0183650
 * Callers:
 *     <none>
 * Callees:
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

void __fastcall Ipv6pReceiveRoutingHeader(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v4; // rcx
  unsigned int v5; // esi
  char v6; // al
  int v7; // ecx
  __int64 v8; // rax
  char Storage; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+41h] [rbp-17h]
  __int16 v11; // [rsp+45h] [rbp-13h]
  char v12; // [rsp+47h] [rbp-11h]

  if ( a1 )
  {
    Storage = 0;
    v10 = 0;
    v11 = 0;
    v1 = a1;
    v12 = 0;
    while ( 1 )
    {
      v2 = *(_QWORD *)(v1 + 8);
      if ( !v2
        || *(int *)(v2 + 140) < 0
        || !*((_BYTE *)&Ipv6Global + 64 * (unsigned __int64)*(unsigned int *)(v1 + 44) + 528) )
      {
        goto LABEL_18;
      }
      if ( *(_DWORD *)(v1 + 44) != 43 )
        return;
      if ( dword_1C01C66EC == 2 )
        goto LABEL_16;
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(*(PNET_BUFFER *)(v2 + 8), 8u, &Storage, 1u, 0);
      v4 = DataBuffer;
      if ( !DataBuffer )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v2 + 8) + 24LL) < 8u )
          IppSendError(0, (__int64)&Ipv6Global, v1, 4u, 0, 0x4000000, 0);
        goto LABEL_16;
      }
      v5 = 8 * DataBuffer[1] + 8;
      if ( *(_DWORD *)(*(_QWORD *)(v2 + 8) + 24LL) < v5 )
        break;
      v6 = *(_BYTE *)(v1 + 48) - 40;
      *(_DWORD *)(v1 + 308) = v5;
      *(_BYTE *)(v1 + 304) = v6;
      *(_WORD *)(v1 + 282) = *(_WORD *)(v1 + 48);
      if ( v4[3] )
      {
        NetioAdvanceNetBufferList(v2, 8LL);
        v7 = *(_DWORD *)(v1 + 48);
        *(_DWORD *)(v1 + 48) = v7 + 8;
        IppSendError(0, (__int64)&Ipv6Global, v1, 4u, 0, _byteswap_ulong(v7 + 2), 0);
LABEL_16:
        *(_DWORD *)(v1 + 44) = 59;
        v8 = *(_QWORD *)(v1 + 8);
        if ( v8 )
          *(_DWORD *)(v8 + 140) = -1073741285;
        goto LABEL_18;
      }
      *(_DWORD *)(v1 + 44) = *v4;
      NetioAdvanceNetBufferList(v2, v5);
      *(_DWORD *)(v1 + 48) += v5;
LABEL_18:
      v1 = *(_QWORD *)v1;
      if ( !v1 )
        return;
    }
    IppSendError(0, (__int64)&Ipv6Global, v1, 4u, 0, 687865856, 0);
    goto LABEL_16;
  }
}
