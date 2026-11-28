/*
 * XREFs of Icmpv4pHandleError @ 0x1C006A9F4
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C006A760 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     IppDeliverControlToProtocol @ 0x1C006A6CC (IppDeliverControlToProtocol.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C009BF0C (IppGetInterfaceScopeZoneInline.c)
 *     LogEtwIcmpDrop @ 0x1C00A2890 (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppDecomposeUdpPacket @ 0x1C01738F8 (IppDecomposeUdpPacket.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01924B4 (Ipv4pUpdatePathMtu.c)
 */

char __fastcall Icmpv4pHandleError(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // r13
  struct _NET_BUFFER *v5; // rbx
  int *v6; // rax
  int v7; // esi
  PMDL CurrentMdl; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  unsigned int v18; // ecx
  const IN6_ADDR *DataBuffer; // r15
  unsigned __int8 v20; // cl
  ULONG v21; // esi
  ULONG v22; // ecx
  int v23; // ebx
  __int64 v24; // r13
  unsigned int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned int v28; // ebx
  const IN6_ADDR *v29; // rsi
  __int64 v30; // r13
  __int64 v31; // r15
  __int128 *v32; // rax
  unsigned int v33; // r8d
  bool v34; // zf
  __int64 v35; // r15
  __int64 v36; // rbx
  struct _NET_BUFFER *v37; // rsi
  _WORD *v38; // rax
  __int64 (__fastcall **v39)(); // rcx
  signed __int32 v40; // eax
  __int64 v41; // rcx
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  BOOLEAN v52; // al
  int v54; // [rsp+50h] [rbp-B0h]
  __int64 v55; // [rsp+58h] [rbp-A8h]
  _WORD *v56; // [rsp+58h] [rbp-A8h]
  __int64 v57; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v58; // [rsp+68h] [rbp-98h]
  __int64 v59; // [rsp+70h] [rbp-90h] BYREF
  __int128 v60; // [rsp+80h] [rbp-80h] BYREF
  __int128 v61; // [rsp+90h] [rbp-70h]
  __int128 v62; // [rsp+A0h] [rbp-60h]
  __int128 v63; // [rsp+B0h] [rbp-50h]
  __int128 v64; // [rsp+C0h] [rbp-40h]
  __int128 v65; // [rsp+D0h] [rbp-30h]
  __int128 v66; // [rsp+E0h] [rbp-20h]
  __int128 v67; // [rsp+F0h] [rbp-10h]
  __int128 v68; // [rsp+100h] [rbp+0h]
  __int128 v69; // [rsp+110h] [rbp+10h]
  __int128 v70; // [rsp+120h] [rbp+20h]
  _BYTE v71[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE Storage[64]; // [rsp+140h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v58 = v2;
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, 0x3CuLL);
  v6 = *(int **)(a2 + 192);
  v7 = 0;
  v54 = 0;
  if ( v6 )
  {
    v7 = *v6;
    v54 = *v6;
  }
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  CurrentMdl = v5->CurrentMdl;
  v9 = *(_OWORD *)(a2 + 16);
  v60 = *(_OWORD *)a2;
  v10 = *(_OWORD *)(a2 + 32);
  v61 = v9;
  v11 = *(_OWORD *)(a2 + 48);
  v62 = v10;
  v12 = *(_OWORD *)(a2 + 64);
  v63 = v11;
  v13 = *(_OWORD *)(a2 + 80);
  v64 = v12;
  v14 = *(_OWORD *)(a2 + 96);
  v65 = v13;
  v15 = *(_OWORD *)(a2 + 128);
  v66 = v14;
  v67 = *(_OWORD *)(a2 + 112);
  v16 = *(_OWORD *)(a2 + 144);
  v68 = v15;
  v17 = *(_OWORD *)(a2 + 160);
  v69 = v16;
  v70 = v17;
  v18 = v5->CurrentMdlOffset + 8;
  if ( v18 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v5, 8u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 8;
    v5->DataLength -= 8;
    v5->CurrentMdlOffset = v18;
  }
  *(_DWORD *)(a2 + 48) += 8;
  if ( v5->DataLength < 0x14 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    LOBYTE(v32) = LogEtwIcmpDrop(
                    (unsigned int)&Ipv4Global,
                    1,
                    *a1,
                    a1[1],
                    6,
                    -1073741250,
                    v7,
                    *(_QWORD *)(a2 + 256),
                    **(_QWORD **)(*(_QWORD *)(a2 + 208) + 16LL));
    goto LABEL_27;
  }
  DataBuffer = (const IN6_ADDR *)NdisGetDataBuffer(v5, 0x14u, Storage, 4u, 0);
  v20 = 4 * (DataBuffer->u.Byte[0] & 0xF);
  v21 = v20;
  if ( v20 > 0x14u )
  {
    if ( v5->DataLength < v20 )
    {
      *(_DWORD *)(v2 + 140) = -1073741250;
      LOBYTE(v32) = LogEtwIcmpDrop(
                      (unsigned int)&Ipv4Global,
                      1,
                      *a1,
                      a1[1],
                      7,
                      -1073741250,
                      v54,
                      *(_QWORD *)(a2 + 256),
                      **(_QWORD **)(*(_QWORD *)(a2 + 208) + 16LL));
      goto LABEL_27;
    }
    DataBuffer = (const IN6_ADDR *)NdisGetDataBuffer(v5, v20, Storage, 4u, 0);
  }
  if ( v21 )
  {
    v22 = v21 + v5->CurrentMdlOffset;
    if ( v22 >= *(_DWORD *)(v5->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v5, v21, 0, 0LL);
    }
    else
    {
      v5->DataOffset += v21;
      v5->DataLength -= v21;
      v5->CurrentMdlOffset = v22;
    }
  }
  *(_DWORD *)(a2 + 48) += v21;
  if ( *a1 == 3 && a1[1] == 4 )
    Ipv4pUpdatePathMtu(*(_QWORD *)(a2 + 208), a1, DataBuffer);
  *(_BYTE *)(a2 + 152) = *a1;
  v23 = 0;
  *(_BYTE *)(a2 + 153) = a1[1];
  *(_DWORD *)(a2 + 156) = *((_DWORD *)a1 + 1);
  *(_QWORD *)(a2 + 8) = v2;
  *(_QWORD *)(a2 + 24) = DataBuffer + 1;
  v55 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  v24 = *(_QWORD *)(*(_QWORD *)v55 + 40LL);
  v25 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v24 + 168))(DataBuffer + 1);
  v27 = v25;
  if ( v25 != 14 )
  {
    if ( *(_WORD *)(v24 + 28) == 23 )
    {
      v52 = IN6_IS_ADDR_LOOPBACK(DataBuffer + 1);
    }
    else
    {
      if ( DataBuffer[1].u.Byte[0] == 127 )
        goto LABEL_14;
      v52 = 0;
    }
    if ( !v52 )
      v23 = IppGetInterfaceScopeZoneInline(v55, (unsigned int)v27) & 0xFFFFFFF;
  }
