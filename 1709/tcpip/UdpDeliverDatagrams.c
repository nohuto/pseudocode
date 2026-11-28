/*
 * XREFs of UdpDeliverDatagrams @ 0x1C007E7B0
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C007D760 (UdpReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0015694 (InetSetSockAddr.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     InetInspectReceiveDatagram @ 0x1C0040F20 (InetInspectReceiveDatagram.c)
 *     UdpBeginDelivery @ 0x1C0065378 (UdpBeginDelivery.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     InetChecksumDatagramAf @ 0x1C00654EC (InetChecksumDatagramAf.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0069724 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     UdpCreateMessageIndication @ 0x1C007F120 (UdpCreateMessageIndication.c)
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 *     InetInspectReceiveDiscard @ 0x1C009F81C (InetInspectReceiveDiscard.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqbqbqq @ 0x1C011D908 (McTemplateK0qqqbqbqq.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C013BF18 (UdpEndpointSignalNotificationChannelEvent.c)
 */

__int64 *__fastcall UdpDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int16 *a4, _QWORD *a5, __int16 **a6)
{
  _QWORD *v7; // r8
  int v8; // r14d
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 (__fastcall *v16)(); // rax
  __int64 v17; // rax
  unsigned __int64 v18; // r8
  __int64 v19; // r12
  __int16 v20; // cx
  bool v21; // zf
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 MessageIndication; // rax
  __int64 i; // r15
  __int16 *v28; // rdi
  __int16 v29; // cx
  int v30; // ecx
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  _QWORD *v34; // rdi
  _QWORD *v35; // r14
  _QWORD *v36; // rcx
  __int64 (__fastcall *v37)(); // rax
  __int64 v38; // rdx
  __int64 *result; // rax
  __int64 v40; // r14
  int v41; // edi
  int v42; // ebx
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  struct _NET_BUFFER *v47; // rax
  ULONG v48; // ecx
  PNET_BUFFER v49; // rax
  _QWORD *v50; // rax
  _DWORD *v51; // rcx
  __int64 v52; // rcx
  int v53; // eax
  int v54; // eax
  unsigned int v55; // ecx
  int v56; // eax
  _DWORD *v57; // rax
  _DWORD *v58; // rcx
  void *v59; // rcx
  __int64 v60; // r12
  const IN6_ADDR *v61; // rcx
  struct _NET_BUFFER *v62; // r12
  _WORD *DataBuffer; // rax
  __int64 v64; // r8
  __int64 v65; // rcx
  UCHAR v66; // al
  int v67; // r8d
  int v68; // eax
  int v69; // eax
  __int64 v70; // rax
  int v71; // edi
  __int64 v72; // rcx
  UCHAR v73; // al
  int v74; // r8d
  __int16 **v75; // rdi
  __int16 *v76; // rax
  unsigned int v77; // ecx
  __int64 v78; // [rsp+30h] [rbp-D0h]
  __int64 v79; // [rsp+40h] [rbp-C0h]
  bool v80; // [rsp+60h] [rbp-A0h]
  unsigned int v81; // [rsp+64h] [rbp-9Ch]
  int v82; // [rsp+68h] [rbp-98h]
  int v83; // [rsp+6Ch] [rbp-94h]
  int v84; // [rsp+74h] [rbp-8Ch]
  PNET_BUFFER NetBuffer; // [rsp+78h] [rbp-88h]
  __int16 v86; // [rsp+84h] [rbp-7Ch]
  ULONG v87; // [rsp+88h] [rbp-78h]
  __int64 v88; // [rsp+90h] [rbp-70h]
  _QWORD *v89; // [rsp+98h] [rbp-68h]
  __int64 v90; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v91; // [rsp+B0h] [rbp-50h]
  _QWORD *v92; // [rsp+B8h] [rbp-48h]
  int v93; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v94; // [rsp+C8h] [rbp-38h]
  _QWORD v95[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v96[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v97[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v98; // [rsp+110h] [rbp+10h]
  int v99; // [rsp+114h] [rbp+14h]
  ULONG v100; // [rsp+118h] [rbp+18h]
  _BYTE v101[120]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v102; // [rsp+198h] [rbp+98h]
  __int64 v103; // [rsp+1A0h] [rbp+A0h]
  __int64 v104; // [rsp+1B0h] [rbp+B0h]
  _BYTE v105[128]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v106[128]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v107[128]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v108[128]; // [rsp+340h] [rbp+240h] BYREF

  v7 = a5;
  v8 = 0;
  v92 = a5;
  if ( *(_QWORD *)(a2 + 32) == a1 )
  {
    v12 = *(_DWORD *)(a2 + 192);
    v13 = *(_QWORD *)(a2 + 184);
    v82 = v12;
  }
  else if ( a1 == *(_QWORD *)(a2 + 208) )
  {
    v56 = *(_DWORD *)(a2 + 216);
    v13 = *(_QWORD *)(a2 + 200);
    v82 = v56;
  }
  else
  {
    v82 = 0;
    v13 = 0LL;
  }
  v88 = v13;
  if ( *(_QWORD *)(a2 + 240) && (*(_DWORD *)(a2 + 20) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a2 + 264) == a1 )
    {
      v14 = *(_QWORD *)(a1 + 48);
      v102 = *(_QWORD *)(a2 + 240);
      v15 = *(_QWORD **)(a1 + 40);
      v16 = *(__int64 (__fastcall **)())(v14 + 72);
      if ( v16 == IpNlpJoinPath )
      {
        v17 = v15[5];
        v18 = *v15 + ((unsigned __int64)*(unsigned __int16 *)(v17 + 4) << 6);
        v104 = *(_QWORD *)(v17 + 136);
        if ( (*(_BYTE *)(v15[5] + 8LL) & 0x10) != 0 )
          v103 = *(_QWORD *)(v18 + 560);
        IppJoinPath(*v15, v101);
      }
      else
      {
        ((void (__fastcall *)(_QWORD *, _BYTE *))v16)(v15, v101);
      }
      v19 = v102;
      v20 = *(_WORD *)(a2 + 232);
      v13 = v88;
      v7 = v92;
    }
    else
    {
      v19 = -1LL;
      v20 = 0;
    }
  }
  else
  {
    v19 = 0LL;
    v20 = 0;
  }
  v86 = v20;
  if ( (*(_DWORD *)(a2 + 20) & 0x100000) != 0 )
    v8 = 24;
  v80 = *(_QWORD *)(a2 + 136) != 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v21 = (*(_BYTE *)(a3 + 16) & 8) == 0;
  v91 = *(_QWORD *)(a3 + 32);
  v89 = &v90;
  if ( !v21 && v82 )
  {
    result = *(__int64 **)(a3 + 8);
    *((_DWORD *)result + 35) = -1073700844;
    v40 = *(_QWORD *)a3;
    *v7 = *(_QWORD *)a3;
    if ( !v40 )
      return result;
    i = *(_QWORD *)(v40 + 72);
    v41 = -1073741811;
    v42 = 2;
    if ( i )
    {
LABEL_54:
      result = (__int64 *)a6;
      goto LABEL_49;
    }
    v60 = *(_QWORD *)(v40 + 8);
    if ( *(int *)(v60 + 140) < 0 )
    {
LABEL_129:
      i = 0LL;
      goto LABEL_54;
    }
    v61 = *(const IN6_ADDR **)(v40 + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      if ( !IN6_IS_ADDR_UNSPECIFIED(v61) )
        goto LABEL_119;
    }
    else if ( *(_DWORD *)v61->u.Byte )
    {
      goto LABEL_119;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v40 + 32) + 24LL) != 4 )
    {
      v42 = 0;
LABEL_128:
      InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, v40, 0, v42);
      *(_DWORD *)(*(_QWORD *)(v40 + 8) + 140LL) = v41;
      v65 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(v65 + *(_QWORD *)(a1 + 128) + 12);
      goto LABEL_129;
    }
LABEL_119:
    v62 = *(struct _NET_BUFFER **)(v60 + 8);
    if ( v62->DataLength >= 8 )
    {
      DataBuffer = NdisGetDataBuffer(v62, 8u, (PVOID)(v40 + 88), 1u, 0);
      i = (__int64)DataBuffer;
      v64 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
      if ( (unsigned int)v64 >= 8 && (unsigned int)v64 <= v62->DataLength )
      {
        if ( DataBuffer[3] )
        {
          if ( (unsigned int)InetChecksumDatagramAf((_QWORD *)a1, (_QWORD *)v40, v64) == 0xFFFF )
            goto LABEL_124;
        }
        else if ( *(_WORD *)(a1 + 24) != 23 )
        {
LABEL_124:
          NetioAdvanceNetBuffer(v62, 8u);
          *(_DWORD *)(v40 + 48) += 8;
          *(_QWORD *)(v40 + 72) = i;
          goto LABEL_54;
        }
        v42 = 3;
        v41 = -1073741761;
      }
    }
    goto LABEL_128;
  }
  v22 = 5LL;
  if ( !v19 )
    goto LABEL_20;
  if ( v19 == -1 || v20 != *a4 && v20 )
  {
LABEL_133:
    v84 = 0;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
      McTemplateK0qqqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v13,
        5,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        5,
        1);
