/*
 * XREFs of IppReceiveHeaderBatch @ 0x1C004AD00
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     IppLoopbackIndicatePackets @ 0x1C0051990 (IppLoopbackIndicatePackets.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B4670 (Ipv4pReassembleDatagram.c)
 *     IppReassembledReceive @ 0x1C0170B90 (IppReassembledReceive.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C0183B20 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppCreateClonePacketForRaw @ 0x1C00168F8 (IppCreateClonePacketForRaw.c)
 *     IppSendErrorListForDiscardReason @ 0x1C0029048 (IppSendErrorListForDiscardReason.c)
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 *     IppReceiveHeadersHelper @ 0x1C004B5E0 (IppReceiveHeadersHelper.c)
 *     IppProcessDeliverList @ 0x1C004BBD0 (IppProcessDeliverList.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppDecomposeUdpPacket @ 0x1C0163914 (IppDecomposeUdpPacket.c)
 *     IPSecIsInboundContextTunnel @ 0x1C020D0AC (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall IppReceiveHeaderBatch(__int64 a1, _QWORD **a2)
{
  _QWORD *v3; // rcx
  __int64 v4; // rbx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 (__fastcall **v8)(); // rax
  int v9; // edi
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r15
  int v16; // esi
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  unsigned int i; // r8d
  __int64 v20; // rcx
  __int64 result; // rax
  __int64 *v22; // rbx
  _QWORD *v23; // rcx
  __int64 *v24; // rdi
  __int64 *v25; // rax
  _QWORD *v26; // rbx
  struct _NET_BUFFER *v27; // rsi
  _WORD *DataBuffer; // rax
  __int64 v29; // r13
  __int64 ClonePacketForRaw; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 *v33; // rdi
  __int64 v34; // rax
  _DWORD *SecurityContext; // rax
  __int64 v37; // [rsp+30h] [rbp-69h] BYREF
  __int64 *v38; // [rsp+38h] [rbp-61h]
  _QWORD *v39; // [rsp+40h] [rbp-59h] BYREF
  _QWORD *v40; // [rsp+48h] [rbp-51h]
  __int64 v41; // [rsp+50h] [rbp-49h] BYREF
  __int64 *v42; // [rsp+58h] [rbp-41h]
  __int64 v43; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v44; // [rsp+68h] [rbp-31h]
  __int64 v45; // [rsp+70h] [rbp-29h] BYREF
  _QWORD v46[2]; // [rsp+78h] [rbp-21h] BYREF
  _WORD *v47; // [rsp+88h] [rbp-11h]
  __int64 v48; // [rsp+90h] [rbp-9h] BYREF
  __int64 v49; // [rsp+98h] [rbp-1h] BYREF
  _BYTE Storage[16]; // [rsp+A0h] [rbp+7h] BYREF

  v41 = 0LL;
  v38 = &v37;
  v3 = *a2;
  v42 = &v41;
  v46[1] = v46;
  v40 = &v39;
  v4 = 0LL;
  v37 = 0LL;
  v46[0] = 0LL;
  v39 = 0LL;
  if ( v3 )
  {
    do
    {
      v5 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((_DWORD)v3, a1, (unsigned int)&v37, (unsigned int)&v41, (__int64)v46, (__int64)&v39);
      v3 = v5;
    }
    while ( v5 );
    v4 = v37;
  }
  if ( v4 )
  {
    do
    {
      v6 = *(_QWORD *)(v4 + 8);
      if ( v6
        && *(_DWORD *)(v6 + 140) == 261
        && ((v7 = *(int *)(v4 + 44), (_DWORD)v7 != 17)
         || *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) != 2
         || (v27 = *(struct _NET_BUFFER **)(v6 + 8),
             DataBuffer = NdisGetDataBuffer(v27, 8u, 0LL, 1u, 0),
             (v47 = DataBuffer) != 0LL)
         && DataBuffer[1] != 0x9411
         || (int)IppDecomposeUdpPacket(v27, Storage, (__int64)&v49, (__int64)&v45) < 0
         || v47[1] != 0x9411
         || (unsigned int)v45 >= 4 && !*(_DWORD *)v49
          ? (v8 = (__int64 (__fastcall **)())(a1 + (v7 << 6) + 488))
          : (v8 = IpUdpEspDemux),
            *((_BYTE *)v8 + 40)) )
      {
        ((void (__fastcall *)(__int64))*v8)(v4);
      }
      else
      {
        v4 = *(_QWORD *)v4;
      }
    }
    while ( v4 );
    v4 = v37;
  }
  v43 = 0LL;
  v44 = &v43;
  v9 = 0;
  while ( v4 )
  {
    v10 = &v37;
    v37 = *(_QWORD *)v4;
    *(_QWORD *)v4 = 0LL;
    if ( v38 != (__int64 *)v4 )
      v10 = v38;
    v38 = v10;
    v11 = *(_QWORD *)(v4 + 8);
    if ( v11 )
    {
      v12 = *(_DWORD *)(v11 + 140);
      if ( v12 != 261 && v12 != -1073741250 )
      {
        *(_DWORD *)(v11 + 140) = 0;
        goto LABEL_49;
      }
      *(_DWORD *)(v11 + 140) = 0;
      *(_BYTE *)(v4 + 17) = 0;
      if ( (*(_BYTE *)(v4 + 176) & 4) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v4 + 8) + 140LL) = -1073741250;
        *v42 = v4;
        v42 = (__int64 *)v4;
        v4 = v37;
      }
      else
      {
        v13 = *(_QWORD *)(v4 + 208);
        v14 = *(_QWORD *)(v13 + 8);
        if ( *(_DWORD *)(v14 + 424) || *(_DWORD *)(v13 + 24) == 3 && *(_DWORD *)(v14 + 432) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v4, a1, 0);
          if ( ClonePacketForRaw )
          {
            v31 = *(_QWORD *)(ClonePacketForRaw + 8);
            *(_BYTE *)(ClonePacketForRaw + 176) |= 4u;
            *(_DWORD *)(v31 + 140) = -1073741250;
            *(_QWORD *)(v4 + 288) = ClonePacketForRaw;
          }
        }
        v15 = *(_QWORD *)(v4 + 8);
        v16 = *(_DWORD *)(v4 + 44);
        v17 = (_QWORD *)WfpNblInfoGet(v15);
        if ( v17 )
        {
          if ( v17 != MmBadPointer )
          {
            v29 = v17[3];
            if ( v29 )
            {
              if ( (unsigned int)IPSecIsInboundContextTunnel(v17[3]) )
              {
                SecurityContext = (_DWORD *)IpSecGetSecurityContext(v15);
                if ( SecurityContext )
                {
                  if ( (*SecurityContext & 0x400000) != 0 )
                  {
                    *(_DWORD *)(v29 + 480) = v16;
                    v16 = 258;
                  }
                }
              }
            }
          }
        }
        if ( v16 != v9 )
        {
          if ( v43 )
            IppProcessDeliverList(a1, v9, (unsigned int)&v43, (unsigned int)&v41, (__int64)v46, (__int64)&v39);
          v9 = v16;
        }
        *(_DWORD *)(v4 + 312) = *(_DWORD *)(v4 + 48);
        *v44 = v4;
        v44 = (__int64 *)v4;
        v4 = v37;
      }
    }
    else
    {
LABEL_49:
      *v40 = v4;
      v40 = (_QWORD *)v4;
      v4 = v37;
    }
  }
  if ( v43 )
    IppProcessDeliverList(a1, v9, (unsigned int)&v43, (unsigned int)&v41, (__int64)v46, (__int64)&v39);
  if ( v41 )
    IppProcessDeliverList(a1, 257, (unsigned int)&v41, 0, (__int64)v46, (__int64)&v39);
  v18 = v39;
  for ( i = 0; v18; ++i )
    v18 = (_QWORD *)*v18;
  LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
  v20 = 3LL * (_QWORD)v18;
  result = i;
  *(_QWORD *)(*(_QWORD *)(a1 + 18184) + (v20 << 6) + 24) += i;
  v22 = (__int64 *)v46[0];
  if ( v46[0] )
  {
    do
    {
      v32 = v22[1];
      v33 = (__int64 *)*v22;
      *v22 = 0LL;
      *(_DWORD *)(v32 + 140) = 0;
      IppSendErrorListForDiscardReason(0, (int *)a1, v22, *((_DWORD *)v22 + 74), *((_DWORD *)v22 + 75));
      v34 = v22[1];
      if ( v34 )
        *(_DWORD *)(v34 + 140) = 0;
      result = (__int64)v40;
      *v40 = v22;
      v40 = v22;
      v22 = v33;
    }
    while ( v33 );
  }
  v23 = v39;
  if ( v39 )
  {
    v48 = 0LL;
    v24 = &v48;
    do
    {
      v25 = (__int64 *)v23[1];
      v26 = (_QWORD *)*v23;
      if ( v25 )
      {
        *v24 = (__int64)v25;
        v24 = v25;
      }
      result = IppFreePacket(v23);
      v23 = v26;
    }
    while ( v26 );
    if ( v48 )
      return NetioDereferenceNetBufferListChain(v48, 0LL);
  }
  return result;
}
