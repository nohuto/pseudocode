/*
 * XREFs of IppReceiveHeaderBatch @ 0x1C0047EA0
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C00478C0 (IppFlcReceivePacketsCore.c)
 *     IppLoopbackIndicatePackets @ 0x1C0096D08 (IppLoopbackIndicatePackets.c)
 *     IppReassembledReceive @ 0x1C0181AB0 (IppReassembledReceive.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0193A90 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C01943C8 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C019C77C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C002841C (IppSendErrorListForDiscardReason.c)
 *     IppFreePacket @ 0x1C0048300 (IppFreePacket.c)
 *     IppReceiveHeadersHelper @ 0x1C00485C0 (IppReceiveHeadersHelper.c)
 *     IppCreateClonePacketForRaw @ 0x1C007CE7C (IppCreateClonePacketForRaw.c)
 *     IppProcessDeliverList @ 0x1C007CF70 (IppProcessDeliverList.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppDecomposeUdpPacket @ 0x1C01738F8 (IppDecomposeUdpPacket.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0187154 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0235248 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall IppReceiveHeaderBatch(__int64 a1, _QWORD **a2)
{
  _QWORD *v3; // rcx
  __int64 *v4; // rbx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 (__fastcall **v8)(); // rax
  int v9; // edi
  __int64 **v10; // rcx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r15
  int v16; // esi
  _QWORD *v17; // rax
  struct _NET_BUFFER *v18; // rsi
  _WORD *DataBuffer; // rax
  _QWORD *v20; // rax
  unsigned int i; // r8d
  __int64 v22; // rcx
  __int64 result; // rax
  __int64 *v24; // rbx
  _QWORD *v25; // rcx
  __int64 *v26; // rdi
  __int64 *v27; // rax
  _QWORD *v28; // rbx
  __int64 v29; // r13
  __int64 ClonePacketForRaw; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 *v33; // rdi
  __int64 v34; // rax
  int IsInboundContextTunnel; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 *v39; // [rsp+30h] [rbp-69h] BYREF
  __int64 **v40; // [rsp+38h] [rbp-61h]
  _QWORD *v41; // [rsp+40h] [rbp-59h] BYREF
  _QWORD *v42; // [rsp+48h] [rbp-51h]
  __int64 v43; // [rsp+50h] [rbp-49h] BYREF
  __int64 *v44; // [rsp+58h] [rbp-41h]
  __int64 v45; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v46; // [rsp+68h] [rbp-31h]
  __int64 v47; // [rsp+70h] [rbp-29h] BYREF
  _QWORD v48[2]; // [rsp+78h] [rbp-21h] BYREF
  _WORD *v49; // [rsp+88h] [rbp-11h]
  __int64 v50; // [rsp+90h] [rbp-9h] BYREF
  __int64 v51; // [rsp+98h] [rbp-1h] BYREF
  _BYTE Storage[16]; // [rsp+A0h] [rbp+7h] BYREF

  v43 = 0LL;
  v40 = &v39;
  v3 = *a2;
  v44 = &v43;
  v48[1] = v48;
  v42 = &v41;
  v4 = 0LL;
  v39 = 0LL;
  v48[0] = 0LL;
  v41 = 0LL;
  if ( v3 )
  {
    do
    {
      v5 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((_DWORD)v3, a1, (unsigned int)&v39, (unsigned int)&v43, (__int64)v48, (__int64)&v41);
      v3 = v5;
    }
    while ( v5 );
    v4 = v39;
  }
  if ( v4 )
  {
    do
    {
      v6 = v4[1];
      if ( v6
        && *(_DWORD *)(v6 + 140) == 261
        && ((v7 = *((int *)v4 + 11), (_DWORD)v7 != 17)
         || *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) != 2
         || (v18 = *(struct _NET_BUFFER **)(v6 + 8),
             DataBuffer = NdisGetDataBuffer(v18, 8u, 0LL, 1u, 0),
             (v49 = DataBuffer) != 0LL)
         && DataBuffer[1] != 0x9411
         || (int)IppDecomposeUdpPacket(v18, Storage, (__int64)&v51, (__int64)&v47) < 0
         || v49[1] != 0x9411
         || (unsigned int)v47 >= 4 && !*(_DWORD *)v51
          ? (v8 = (__int64 (__fastcall **)())(a1 + (v7 << 6) + 504))
          : (v8 = IpUdpEspDemux),
            *((_BYTE *)v8 + 40)) )
      {
        ((void (__fastcall *)(__int64 *))*v8)(v4);
      }
      else
      {
        v4 = (__int64 *)*v4;
      }
    }
    while ( v4 );
    v4 = v39;
  }
  v45 = 0LL;
  v46 = &v45;
  v9 = 0;
  while ( v4 )
  {
    v10 = &v39;
    v39 = (__int64 *)*v4;
    *v4 = 0LL;
    if ( v40 != (__int64 **)v4 )
      v10 = v40;
    v40 = v10;
    v11 = v4[1];
    if ( v11 )
    {
      v12 = *(_DWORD *)(v11 + 140);
      if ( v12 != 261 && v12 != -1073741250 )
      {
        *(_DWORD *)(v11 + 140) = 0;
        goto LABEL_66;
      }
      *(_DWORD *)(v11 + 140) = 0;
      *((_BYTE *)v4 + 17) = 0;
      if ( (v4[22] & 4) != 0 )
      {
        *(_DWORD *)(v4[1] + 140) = -1073741250;
        *v44 = (__int64)v4;
        v44 = v4;
        v4 = v39;
      }
      else
      {
        v13 = v4[26];
        v14 = *(_QWORD *)(v13 + 8);
        if ( *(_DWORD *)(v14 + 424) || *(_DWORD *)(v13 + 24) == 3 && *(_DWORD *)(v14 + 432) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v4, a1, 0LL);
          if ( ClonePacketForRaw )
          {
            v31 = *(_QWORD *)(ClonePacketForRaw + 8);
            *(_BYTE *)(ClonePacketForRaw + 176) |= 4u;
            *(_DWORD *)(v31 + 140) = -1073741250;
            v4[36] = ClonePacketForRaw;
          }
        }
        v15 = v4[1];
        v16 = *((_DWORD *)v4 + 11);
        v17 = (_QWORD *)WfpNblInfoGet(v15);
        if ( v17 )
        {
          if ( v17 != MmBadPointer )
          {
            v29 = v17[3];
            if ( v29 )
            {
              IsInboundContextTunnel = IPSecIsInboundContextTunnel(v17[3]);
              if ( IsInboundContextTunnel && (unsigned __int8)IPSecPacketIsContextRcvPass1(v15, v36, v37, v38) )
              {
                *(_DWORD *)(v29 + 480) = v16;
                v16 = 258;
              }
            }
          }
        }
        if ( v16 != v9 )
        {
          if ( v45 )
            IppProcessDeliverList(a1, v9, (unsigned int)&v45, (unsigned int)&v43, (__int64)v48, (__int64)&v41);
          v9 = v16;
        }
        *((_DWORD *)v4 + 78) = *((_DWORD *)v4 + 12);
        *v46 = (__int64)v4;
        v46 = v4;
        v4 = v39;
      }
    }
    else
    {
LABEL_66:
      *v42 = v4;
      v42 = v4;
      v4 = v39;
    }
  }
  if ( v45 )
    IppProcessDeliverList(a1, v9, (unsigned int)&v45, (unsigned int)&v43, (__int64)v48, (__int64)&v41);
  if ( v43 )
    IppProcessDeliverList(a1, 257, (unsigned int)&v43, 0, (__int64)v48, (__int64)&v41);
  v20 = v41;
  for ( i = 0; v20; ++i )
    v20 = (_QWORD *)*v20;
  LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
  v22 = 3LL * (_QWORD)v20;
  result = i;
  *(_QWORD *)(*(_QWORD *)(a1 + 18192) + (v22 << 6) + 24) += i;
  v24 = (__int64 *)v48[0];
  if ( v48[0] )
  {
    do
    {
      v32 = v24[1];
      v33 = (__int64 *)*v24;
      *v24 = 0LL;
      *(_DWORD *)(v32 + 140) = 0;
      IppSendErrorListForDiscardReason(0, (int *)a1, v24, *((_DWORD *)v24 + 74), *((_DWORD *)v24 + 75));
      v34 = v24[1];
      if ( v34 )
        *(_DWORD *)(v34 + 140) = 0;
      result = (__int64)v42;
      *v42 = v24;
      v42 = v24;
      v24 = v33;
    }
    while ( v33 );
  }
  v25 = v41;
  if ( v41 )
  {
    v50 = 0LL;
    v26 = &v50;
    do
    {
      v27 = (__int64 *)v25[1];
      v28 = (_QWORD *)*v25;
      if ( v27 )
      {
        *v26 = (__int64)v27;
        v26 = v27;
      }
      result = IppFreePacket(v25);
      v25 = v28;
    }
    while ( v28 );
    if ( v50 )
      return NetioDereferenceNetBufferListChain(v50, 0LL);
  }
  return result;
}