LABEL_139:
    v81 = 0;
    v83 = 0;
    goto LABEL_27;
  }
  v23 = *(_QWORD *)(a3 + 24);
  v22 = *(_QWORD *)(v19 + 16);
  if ( *(_WORD *)(a1 + 24) != 23 )
  {
    if ( *(_DWORD *)v22 == *(_DWORD *)v23 )
      goto LABEL_20;
LABEL_105:
    LODWORD(v22) = 5;
    goto LABEL_133;
  }
  if ( *(_QWORD *)(v22 + 8) != *(_QWORD *)(v23 + 8) || *(_QWORD *)v22 != *(_QWORD *)v23 )
    goto LABEL_105;
LABEL_20:
  v24 = *(_QWORD *)(a1 + 48);
  v95[0] = v13;
  v95[1] = a3;
  v84 = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(v24 + 56))(v95, v13, v22);
  if ( !v84 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
      McTemplateK0qqqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v13,
        v22,
        *(_DWORD *)(a3 + 44),
        *(_WORD *)(a1 + 24),
        0,
        0LL,
        0,
        0LL,
        6,
        1);
    goto LABEL_139;
  }
  v25 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 64), *(_WORD *)(a1 + 24), 0x11u, a4[1], *a4, v78, a3, v79, 8, 0);
  if ( !v25 || v25 == 3 )
  {
    if ( (dword_1C01F6F34 & 0x20000) != 0 )
    {
      InetSetSockAddr(
        *(_WORD *)(a1 + 24),
        0,
        (__int64)v106,
        **(__int128 ***)(*(_QWORD *)(a3 + 32) + 16LL),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 16LL) + 8LL),
        a4[1]);
      InetSetSockAddr(*(_WORD *)(a1 + 24), 0, (__int64)v105, *(__int128 **)(a3 + 24), *(_DWORD *)(a3 + 20), *a4);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
      {
        v66 = SOCKADDR_SIZE(*(_WORD *)(a1 + 24));
        McTemplateK0qqqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v66,
          v67,
          17,
          v67,
          v66,
          (__int64)v106,
          v66,
          (__int64)v105,
          7,
          1);
      }
    }
    MessageIndication = 0LL;
  }
  else
  {
    if ( v25 == 2 )
    {
      v90 = 0LL;
      goto LABEL_70;
    }
    MessageIndication = UdpCreateMessageIndication(a1, a2, v88, v82, v8, a3, (__int64)a4, 0);
  }
  v90 = MessageIndication;
  if ( !MessageIndication )
  {
LABEL_70:
    v81 = 0;
    v83 = 1;
    goto LABEL_27;
  }
  v81 = 1;
  v83 = 0;
  v89 = (_QWORD *)MessageIndication;
