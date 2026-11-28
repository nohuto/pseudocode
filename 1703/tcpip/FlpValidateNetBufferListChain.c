/*
 * XREFs of FlpValidateNetBufferListChain @ 0x1C0020860
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C00206E0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C00331E0 (Ipv4AddressType.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E368 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00ADA38 (IN6_IS_ADDR_ISATAP.c)
 *     Template_pqqqqqbqbqqq @ 0x1C00BE4D4 (Template_pqqqqqbqbqqq.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     CollectRecvFastPathFailureTelemetry @ 0x1C01A1A08 (CollectRecvFastPathFailureTelemetry.c)
 *     FlpAcceptPacket @ 0x1C01A1C98 (FlpAcceptPacket.c)
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, _QWORD **a2)
{
  __int64 v2; // r9
  _QWORD **v3; // r11
  __int64 v4; // r10
  unsigned __int16 v5; // r14
  __int64 v6; // r12
  _QWORD *v7; // r15
  _BYTE *v8; // rbp
  __int64 v9; // r13
  __int64 v10; // rcx
  char *v11; // rax
  char *v12; // rbx
  __int64 LockArray_high; // rcx
  unsigned int v14; // edi
  unsigned int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // rax
  bool v18; // zf
  _BYTE *v19; // r14
  char v20; // r12
  unsigned __int16 v21; // cx
  int v22; // eax
  unsigned __int64 v23; // rdx
  __int16 v24; // cx
  int v25; // eax
  int v26; // eax
  __int16 *v27; // rdi
  _BYTE *v28; // rcx
  unsigned __int16 v29; // bp
  char v30; // bl
  int v31; // ecx
  _QWORD *v32; // rbx
  unsigned int v33; // esi
  _QWORD *v34; // rcx
  int v35; // r8d
  __int64 result; // rax
  __int64 v37; // rdx
  char *v38; // rax
  __int64 v39; // rdx
  int v40; // eax
  unsigned int v41; // r9d
  int v42; // eax
  unsigned __int64 v43; // rdx
  unsigned int v44; // ebp
  __int16 *v45; // rcx
  __int16 v46; // bx
  __int16 v47; // di
  USHORT v48; // si
  __int16 v49; // ax
  __int16 v50; // cx
  char v51; // al
  __int16 v52; // ax
  __int64 v53; // rax
  NL_ADDRESS_TYPE v54; // eax
  __int16 v55; // dx
  __int64 v56; // rax
  NL_ADDRESS_TYPE v57; // eax
  const IN6_ADDR *v58; // rcx
  __int16 v59; // cx
  int v60; // eax
  _QWORD *v61; // rax
  char i; // dl
  int v63; // ecx
  int v64; // eax
  int v65; // eax
  int v66; // r8d
  unsigned int v67; // [rsp+80h] [rbp-78h]
  unsigned int v68; // [rsp+84h] [rbp-74h]
  _QWORD *v69; // [rsp+88h] [rbp-70h]
  __int16 *v70; // [rsp+90h] [rbp-68h]
  int v71; // [rsp+98h] [rbp-60h]
  _BYTE *v72; // [rsp+A0h] [rbp-58h]
  __int64 v73; // [rsp+A8h] [rbp-50h]
  char v76; // [rsp+110h] [rbp+18h]
  unsigned __int16 v77; // [rsp+118h] [rbp+20h]

  v2 = 0LL;
  v3 = a2;
  v69 = 0LL;
  v4 = a1;
  v67 = 0;
  v71 = 28;
  v5 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v77 = v5;
  if ( (*(_DWORD *)(a1 + 220) & 0x24) == 0 || (v76 = 1, (*(_DWORD *)(a1 + 1020) & 0x20) != 0) )
    v76 = 0;
  v6 = 16LL * (v5 & 1);
  v73 = v6;
  while ( 1 )
  {
    v7 = *v3;
    v8 = 0LL;
    v9 = (*v3)[1];
    *((_DWORD *)*v3 + 35) = 0;
    v10 = *(_QWORD *)(v9 + 8);
    if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
    {
      v11 = *(char **)(v10 + 24);
    }
    else
    {
      v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
      v4 = a1;
      v3 = a2;
      v2 = 0LL;
    }
    v12 = &v11[*(unsigned int *)(v9 + 16)];
    if ( (((_BYTE)v12 - 2) & 3) != 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      ++*((_DWORD *)FlGlobalPerProcessorStatistics + 15 * LockArray_high + 3);
    }
    v14 = (unsigned __int8)byte_1C01DFB02[v6] + 14;
    v15 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 40LL) - *(_DWORD *)(v9 + 16);
    if ( v15 < v14 )
    {
      v35 = 7;
      v71 = 7;
      goto LABEL_84;
    }
    if ( (*v12 & 1) != 0 )
    {
      v40 = memcmp(v12, &eui48_broadcast, 6uLL);
      v4 = a1;
      v3 = a2;
      v16 = 2 - (unsigned int)(v40 != 0);
      v2 = 0LL;
    }
    else
    {
      v16 = 0LL;
    }
    if ( (unsigned int)v16 > 1 || *((_WORD *)v12 + 6) != *(_WORD *)((char *)&AddressFamilyInformation + v6) )
    {
      v35 = 6;
      v71 = 6;
      goto LABEL_84;
    }
    if ( v76 )
    {
      LOBYTE(v2) = 1;
      v51 = FlpAcceptPacket(v12, v16, v4, v2);
      v3 = a2;
      if ( !v51 )
      {
        v35 = 27;
        v71 = 27;
        goto LABEL_84;
      }
      v4 = a1;
    }
    v17 = v7[18];
    v18 = v5 == 2;
    v19 = v12 + 14;
    if ( !v18 )
    {
      v20 = v12[20];
      v41 = (unsigned __int16)__ROR2__(*((_WORD *)v12 + 9), 8) + 40;
      v68 = v41;
      if ( v20 == 6 )
      {
        if ( (v17 & 8) == 0 )
        {
LABEL_189:
          v35 = 1;
          v71 = 1;
          goto LABEL_89;
        }
        v42 = 20;
        v43 = 60LL;
      }
      else
      {
        if ( v20 != 17 )
          goto LABEL_100;
        if ( (v17 & 0x10) == 0 )
        {
LABEL_88:
          v35 = 2;
          v71 = 2;
          goto LABEL_89;
        }
        v42 = 8;
        v43 = 48LL;
      }
      if ( v15 < v14 + v42 )
      {
LABEL_197:
        v35 = 10;
        v71 = 10;
        goto LABEL_89;
      }
      v44 = *(_DWORD *)v19;
      if ( (*v19 & 0xF0) != 0x60 || v41 < v43 || v41 > (unsigned __int64)*(unsigned int *)(v9 + 24) - 14 )
      {
        v8 = 0LL;
LABEL_100:
        v35 = 28;
LABEL_89:
        v5 = v77;
LABEL_84:
        v27 = 0LL;
LABEL_85:
        v20 = 0;
        goto LABEL_62;
      }
      v45 = (__int16 *)(v12 + 22);
      v72 = v12 + 22;
      if ( v12[22] == -1
        || (v46 = *v45) == 0
        && !*((_WORD *)v19 + 5)
        && !*((_WORD *)v19 + 6)
        && !*((_WORD *)v19 + 7)
        && !*((_WORD *)v19 + 8)
        && !*((_WORD *)v19 + 9)
        && !*((_WORD *)v19 + 10)
        && !*((_WORD *)v19 + 11) )
      {
LABEL_113:
        v8 = v72;
        v35 = 5;
        v27 = 0LL;
        v5 = v77;
        v71 = 5;
        goto LABEL_85;
      }
      v47 = *((_WORD *)v19 + 8);
      if ( ((v47 & 0xFFFD) != 0 || *((_WORD *)v19 + 9) != 0xFE5E)
        && (v46
         || ((v52 = *((_WORD *)v19 + 5)) != 0
          || (*((_WORD *)v19 + 6)
           || *((_WORD *)v19 + 7)
           || v47
           || *((_WORD *)v19 + 9)
           || !*((_WORD *)v19 + 10) && !v19[22] && v19[23] < 2u)
          && (*((_WORD *)v19 + 6) || *((_WORD *)v19 + 7) || v47 || *((_WORD *)v19 + 9) != 0xFFFF))
         && (v52 || *((_WORD *)v19 + 6) || *((_WORD *)v19 + 7) || v47 != -1 || *((_WORD *)v19 + 9))) )
      {
        v48 = in6addr_6to4prefix.u.Word[0];
        if ( v46 != in6addr_6to4prefix.u.Word[0] )
          goto LABEL_76;
        v53 = 1LL;
      }
      else
      {
        v48 = in6addr_6to4prefix.u.Word[0];
        v53 = 6LL;
      }
      v54 = Ipv4AddressType((const UCHAR *)&v45[v53]);
      v3 = a2;
      if ( v54 != NlatUnicast )
        goto LABEL_113;
      v4 = a1;
      v45 = (__int16 *)v72;
LABEL_76:
      if ( !v46 && !v45[1] && !v45[2] && !v45[3] && !v47 && !v45[5] && !v45[6] && v45[7] == 256 )
        goto LABEL_113;
      v27 = (__int16 *)(v19 + 24);
      v70 = (__int16 *)(v19 + 24);
      if ( v19[24] == 0xFF )
      {
        if ( v20 != 17 )
          goto LABEL_185;
      }
      else
      {
        v49 = *v27;
        if ( !*v27
          && !*((_WORD *)v19 + 13)
          && !*((_WORD *)v19 + 14)
          && !*((_WORD *)v19 + 15)
          && !*((_WORD *)v19 + 16)
          && !*((_WORD *)v19 + 17)
          && !*((_WORD *)v19 + 18)
          && !*((_WORD *)v19 + 19) )
        {
LABEL_173:
          if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v19 + 24))
            && !(unsigned __int8)IN6_IS_ADDR_ISATAP()
            && (*v27
             || *((_WORD *)v19 + 13)
             || *((_WORD *)v19 + 14)
             || *((_WORD *)v19 + 15)
             || *((_WORD *)v19 + 16)
             || *((_WORD *)v19 + 17)
             || !*((_WORD *)v19 + 18) && !v19[38] && v19[39] < 2u) )
          {
            IN6_IS_ADDR_V4MAPPED(v58);
          }
LABEL_185:
          v8 = v72;
          v35 = 6;
          v5 = v77;
          v71 = 6;
          goto LABEL_85;
        }
        v50 = *((_WORD *)v19 + 16);
        if ( (v50 & 0xFFFD) == 0 && *((_WORD *)v19 + 17) == 0xFE5E
          || !v49
          && ((v55 = *((_WORD *)v19 + 13)) == 0
           && (!*((_WORD *)v19 + 14)
            && !*((_WORD *)v19 + 15)
            && !v50
            && !*((_WORD *)v19 + 17)
            && (*((_WORD *)v19 + 18) || v19[38] || v19[39] >= 2u)
            || !*((_WORD *)v19 + 14) && !*((_WORD *)v19 + 15) && !v50 && *((_WORD *)v19 + 17) == 0xFFFF)
           || !v55 && !*((_WORD *)v19 + 14) && !*((_WORD *)v19 + 15) && v50 == -1 && !*((_WORD *)v19 + 17)) )
        {
          v56 = 6LL;
          goto LABEL_172;
        }
        if ( v49 == v48 )
        {
          v56 = 1LL;
LABEL_172:
          v57 = Ipv4AddressType((const UCHAR *)&v27[v56]);
          v4 = a1;
          v3 = a2;
          if ( v57 != NlatUnicast )
            goto LABEL_173;
        }
      }
      v28 = v19 + 40;
      v29 = (v44 >> 12) & 3;
      goto LABEL_34;
    }
    if ( (v17 & 0x20) == 0 )
    {
      v35 = 0;
      v71 = 0;
      goto LABEL_89;
    }
    v20 = v12[23];
    v21 = __ROR2__(*((_WORD *)v12 + 8), 8);
    v68 = v21;
    if ( v20 == 6 )
    {
      if ( (v17 & 8) == 0 )
        goto LABEL_189;
      v22 = 20;
      v23 = 40LL;
    }
    else
    {
      if ( v20 != 17 )
        goto LABEL_100;
      if ( (v17 & 0x10) == 0 )
        goto LABEL_88;
      v22 = 8;
      v23 = 28LL;
    }
    if ( v15 < v14 + v22 )
      goto LABEL_197;
    if ( *v19 != 69
      || v21 < v23
      || v21 > (unsigned __int64)*(unsigned int *)(v9 + 24) - 14
      || (v24 = *((_WORD *)v12 + 10), (__ROR2__(v24 & 0xFF1F, 8) & 0x1FFF) != 0)
      || (v24 & 0x20) != 0 )
    {
      v59 = *((_WORD *)v12 + 10);
      if ( (__ROR2__(v59 & 0xFF1F, 8) & 0x1FFF) != 0 )
        goto LABEL_196;
      v60 = 8;
      if ( *v19 == 69 )
        v60 = 28;
      v35 = v60;
      v71 = v60;
      if ( (v59 & 0x20) != 0 )
      {
LABEL_196:
        v35 = 4;
        v71 = 4;
      }
      goto LABEL_89;
    }
    v25 = *(_DWORD *)(v12 + 26);
    v8 = v12 + 26;
    v72 = v12 + 26;
    if ( (v25 & 0xF0) == 0xE0
      || v25 == -1
      || !v25
      || (_BYTE)v25 == 0
      || (*(_DWORD *)(v12 + 26) & 0xF0) == 240
      || *v8 == 127 )
    {
      v27 = 0LL;
      v35 = 5;
      v5 = v77;
      v71 = 5;
      goto LABEL_85;
    }
    v26 = *(_DWORD *)(v12 + 30);
    v27 = (__int16 *)(v12 + 30);
    v70 = (__int16 *)(v12 + 30);
    if ( ((v26 & 0xF0) == 0xE0
       || (unsigned int)(v26 - 1) > 0xFFFFFFFD
       || (_BYTE)v26 == 0
       || (*(_DWORD *)(v12 + 30) & 0xF0) == 240)
      && ((v26 & 0xF0) != 0xE0 || v20 != 17) )
    {
      v5 = v77;
      v35 = 6;
      v71 = 6;
      goto LABEL_85;
    }
    v28 = v12 + 34;
    v29 = v12[15] & 3;
LABEL_34:
    v30 = 0;
    if ( v20 != 6 )
      break;
    if ( v28[12] >> 4 != 5 )
    {
      v8 = v72;
      v35 = 17;
      v27 = v70;
      v5 = v77;
      v71 = 17;
      v20 = 6;
      goto LABEL_62;
    }
    v30 = v28[13] & 8;
LABEL_37:
    NetioInitializeNetBufferListAndFirstNetBufferContext(v7, FlpReturnNetBufferListChain, v4);
    *(_DWORD *)(v9 + 92) = v29 | *(_DWORD *)(v9 + 92) & 0xFFFFFFFC;
    if ( v30 )
      *((_DWORD *)v7 + 34) |= 0x80000000;
    else
      *((_DWORD *)v7 + 34) &= ~0x80000000;
    *((_DWORD *)v7 + 34) |= 0x20000000u;
    v4 = a1;
    v31 = *(_DWORD *)(v9 + 24) - v68 - 14;
    *(_DWORD *)(v9 + 24) -= v31;
    *(_DWORD *)(v9 + 88) += v31;
    v7[14] = v19;
    if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
      v7[34] = *(unsigned int *)(a1 + 936);
    v3 = a2;
    v32 = v7;
    v5 = v77;
    v33 = ++v67;
    v69 = v7;
    v34 = (_QWORD *)**a2;
    *a2 = v34;
    if ( !v34 )
    {
      v8 = v72;
      v35 = 28;
      v27 = v70;
      goto LABEL_43;
    }
    v6 = v73;
    v2 = 0LL;
  }
  if ( v77 != 23 || *((_WORD *)v28 + 3) )
  {
    if ( *((_WORD *)v28 + 1) == 0x9411 )
    {
      v8 = v72;
      v35 = 9;
      v5 = v77;
      v27 = v70;
      v71 = 9;
      goto LABEL_62;
    }
    goto LABEL_37;
  }
  v8 = v72;
  v35 = 18;
  v5 = 23;
  v27 = v70;
  v71 = 18;
LABEL_62:
  v33 = v67;
  v32 = v69;
LABEL_43:
  if ( *v3 && v35 != 28 )
  {
    if ( byte_1C01DFAF0 == 1 )
    {
      v37 = dword_1C01AD330[v35] + 15LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*((_DWORD *)FlGlobalPerProcessorStatistics + v37);
      v38 = (char *)FlGlobalPerProcessorStatistics;
      v39 = 60LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)((char *)FlGlobalPerProcessorStatistics + v39 + 56);
      if ( *(_DWORD *)&v38[v39 + 56] > 0xB71B0u )
      {
        byte_1C01DFAF0 = 0;
        CollectRecvFastPathFailureTelemetry();
        v3 = a2;
        v35 = v71;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v61 = *v3;
      for ( i = 0; v61; ++i )
        v61 = (_QWORD *)*v61;
      if ( v5 == 2 )
      {
        if ( dword_1C01DE0A4 == 1 )
        {
          if ( v27 )
            v63 = *(_DWORD *)v27;
          else
            v63 = 0;
          if ( v8 )
            v64 = *(_DWORD *)v8;
          else
            LOBYTE(v64) = 0;
          Template_pqqqqqbqbqqq(
            v63,
            (unsigned int)&TCPIP_RECEIVE_SLOW_PATH,
            v35,
            (_DWORD)v7,
            v20,
            2,
            v64,
            v63,
            0,
            0LL,
            0,
            0LL,
            v35,
            i,
            4);
        }
      }
      else if ( dword_1C01DE0A4 == 1 )
      {
        v65 = 16;
        if ( v27 )
          v66 = 16;
        else
          v66 = 0;
        if ( !v8 )
          v65 = 0;
        Template_pqqqqqbqbqqq(
          v5,
          (unsigned int)&TCPIP_RECEIVE_SLOW_PATH,
          v66,
          (_DWORD)v7,
          v20,
          v5,
          0,
          0,
          v65,
          (__int64)v8,
          v66,
          (__int64)v27,
          v71,
          i,
          6);
      }
    }
  }
  result = v33;
  if ( v32 )
    *v32 = 0LL;
  return result;
}
