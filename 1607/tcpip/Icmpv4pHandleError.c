/*
 * XREFs of Icmpv4pHandleError @ 0x1C002A400
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C002A120 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C001C51C (IppGetInterfaceScopeZoneInline.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00829C0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppDecomposeUdpPacket @ 0x1C0163914 (IppDecomposeUdpPacket.c)
 *     LogEtwIcmpDrop @ 0x1C0174B4C (LogEtwIcmpDrop.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017D46C (Ipv4pUpdatePathMtu.c)
 */

char __fastcall Icmpv4pHandleError(unsigned __int8 *a1, __int128 *a2)
{
  __int64 v2; // r13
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
  unsigned int *v24; // r12
  __int64 v25; // r13
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned int v29; // ebx
  const IN6_ADDR *v30; // rsi
  unsigned int *v31; // r12
  __int64 v32; // r15
  __int128 *v33; // rax
  unsigned __int64 v34; // r8
  bool v35; // zf
  _WORD *v36; // r13
  __int64 v37; // rsi
  struct _NET_BUFFER *v38; // r15
  _WORD *v39; // rax
  __int64 (__fastcall **v40)(); // rdx
  signed __int32 v41; // eax
  __int64 (__fastcall *v42)(); // rax
  __int64 (__fastcall *v43)(); // rsi
  void (__fastcall *v44)(_QWORD *, __int64 (__fastcall **)(), unsigned __int64); // rax
  __int64 v45; // rcx
  BOOLEAN v46; // al
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  int v58; // [rsp+58h] [rbp-B0h]
  _WORD *v59; // [rsp+60h] [rbp-A8h]
  _WORD *v60; // [rsp+60h] [rbp-A8h]
  __int64 v61; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v62; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v63[2]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v64; // [rsp+88h] [rbp-80h] BYREF
  __int128 v65; // [rsp+98h] [rbp-70h]
  __int128 v66; // [rsp+A8h] [rbp-60h]
  __int128 v67; // [rsp+B8h] [rbp-50h]
  __int128 v68; // [rsp+C8h] [rbp-40h]
  __int128 v69; // [rsp+D8h] [rbp-30h]
  __int128 v70; // [rsp+E8h] [rbp-20h]
  __int128 v71; // [rsp+F8h] [rbp-10h]
  __int128 v72; // [rsp+108h] [rbp+0h]
  __int128 v73; // [rsp+118h] [rbp+10h]
  __int128 v74; // [rsp+128h] [rbp+20h]
  _BYTE v75[16]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE Storage[64]; // [rsp+148h] [rbp+40h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v59 = (_WORD *)v2;
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, 0x3CuLL);
  v6 = (int *)*((_QWORD *)a2 + 24);
  v7 = 0;
  v58 = 0;
  if ( v6 )
  {
    v7 = *v6;
    v58 = *v6;
  }
  *((_BYTE *)a2 + 16) |= 0x10u;
  *((_BYTE *)a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  CurrentMdl = v5->CurrentMdl;
  v9 = a2[1];
  v64 = *a2;
  v10 = a2[2];
  v65 = v9;
  v11 = a2[3];
  v66 = v10;
  v12 = a2[4];
  v67 = v11;
  v13 = a2[5];
  v68 = v12;
  v14 = a2[6];
  v69 = v13;
  v15 = a2[8];
  v70 = v14;
  v71 = a2[7];
  v16 = a2[9];
  v72 = v15;
  v17 = a2[10];
  v73 = v16;
  v74 = v17;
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
    goto LABEL_32;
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
      goto LABEL_32;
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
  v24 = *(unsigned int **)(*((_QWORD *)a2 + 26) + 8LL);
  v25 = *(_QWORD *)(*(_QWORD *)v24 + 40LL);
  v26 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v25 + 168))(DataBuffer + 1);
  v28 = v26;
  if ( v26 != 14 )
  {
    if ( *(_WORD *)(v25 + 28) == 23 )
    {
      v46 = IN6_IS_ADDR_LOOPBACK(DataBuffer + 1);
    }
    else
    {
      if ( DataBuffer[1].u.Byte[0] == 127 )
        goto LABEL_12;
      v46 = 0;
    }
    if ( !v46 )
      v23 = IppGetInterfaceScopeZoneInline(v24, v28) & 0xFFFFFFF;
  }