LABEL_27:
  i = *(_QWORD *)a3;
  while ( i )
  {
    v28 = *(__int16 **)(i + 72);
    if ( !v28 )
    {
      v45 = *(_QWORD *)(i + 8);
      if ( *(int *)(v45 + 140) < 0 )
      {
        v75 = a6;
        *a6 = 0LL;
        goto LABEL_179;
      }
      v46 = *(_QWORD *)(i + 24);
      if ( *(_WORD *)(a1 + 24) != 23 )
      {
        if ( *(_DWORD *)v46 )
          goto LABEL_74;
LABEL_151:
        if ( *(_DWORD *)(*(_QWORD *)(i + 32) + 24LL) == 4 )
          goto LABEL_74;
        v68 = 0;
LABEL_164:
        v71 = -1073741811;
LABEL_165:
        InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, 0, 0, i, 0, v68);
        *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = v71;
        v72 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(v72 + *(_QWORD *)(a1 + 128) + 12);
        v28 = 0LL;
        goto LABEL_30;
      }
      if ( !*(_WORD *)v46
        && !*(_WORD *)(v46 + 2)
        && !*(_WORD *)(v46 + 4)
        && !*(_WORD *)(v46 + 6)
        && !*(_WORD *)(v46 + 8)
        && !*(_WORD *)(v46 + 10)
        && !*(_WORD *)(v46 + 12)
        && !*(_WORD *)(v46 + 14) )
      {
        goto LABEL_151;
      }
LABEL_74:
      v47 = *(struct _NET_BUFFER **)(v45 + 8);
      NetBuffer = v47;
      if ( v47->DataLength < 8
        || (v28 = (__int16 *)NdisGetDataBuffer(v47, 8u, (PVOID)(i + 88), 1u, 0),
            v48 = (unsigned __int16)__ROR2__(v28[2], 8),
            v87 = v48,
            (unsigned __int16)v48 < 8u)
        || (v49 = NetBuffer, v48 > NetBuffer->DataLength) )
      {
        v68 = 2;
        goto LABEL_164;
      }
      if ( v28[3] )
      {
        v50 = (_QWORD *)WfpNblInfoGet(*(_QWORD *)(i + 8));
        if ( v50 )
        {
          if ( v50 != MmBadPointer )
          {
            v51 = (_DWORD *)v50[3];
            if ( v51 )
            {
              if ( (*v51 & 0x100000) != 0 )
              {
LABEL_84:
                v49 = NetBuffer;
LABEL_85:
                v55 = v49->CurrentMdlOffset + 8;
                if ( v55 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
                {
                  NdisAdvanceNetBufferDataStart(NetBuffer, 8u, 0, 0LL);
                }
                else
                {
                  NetBuffer->DataOffset += 8;
                  NetBuffer->DataLength -= 8;
                  NetBuffer->CurrentMdlOffset = v55;
                }
                *(_DWORD *)(i + 48) += 8;
                *(_QWORD *)(i + 72) = v28;
                goto LABEL_30;
              }
            }
          }
        }
        v13 = *(_QWORD *)(a1 + 32);
        v52 = *(_QWORD *)(i + 8);
        v53 = *(_DWORD *)(v13 + 16);
        if ( v53 == 6 )
        {
          v69 = *(_DWORD *)(v52 + 144);
          if ( (v69 & 8) != 0 )
            goto LABEL_84;
          if ( (v69 & 1) == 0 )
            goto LABEL_161;
        }
        else
        {
          if ( v53 != 17 )
            goto LABEL_161;
          v54 = *(_DWORD *)(v52 + 144);
          if ( (v54 & 0x10) != 0 )
            goto LABEL_84;
          if ( (v54 & 2) == 0 )
          {
LABEL_161:
            v97[0] = *(_QWORD *)(a1 + 40);
            v97[1] = *(_QWORD *)(v52 + 8);
            v97[2] = *(_QWORD *)(i + 24);
            v97[3] = **(_QWORD **)(*(_QWORD *)(i + 32) + 16LL);
            v98 = *(_DWORD *)(v13 + 16);
            v100 = v87;
            v70 = *(_QWORD *)(a1 + 48);
            v99 = 0;
            if ( (*(unsigned int (__fastcall **)(_QWORD *))(v70 + 8))(v97) == 0xFFFF )
              goto LABEL_84;
          }
        }
      }
      else if ( *(_WORD *)(a1 + 24) != 23 )
      {
        goto LABEL_85;
      }
      v68 = 3;
      v71 = -1073741761;
      goto LABEL_165;
    }
LABEL_30:
    *a6 = v28;
    if ( !v28 )
    {
      v75 = a6;
LABEL_179:
      for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
      {
        v76 = UdpBeginDelivery(a1, i);
        *v75 = v76;
        if ( v76 )
          break;
      }
      break;
    }
    v29 = v28[1];
    if ( a4[1] != v29 || v91 != *(_QWORD *)(i + 32) )
      break;
    if ( v19 )
    {
      if ( v19 != -1 && (v86 == *v28 || !v86) )
      {
        v13 = *(_QWORD *)(i + 24);
        v22 = *(_QWORD *)(v19 + 16);
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          if ( *(_QWORD *)(v22 + 8) == *(_QWORD *)(v13 + 8) && *(_QWORD *)v22 == *(_QWORD *)v13 )
            goto LABEL_59;
        }
        else if ( *(_DWORD *)v22 == *(_DWORD *)v13 )
        {
          goto LABEL_59;
        }
      }
      v84 = 0;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
        McTemplateK0qqqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v13,
          v22,
          *(_DWORD *)(i + 44),
          *(_WORD *)(a1 + 24),
          0,
          0LL,
          0,
          0LL,
          5,
          1);
