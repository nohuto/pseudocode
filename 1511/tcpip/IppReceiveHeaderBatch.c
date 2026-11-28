/*
 * XREFs of IppReceiveHeaderBatch @ 0x1C003CE50
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 *     IppLoopbackIndicatePackets @ 0x1C0072F14 (IppLoopbackIndicatePackets.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B1A84 (Ipv4pReassembleDatagram.c)
 *     IppReassembledReceive @ 0x1C01643B0 (IppReassembledReceive.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C0176230 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C002A78C (IppSendErrorListForDiscardReason.c)
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 *     IppReceiveHeadersHelper @ 0x1C003D5D0 (IppReceiveHeadersHelper.c)
 *     IppProcessDeliverList @ 0x1C003DAC0 (IppProcessDeliverList.c)
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     IppCreateClonePacketForRaw @ 0x1C0077028 (IppCreateClonePacketForRaw.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppDecomposeUdpPacket @ 0x1C0158AD4 (IppDecomposeUdpPacket.c)
 *     IPSecIsInboundContextTunnel @ 0x1C01FBF78 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall IppReceiveHeaderBatch(__int64 a1, _QWORD **a2)
{
  _QWORD *v3; // rcx
  __int64 *v4; // rbx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  struct _NET_BUFFER *v8; // rsi
  _WORD *DataBuffer; // rax
  __int64 (__fastcall **v10)(); // rax
  int v11; // r12d
  __int64 **v12; // rcx
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 ClonePacketForRaw; // rax
  __int64 v18; // rcx
  __int64 v19; // r14
  int v20; // edi
  _QWORD *v21; // rax
  __int64 v22; // rsi
  _DWORD *SecurityContext; // rax
  _QWORD *v24; // rax
  unsigned int i; // r8d
  __int64 v26; // rcx
  __int64 result; // rax
  __int64 *v28; // rbx
  __int64 v29; // rax
  __int64 *v30; // rdi
  __int64 v31; // rax
  _QWORD *v32; // rcx
  __int64 *v33; // rdi
  __int64 *v34; // rax
  _QWORD *v35; // rbx
  __int64 *v36; // [rsp+38h] [rbp-69h] BYREF
  __int64 **v37; // [rsp+40h] [rbp-61h]
  _QWORD *v38; // [rsp+48h] [rbp-59h] BYREF
  _QWORD *v39; // [rsp+50h] [rbp-51h]
  __int64 v40; // [rsp+58h] [rbp-49h] BYREF
  __int64 *v41; // [rsp+60h] [rbp-41h]
  __int64 v42; // [rsp+68h] [rbp-39h] BYREF
  __int64 *v43; // [rsp+70h] [rbp-31h]
  __int64 v44; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v45[2]; // [rsp+80h] [rbp-21h] BYREF
  __int64 v46; // [rsp+90h] [rbp-11h] BYREF
  _WORD *v47; // [rsp+98h] [rbp-9h]
  __int64 v48; // [rsp+A0h] [rbp-1h] BYREF
  _BYTE Storage[16]; // [rsp+A8h] [rbp+7h] BYREF

  v37 = &v36;
  v3 = *a2;
  v41 = &v40;
  v45[1] = v45;
  v39 = &v38;
  v4 = 0LL;
  v36 = 0LL;
  v40 = 0LL;
  v45[0] = 0LL;
  v38 = 0LL;
  if ( v3 )
  {
    do
    {
      v5 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((_DWORD)v3, a1, (unsigned int)&v36, (unsigned int)&v40, (__int64)v45, (__int64)&v38);
      v3 = v5;
    }
    while ( v5 );
    v4 = v36;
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
         || (v8 = *(struct _NET_BUFFER **)(v6 + 8),
             DataBuffer = NdisGetDataBuffer(v8, 8u, 0LL, 1u, 0),
             (v47 = DataBuffer) != 0LL)
         && DataBuffer[1] != 0x9411
         || (int)IppDecomposeUdpPacket(v8, Storage, (__int64)&v48, (__int64)&v44) < 0
         || v47[1] != 0x9411
         || (unsigned int)v44 >= 4 && !*(_DWORD *)v48
          ? (v10 = (__int64 (__fastcall **)())(a1 + (v7 << 6) + 496))
          : (v10 = IpUdpEspDemux),
            *((_BYTE *)v10 + 40)) )
      {
        ((void (__fastcall *)(__int64 *))*v10)(v4);
      }
      else
      {
        v4 = (__int64 *)*v4;
      }
    }
    while ( v4 );
    v4 = v36;
  }
  v42 = 0LL;
  v43 = &v42;
  v11 = 0;
  while ( v4 )
  {
    v12 = &v36;
    v36 = (__int64 *)*v4;
    *v4 = 0LL;
    if ( v37 != (__int64 **)v4 )
      v12 = v37;
    v37 = v12;
    v13 = v4[1];
    if ( v13 )
    {
      v14 = *(_DWORD *)(v13 + 140);
      if ( v14 != 261 && v14 != -1073741250 )
      {
        *(_DWORD *)(v13 + 140) = 0;
        goto LABEL_49;
      }
      *(_DWORD *)(v13 + 140) = 0;
      *((_BYTE *)v4 + 17) = 0;
      if ( (v4[22] & 4) != 0 )
      {
        *(_DWORD *)(v4[1] + 140) = -1073741250;
        *v41 = (__int64)v4;
        v41 = v4;
        v4 = v36;
      }
      else
      {
        v15 = v4[26];
        v16 = *(_QWORD *)(v15 + 8);
        if ( *(_DWORD *)(v16 + 416) || *(_DWORD *)(v15 + 24) == 3 && *(_DWORD *)(v16 + 424) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v4, a1, 0LL);
          if ( ClonePacketForRaw )
          {
            v18 = *(_QWORD *)(ClonePacketForRaw + 8);
            *(_BYTE *)(ClonePacketForRaw + 176) |= 4u;
            *(_DWORD *)(v18 + 140) = -1073741250;
            v4[36] = ClonePacketForRaw;
          }
        }
        v19 = v4[1];
        v20 = *((_DWORD *)v4 + 11);
        v21 = (_QWORD *)WfpNblInfoGet(v19);
        if ( v21 )
        {
          if ( v21 != MmBadPointer )
          {
            v22 = v21[3];
            if ( v22 )
            {
              if ( (unsigned int)IPSecIsInboundContextTunnel(v21[3]) )
              {
                SecurityContext = (_DWORD *)IpSecGetSecurityContext(v19);
                if ( SecurityContext )
                {
                  if ( (*SecurityContext & 0x400000) != 0 )
                  {
                    *(_DWORD *)(v22 + 480) = v20;
                    v20 = 258;
                  }
                }
              }
            }
          }
        }
        if ( v20 != v11 )
        {
          if ( v42 )
            IppProcessDeliverList(a1, v11, (unsigned int)&v42, (unsigned int)&v40, (__int64)v45, (__int64)&v38);
          v11 = v20;
        }
        *((_DWORD *)v4 + 78) = *((_DWORD *)v4 + 12);
        *v43 = (__int64)v4;
        v43 = v4;
        v4 = v36;
      }
    }
    else
    {
LABEL_49:
      *v39 = v4;
      v39 = v4;
      v4 = v36;
    }
  }
  if ( v42 )
    IppProcessDeliverList(a1, v11, (unsigned int)&v42, (unsigned int)&v40, (__int64)v45, (__int64)&v38);
  if ( v40 )
    IppProcessDeliverList(a1, 257, (unsigned int)&v40, 0, (__int64)v45, (__int64)&v38);
  v24 = v38;
  for ( i = 0; v24; ++i )
    v24 = (_QWORD *)*v24;
  LODWORD(v24) = HIDWORD(KeGetPcr()[1].LockArray);
  v26 = 3LL * (_QWORD)v24;
  result = i;
  *(_QWORD *)(*(_QWORD *)(a1 + 20216) + (v26 << 6) + 24) += i;
  v28 = (__int64 *)v45[0];
  if ( v45[0] )
  {
    do
    {
      v29 = v28[1];
      v30 = (__int64 *)*v28;
      *v28 = 0LL;
      *(_DWORD *)(v29 + 140) = 0;
      IppSendErrorListForDiscardReason(0, (int *)a1, v28, *((_DWORD *)v28 + 74), *((_DWORD *)v28 + 75));
      v31 = v28[1];
      if ( v31 )
        *(_DWORD *)(v31 + 140) = 0;
      result = (__int64)v39;
      *v39 = v28;
      v39 = v28;
      v28 = v30;
    }
    while ( v30 );
  }
  v32 = v38;
  if ( v38 )
  {
    v46 = 0LL;
    v33 = &v46;
    do
    {
      v34 = (__int64 *)v32[1];
      v35 = (_QWORD *)*v32;
      if ( v34 )
      {
        *v33 = (__int64)v34;
        v33 = v34;
      }
      result = IppFreePacket(v32);
      v32 = v35;
    }
    while ( v35 );
    if ( v46 )
      return NetioDereferenceNetBufferListChain(v46, 0LL);
  }
  return result;
}