LABEL_12:
  *((_DWORD *)a2 + 5) = v23;
  v29 = 0;
  *((_QWORD *)a2 + 4) = *((_QWORD *)a2 + 26);
  *((_DWORD *)a2 + 11) = DataBuffer->u.Byte[9];
  v30 = (const IN6_ADDR *)*((_QWORD *)a2 + 32);
  *((_QWORD *)a2 + 20) = v30;
  v31 = *(unsigned int **)(*((_QWORD *)a2 + 26) + 8LL);
  v32 = *(_QWORD *)(*(_QWORD *)v31 + 40LL);
  LODWORD(v33) = (*(__int64 (__fastcall **)(const IN6_ADDR *, __int64, __int64))(v32 + 168))(v30, v27, v28);
  v34 = (unsigned int)v33;
  if ( (_DWORD)v33 == 14 )
    goto LABEL_13;
  if ( *(_WORD *)(v32 + 28) == 23 )
  {
    LOBYTE(v33) = IN6_IS_ADDR_LOOPBACK(v30);
  }
  else
  {
    if ( v30->u.Byte[0] == 127 )
      goto LABEL_13;
    LOBYTE(v33) = 0;
  }
  if ( !(_BYTE)v33 )
  {
    LODWORD(v33) = IppGetInterfaceScopeZoneInline(v31, v34);
    v29 = (unsigned int)v33 & 0xFFFFFFF;
  }
LABEL_13:
  v35 = *((_DWORD *)a2 + 11) == 59;
  *((_DWORD *)a2 + 42) = v29;
  if ( !v35 )
  {
    v36 = v59;
    while ( 1 )
    {
      if ( (v37 = *((int *)a2 + 11), (_DWORD)v37 == 17)
        && *((_WORD *)off_1C01BD010 + 2) == 2
        && ((v38 = (struct _NET_BUFFER *)*((_QWORD *)v36 + 1),
             v39 = NdisGetDataBuffer(v38, 8u, 0LL, 1u, 0),
             (v60 = v39) == 0LL)
         || v39[1] == 0x9411)
        && (int)IppDecomposeUdpPacket(v38, v75, (__int64)&v62, (__int64)&v61) >= 0
        && v60[1] == 0x9411
        && ((unsigned int)v61 < 4 || *(_DWORD *)v62) )
      {
        v40 = IpUdpEspDemux;
      }
      else
      {
        v40 = (__int64 (__fastcall **)())((char *)&unk_1C01BD1E8 + 64 * v37);
      }
      if ( !*v40 )
        break;
LABEL_23:
      if ( !*((_BYTE *)v40 + 40) )
        *(_DWORD *)(*((_QWORD *)a2 + 1) + 140LL) = 0;
      v42 = v40[1];
      if ( v42 )
      {
        ((void (__fastcall *)(__int128 *, __int64 (__fastcall **)(), unsigned __int64))v42)(a2, v40, v34);
      }
      else
      {
        v43 = v40[6];
        if ( v43 )
        {
          v63[0] = *((_QWORD *)v43 + 4);
          v63[1] = a2;
          v44 = *(void (__fastcall **)(_QWORD *, __int64 (__fastcall **)(), unsigned __int64))(*((_QWORD *)v43 + 5)
                                                                                             + 32LL);
          if ( v44 )
            v44(v63, v40, v34);
          else
            *(_DWORD *)(*((_QWORD *)a2 + 1) + 140LL) = -1073741250;
          v34 = (unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)v43 + 5) + 4LL) << 6;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + *(_QWORD *)v43 + 532), 0xFFFFFFFE) == 3 )
          {
            if ( KeGetCurrentIrql() )
              IoQueueWorkItem(*((PIO_WORKITEM *)v43 + 8), IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v43);
            else
              IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v43);
          }
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)a2 + 1) + 140LL) = -1073741250;
        }
      }
      v33 = (__int128 *)*((_QWORD *)a2 + 1);
      if ( !v33 || *((_DWORD *)v33 + 35) != 261 || *((_DWORD *)a2 + 11) == 59 )
        goto LABEL_32;
    }
    while ( 1 )
    {
      v41 = *((_DWORD *)v40 + 11);
      if ( (v41 & 1) != 0 )
        break;
      if ( v41 == _InterlockedCompareExchange((volatile signed __int32 *)v40 + 11, v41 + 2, v41) )
        goto LABEL_23;
    }
    *((_DWORD *)v36 + 35) = -1073741250;
    LOBYTE(v33) = LogEtwIcmpDrop(
                    (unsigned int)&Ipv4Global,
                    1,
                    *a1,
                    a1[1],
                    8,
                    -1073741250,
                    v58,
                    *((_QWORD *)a2 + 32),
                    **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
  }
LABEL_32:
  v45 = *((_QWORD *)a2 + 1);
  if ( v45 )
  {
    if ( *(_DWORD *)(v45 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v45 + 8), *((_DWORD *)a2 + 12) - v67, 0);
      v33 = &v64;
      v47 = v65;
      *a2 = v64;
      v48 = v66;
      a2[1] = v47;
      v49 = v67;
      a2[2] = v48;
      v50 = v68;
      a2[3] = v49;
      v51 = v69;
      a2[4] = v50;
      v52 = v70;
      a2[5] = v51;
      v53 = v71;
      a2[6] = v52;
      v54 = v72;
      a2[7] = v53;
      v55 = v73;
      a2[8] = v54;
      v56 = v74;
      a2[9] = v55;
      a2[10] = v56;
    }
    else
    {
      LOBYTE(v33) = NetioDereferenceNetBufferList(v45, 0LL);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
  return (char)v33;
}