LABEL_67:
      i = *(_QWORD *)i;
    }
    else
    {
LABEL_59:
      if ( (unsigned int)(*(_DWORD *)(v91 + 24) - 3) > 1 )
      {
        v84 = 1;
      }
      else if ( !v84 )
      {
        goto LABEL_67;
      }
      v43 = InetInspectReceiveDatagram(
              a2,
              *(_QWORD *)(a2 + 64),
              *(_WORD *)(a1 + 24),
              0x11u,
              v29,
              *v28,
              v78,
              i,
              v79,
              8,
              0);
      if ( !v43 || v43 == 3 )
      {
        if ( (dword_1C01F6F34 & 0x20000) != 0 )
        {
          InetSetSockAddr(
            *(_WORD *)(a1 + 24),
            0,
            (__int64)v108,
            **(__int128 ***)(*(_QWORD *)(i + 32) + 16LL),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(i + 32) + 16LL) + 8LL),
            v28[1]);
          InetSetSockAddr(*(_WORD *)(a1 + 24), 0, (__int64)v107, *(__int128 **)(i + 24), *(_DWORD *)(i + 20), *v28);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x20000) != 0 )
          {
            v73 = SOCKADDR_SIZE(*(_WORD *)(a1 + 24));
            McTemplateK0qqqbqbqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v73,
              v74,
              17,
              v74,
              v73,
              (__int64)v108,
              v73,
              (__int64)v107,
              7,
              1);
          }
        }
        v44 = 0LL;
      }
      else
      {
        if ( v43 == 2 )
        {
          *v89 = 0LL;
          goto LABEL_91;
        }
        v44 = UdpCreateMessageIndication(a1, a2, v88, v82, v8, i, (__int64)v28, 0);
      }
      *v89 = v44;
      if ( v44 )
      {
        ++v81;
        v89 = (_QWORD *)v44;
        goto LABEL_67;
      }
