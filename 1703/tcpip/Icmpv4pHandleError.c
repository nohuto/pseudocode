/*
 * XREFs of Icmpv4pHandleError @ 0x1C00058A8
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00033F0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDeliverControlToProtocol @ 0x1C0005C34 (IppDeliverControlToProtocol.c)
 *     IppIsUdpEspPacket @ 0x1C0006044 (IppIsUdpEspPacket.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     LogEtwIcmpDrop @ 0x1C017A2D8 (LogEtwIcmpDrop.c)
 *     Ipv4pUpdatePathMtu @ 0x1C0183B04 (Ipv4pUpdatePathMtu.c)
 */

char __fastcall Icmpv4pHandleError(unsigned __int8 *a1, __int128 *a2)
{
  __int64 v2; // rbp
  struct _NET_BUFFER *v5; // rbx
  int *v6; // rax
  int v7; // r12d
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
  __int64 v24; // r12
  __int64 v25; // r13
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned int v29; // ebx
  const IN6_ADDR *v30; // rsi
  __int64 v31; // r12
  __int64 v32; // r15
  __int128 *v33; // rax
  __int64 v34; // r8
  __int64 v35; // rbx
  __int64 (__fastcall **v36)(); // rcx
  signed __int32 v37; // eax
  __int64 v38; // rcx
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  BOOLEAN v49; // al
  int v51; // [rsp+50h] [rbp-138h]
  __int128 v52; // [rsp+60h] [rbp-128h] BYREF
  __int128 v53; // [rsp+70h] [rbp-118h]
  __int128 v54; // [rsp+80h] [rbp-108h]
  __int128 v55; // [rsp+90h] [rbp-F8h]
  __int128 v56; // [rsp+A0h] [rbp-E8h]
  __int128 v57; // [rsp+B0h] [rbp-D8h]
  __int128 v58; // [rsp+C0h] [rbp-C8h]
  __int128 v59; // [rsp+D0h] [rbp-B8h]
  __int128 v60; // [rsp+E0h] [rbp-A8h]
  __int128 v61; // [rsp+F0h] [rbp-98h]
  __int128 v62; // [rsp+100h] [rbp-88h]
  _BYTE Storage[64]; // [rsp+110h] [rbp-78h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, 0x3CuLL);
  v6 = (int *)*((_QWORD *)a2 + 24);
  v7 = 0;
  v51 = 0;
  if ( v6 )
  {
    v7 = *v6;
    v51 = *v6;
  }
  *((_BYTE *)a2 + 16) |= 0x10u;
  *((_BYTE *)a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  CurrentMdl = v5->CurrentMdl;
  v9 = a2[1];
  v52 = *a2;
  v10 = a2[2];
  v53 = v9;
  v11 = a2[3];
  v54 = v10;
  v12 = a2[4];
  v55 = v11;
  v13 = a2[5];
  v56 = v12;
  v14 = a2[6];
  v57 = v13;
  v15 = a2[8];
  v58 = v14;
  v59 = a2[7];
  v16 = a2[9];
  v60 = v15;
  v17 = a2[10];
  v61 = v16;
  v62 = v17;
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
  *((_DWORD *)a2 + 12) += 8;
  if ( v5->DataLength < 0x14 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    LOBYTE(v33) = LogEtwIcmpDrop(
                    (unsigned int)&Ipv4Global,
                    1,
                    *a1,
                    a1[1],
                    6,
                    -1073741250,
                    v7,
                    *((_QWORD *)a2 + 32),
                    **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
    goto LABEL_26;
  }
  DataBuffer = (const IN6_ADDR *)NdisGetDataBuffer(v5, 0x14u, Storage, 4u, 0);
  v20 = 4 * (DataBuffer->u.Byte[0] & 0xF);
  v21 = v20;
  if ( v20 > 0x14u )
  {
    if ( v5->DataLength < v20 )
    {
      *(_DWORD *)(v2 + 140) = -1073741250;
      LOBYTE(v33) = LogEtwIcmpDrop(
                      (unsigned int)&Ipv4Global,
                      1,
                      *a1,
                      a1[1],
                      7,
                      -1073741250,
                      v7,
                      *((_QWORD *)a2 + 32),
                      **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
      goto LABEL_26;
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
  *((_DWORD *)a2 + 12) += v21;
  if ( *a1 == 3 && a1[1] == 4 )
    Ipv4pUpdatePathMtu(*((_QWORD *)a2 + 26), a1, DataBuffer);
  *((_BYTE *)a2 + 152) = *a1;
  v23 = 0;
  *((_BYTE *)a2 + 153) = a1[1];
  *((_DWORD *)a2 + 39) = *((_DWORD *)a1 + 1);
  *((_QWORD *)a2 + 1) = v2;
  *((_QWORD *)a2 + 3) = DataBuffer + 1;
  v24 = *(_QWORD *)(*((_QWORD *)a2 + 26) + 8LL);
  v25 = *(_QWORD *)(*(_QWORD *)v24 + 40LL);
  v26 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v25 + 168))(DataBuffer + 1);
  v28 = v26;
  if ( v26 != 14 )
  {
    if ( *(_WORD *)(v25 + 28) == 23 )
    {
      v49 = IN6_IS_ADDR_LOOPBACK(DataBuffer + 1);
    }
    else
    {
      if ( DataBuffer[1].u.Byte[0] == 127 )
        goto LABEL_14;
      v49 = 0;
    }
    if ( !v49 )
      v23 = IppGetInterfaceScopeZoneInline(v24, (unsigned int)v28) & 0xFFFFFFF;
  }
LABEL_14:
  *((_DWORD *)a2 + 5) = v23;
  v29 = 0;
  *((_QWORD *)a2 + 4) = *((_QWORD *)a2 + 26);
  *((_DWORD *)a2 + 11) = DataBuffer->u.Byte[9];
  v30 = (const IN6_ADDR *)*((_QWORD *)a2 + 32);
  *((_QWORD *)a2 + 20) = v30;
  v31 = *(_QWORD *)(*((_QWORD *)a2 + 26) + 8LL);
  v32 = *(_QWORD *)(*(_QWORD *)v31 + 40LL);
  LODWORD(v33) = (*(__int64 (__fastcall **)(const IN6_ADDR *, __int64, __int64))(v32 + 168))(v30, v27, v28);
  v34 = (unsigned int)v33;
  if ( (_DWORD)v33 == 14 )
    goto LABEL_15;
  if ( *(_WORD *)(v32 + 28) == 23 )
  {
    LOBYTE(v33) = IN6_IS_ADDR_LOOPBACK(v30);
  }
  else
  {
    if ( v30->u.Byte[0] == 127 )
      goto LABEL_15;
    LOBYTE(v33) = 0;
  }
  if ( !(_BYTE)v33 )
  {
    LODWORD(v33) = IppGetInterfaceScopeZoneInline(v31, (unsigned int)v34);
    v29 = (unsigned int)v33 & 0xFFFFFFF;
  }
LABEL_15:
  *((_DWORD *)a2 + 42) = v29;
  while ( *((_DWORD *)a2 + 11) != 59 )
  {
    v35 = *((int *)a2 + 11);
    if ( (_DWORD)v35 == 17
      && *((_WORD *)off_1C01D2010 + 2) == 2
      && (unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(v2 + 8)) )
    {
      v36 = IpUdpEspDemux;
    }
    else
    {
      v36 = (__int64 (__fastcall **)())((char *)&unk_1C01D21F8 + 64 * v35);
    }
    if ( !*v36 )
    {
      while ( 1 )
      {
        v37 = *((_DWORD *)v36 + 11);
        if ( (v37 & 1) != 0 )
          break;
        if ( v37 == _InterlockedCompareExchange((volatile signed __int32 *)v36 + 11, v37 + 2, v37) )
          goto LABEL_24;
      }
      *(_DWORD *)(v2 + 140) = -1073741250;
      LOBYTE(v33) = LogEtwIcmpDrop(
                      (unsigned int)&Ipv4Global,
                      1,
                      *a1,
                      a1[1],
                      8,
                      -1073741250,
                      v51,
                      *((_QWORD *)a2 + 32),
                      **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
      break;
    }
LABEL_24:
    IppDeliverControlToProtocol(v36, a2, v34);
    v33 = (__int128 *)*((_QWORD *)a2 + 1);
    if ( !v33 || *((_DWORD *)v33 + 35) != 261 )
      break;
  }
LABEL_26:
  v38 = *((_QWORD *)a2 + 1);
  if ( v38 )
  {
    if ( *(_DWORD *)(v38 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v38 + 8), *((_DWORD *)a2 + 12) - v55, 0);
      v33 = &v52;
      v39 = v53;
      *a2 = v52;
      v40 = v54;
      a2[1] = v39;
      v41 = v55;
      a2[2] = v40;
      v42 = v56;
      a2[3] = v41;
      v43 = v57;
      a2[4] = v42;
      v44 = v58;
      a2[5] = v43;
      v45 = v59;
      a2[6] = v44;
      v46 = v60;
      a2[7] = v45;
      v47 = v61;
      a2[8] = v46;
      v48 = v62;
      a2[9] = v47;
      a2[10] = v48;
    }
    else
    {
      LOBYTE(v33) = NetioDereferenceNetBufferList(v38, 0LL, v34);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
  return (char)v33;
}