LABEL_14:
  *(_DWORD *)(a2 + 20) = v23;
  v28 = 0;
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 208);
  *(_DWORD *)(a2 + 44) = DataBuffer->u.Byte[9];
  v29 = *(const IN6_ADDR **)(a2 + 256);
  *(_QWORD *)(a2 + 160) = v29;
  v30 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  v31 = *(_QWORD *)(*(_QWORD *)v30 + 40LL);
  LODWORD(v32) = (*(__int64 (__fastcall **)(const IN6_ADDR *, __int64, __int64))(v31 + 168))(v29, v26, v27);
  v33 = (unsigned int)v32;
  if ( (_DWORD)v32 == 14 )
    goto LABEL_15;
  if ( *(_WORD *)(v31 + 28) == 23 )
  {
    LOBYTE(v32) = IN6_IS_ADDR_LOOPBACK(v29);
  }
  else
  {
    if ( v29->u.Byte[0] == 127 )
      goto LABEL_15;
    LOBYTE(v32) = 0;
  }
  if ( !(_BYTE)v32 )
  {
    LODWORD(v32) = IppGetInterfaceScopeZoneInline(v30, v33);
    v28 = (unsigned int)v32 & 0xFFFFFFF;
  }
LABEL_15:
  v34 = *(_DWORD *)(a2 + 44) == 59;
  *(_DWORD *)(a2 + 168) = v28;
  if ( !v34 )
  {
    v35 = v58;
    while ( 1 )
    {
      if ( (v36 = *(int *)(a2 + 44), (_DWORD)v36 == 17)
        && *((_WORD *)off_1C01E4010 + 2) == 2
        && ((v37 = *(struct _NET_BUFFER **)(v35 + 8), v38 = NdisGetDataBuffer(v37, 8u, 0LL, 1u, 0), (v56 = v38) == 0LL)
         || v38[1] == 0x9411)
        && (int)IppDecomposeUdpPacket(v37, v71, (__int64)&v59, (__int64)&v57) >= 0
        && v56[1] == 0x9411
        && ((unsigned int)v57 < 4 || *(_DWORD *)v59) )
      {
        v39 = IpUdpEspDemux;
      }
      else
      {
        v39 = (__int64 (__fastcall **)())((char *)&unk_1C01E41F8 + 64 * v36);
      }
      if ( !*v39 )
        break;
LABEL_25:
      IppDeliverControlToProtocol((__int64)v39, a2);
      v32 = *(__int128 **)(a2 + 8);
      if ( !v32 || *((_DWORD *)v32 + 35) != 261 || *(_DWORD *)(a2 + 44) == 59 )
        goto LABEL_27;
    }
    while ( 1 )
    {
      v40 = *((_DWORD *)v39 + 11);
      if ( (v40 & 1) != 0 )
        break;
      if ( v40 == _InterlockedCompareExchange((volatile signed __int32 *)v39 + 11, v40 + 2, v40) )
        goto LABEL_25;
    }
    *(_DWORD *)(v35 + 140) = -1073741250;
    LOBYTE(v32) = LogEtwIcmpDrop(
                    (unsigned int)&Ipv4Global,
                    1,
                    *a1,
                    a1[1],
                    8,
                    -1073741250,
                    v54,
                    *(_QWORD *)(a2 + 256),
                    **(_QWORD **)(*(_QWORD *)(a2 + 208) + 16LL));
  }
LABEL_27:
  v41 = *(_QWORD *)(a2 + 8);
  if ( v41 )
  {
    if ( *(_DWORD *)(v41 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v41 + 8), *(_DWORD *)(a2 + 48) - v63, 0);
      v32 = &v60;
      v42 = v61;
      *(_OWORD *)a2 = v60;
      v43 = v62;
      *(_OWORD *)(a2 + 16) = v42;
      v44 = v63;
      *(_OWORD *)(a2 + 32) = v43;
      v45 = v64;
      *(_OWORD *)(a2 + 48) = v44;
      v46 = v65;
      *(_OWORD *)(a2 + 64) = v45;
      v47 = v66;
      *(_OWORD *)(a2 + 80) = v46;
      v48 = v67;
      *(_OWORD *)(a2 + 96) = v47;
      v49 = v68;
      *(_OWORD *)(a2 + 112) = v48;
      v50 = v69;
      *(_OWORD *)(a2 + 128) = v49;
      v51 = v70;
      *(_OWORD *)(a2 + 144) = v50;
      *(_OWORD *)(a2 + 160) = v51;
    }
    else
    {
      LOBYTE(v32) = NetioDereferenceNetBufferList(v41, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return (char)v32;
}