LABEL_91:
      ++v83;
      i = *(_QWORD *)i;
    }
  }
  *v89 = 0LL;
  if ( v90 )
  {
    v30 = *(_DWORD *)(v91 + 24);
    if ( v30 == 3 )
    {
      v93 = 6;
    }
    else
    {
      v31 = 4;
      if ( v30 == 4 )
        v31 = 5;
      v93 = v31;
    }
    v32 = *(_QWORD *)(a2 + 144);
    v33 = *(_QWORD *)(a2 + 152);
    v94 = (_QWORD *)v90;
    (*(void (__fastcall **)(__int64, int *))(v32 + 8))(v33, &v93);
    v34 = v94;
    while ( v34 )
    {
      v35 = v34;
      v34 = (_QWORD *)*v34;
      NetioDereferenceNetBufferList(v35[9], 0LL);
      v36 = (_QWORD *)v35[4];
      if ( v36 && v36 != v35 + 18 )
        ExFreePoolWithTag(v36, 0);
      FsbFree(v35);
    }
  }
  if ( v80 )
  {
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
    if ( *(_QWORD *)(a2 + 136) )
      UdpEndpointSignalNotificationChannelEvent(a2, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  }
  if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v96[0] = v19;
    v96[1] = 0LL;
    v37 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 80LL);
    if ( v37 == IpNlpLeavePath )
    {
      v21 = *(_DWORD *)(v19 + 136) == 0;
      *(_DWORD *)(v19 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v21 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 136), 0xFFFFFFFF) == 1 )
      {
        v57 = *(_DWORD **)(v19 + 216);
        if ( v57 )
        {
          v77 = *(_DWORD *)(v19 + 208);
          if ( v77 )
          {
            if ( !*(_BYTE *)(v19 + 128) && !v57[29] && v77 > v57[30] )
              --v57[33];
            --*(_DWORD *)(*(_QWORD *)(v19 + 216) + 124LL);
          }
          IppDereferenceRoute(*(_QWORD *)(v19 + 216));
          *(_QWORD *)(v19 + 216) = 0LL;
        }
        v58 = *(_DWORD **)(v19 + 224);
        if ( v58 )
        {
          if ( *v58 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v58);
          }
          else if ( *v58 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v58);
          }
          *(_QWORD *)(v19 + 224) = 0LL;
        }
        if ( *(_QWORD *)v19 )
          IppDereferenceLocalAddress(*(_QWORD *)v19);
        v59 = *(void **)(v19 + 232);
        if ( v59 )
          ExFreePoolWithTag(v59, 0x676E7049u);
        FsbFree(v19);
      }
    }
    else
    {
      ((void (__fastcall *)(_QWORD *))v37)(v96);
    }
  }
  if ( v83 || v81 )
  {
    v38 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + v38) += v81;
    *(_DWORD *)(v38 + *(_QWORD *)(a1 + 128) + 12) += v83;
  }
  result = v92;
LABEL_49:
  *result = i;
  return result;
}
