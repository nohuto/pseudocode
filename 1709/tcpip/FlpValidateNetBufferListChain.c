/*
 * XREFs of FlpValidateNetBufferListChain @ 0x1C0048C30
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0048AB0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C004A690 (Ipv4AddressType.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0069724 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009F7E8 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00A1E44 (IN6_IS_ADDR_ISATAP.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     McTemplateK0pqqqqqbqbqqq @ 0x1C016FA44 (McTemplateK0pqqqqqbqbqqq.c)
 *     CollectRecvFastPathFailureTelemetry @ 0x1C01B4378 (CollectRecvFastPathFailureTelemetry.c)
 *     FlpAcceptPacket @ 0x1C01B4618 (FlpAcceptPacket.c)
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, _QWORD **a2)
{
  __int64 v2; // r9
  __int64 v3; // r10
  __int16 v4; // r12
  char *v5; // r8
  _QWORD *v6; // r15
  int *v7; // r14
  __int64 v8; // r13
  __int64 v9; // rcx
  char *v10; // rax
  char *v11; // rbx
  unsigned int v12; // edi
  unsigned int v13; // esi
  __int64 v14; // rdx
  unsigned __int64 v15; // r11
  __int64 v16; // rax
  _BYTE *v17; // r14
  unsigned __int8 v18; // r12
  unsigned __int16 v19; // cx
  int v20; // eax
  unsigned __int64 v21; // rdx
  __int16 v22; // cx
  int v23; // eax
  __int16 *v24; // r8
  int v25; // eax
  int v26; // r8d
  unsigned int v27; // ebp
  _BYTE *v28; // rcx
  int v29; // edi
  char v30; // bl
  int v31; // ecx
  _QWORD *v32; // rbx
  unsigned int v33; // esi
  _QWORD *v34; // rcx
  int v35; // r10d
  char v36; // r13
  __int64 LockArray_high; // rcx
  __int64 result; // rax
  int v39; // eax
  unsigned int v40; // r9d
  int v41; // eax
  unsigned __int64 v42; // rdx
  unsigned int v43; // ebp
  __int16 v44; // bx
  __int16 v45; // di
  USHORT v46; // si
  const IN6_ADDR *v47; // r9
  USHORT v48; // ax
  __int16 v49; // cx
  __int64 v50; // rdx
  char *v51; // rax
  __int64 v52; // rdx
  char v53; // al
  __int16 v54; // ax
  __int64 v55; // rax
  NL_ADDRESS_TYPE v56; // eax
  __int16 v57; // dx
  __int64 v58; // rax
  NL_ADDRESS_TYPE v59; // eax
  __int64 v60; // rcx
  const IN6_ADDR *v61; // rcx
  __int64 v62; // r9
  __int16 v63; // cx
  int v64; // eax
  _QWORD *v65; // rax
  char i; // r9
  int v67; // ecx
  int v68; // eax
  unsigned int v69; // [rsp+80h] [rbp-98h]
  __int64 v70; // [rsp+88h] [rbp-90h]
  int *v71; // [rsp+90h] [rbp-88h]
  _QWORD *v72; // [rsp+98h] [rbp-80h]
  char v73; // [rsp+A0h] [rbp-78h]
  unsigned int v74; // [rsp+A8h] [rbp-70h]
  char *v75; // [rsp+B0h] [rbp-68h]
  __int64 v76; // [rsp+C0h] [rbp-58h]
  _QWORD **v78; // [rsp+128h] [rbp+10h]
  char v79; // [rsp+130h] [rbp+18h]
  __int16 v80; // [rsp+138h] [rbp+20h]

  v78 = a2;
  v2 = 0LL;
  v72 = 0LL;
  v3 = a1;
  v69 = 0;
  v73 = 28;
  v4 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v80 = v4;
  if ( (*(_DWORD *)(a1 + 220) & 0x24) == 0 || (v79 = 1, (*(_DWORD *)(a1 + 1016) & 0x20) != 0) )
    v79 = 0;
  v5 = &byte_1C01F1A9A[16 * (v4 & 1)];
  v76 = 16LL * (v4 & 1);
  v75 = v5;
  while ( 1 )
  {
    v6 = *a2;
    v7 = 0LL;
    v70 = 0LL;
    v8 = (*a2)[1];
    *((_DWORD *)*a2 + 35) = 0;
    v9 = *(_QWORD *)(v8 + 8);
    if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
    {
      v10 = *(char **)(v9 + 24);
    }
    else
    {
      v10 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000000u);
      v3 = a1;
      v2 = 0LL;
      v5 = v75;
    }
    v11 = &v10[*(unsigned int *)(v8 + 16)];
    if ( (((_BYTE)v11 - 2) & 3) != 0 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      ++*((_DWORD *)FlGlobalPerProcessorStatistics + 15 * LockArray_high + 3);
    }
    v12 = (unsigned __int8)*v5 + 14;
    v13 = *(_DWORD *)(*(_QWORD *)(v8 + 8) + 40LL) - *(_DWORD *)(v8 + 16);
    if ( v13 < v12 )
    {
      v35 = 7;
      v15 = 0x1C0000000uLL;
      goto LABEL_87;
    }
    if ( (*v11 & 1) != 0 )
    {
      v39 = memcmp(v11, &eui48_broadcast, 6uLL);
      v3 = a1;
      v14 = 2 - (unsigned int)(v39 != 0);
      v2 = 0LL;
    }
    else
    {
      v14 = 0LL;
    }
    v15 = 0x1C0000000uLL;
    if ( *((_WORD *)v11 + 6) != *(_WORD *)((char *)&AddressFamilyInformation + v76) || (unsigned int)v14 > 1 )
    {
      v35 = 6;
LABEL_87:
      v24 = 0LL;
      goto LABEL_46;
    }
    if ( v79 )
    {
      LOBYTE(v2) = 1;
      v53 = FlpAcceptPacket(v11, v14, v3, v2);
      v15 = 0x1C0000000uLL;
      if ( !v53 )
      {
        v35 = 27;
        goto LABEL_87;
      }
      v3 = a1;
    }
    v16 = v6[18];
    v17 = v11 + 14;
    if ( v4 == 2 )
      break;
    v18 = v11[20];
    v40 = (unsigned __int16)__ROR2__(*((_WORD *)v11 + 9), 8) + 40;
    v74 = v40;
    if ( v18 == 6 )
    {
      if ( (v16 & 8) == 0 )
      {
LABEL_192:
        v24 = 0LL;
        v35 = 1;
        v4 = v80;
        v7 = 0LL;
        goto LABEL_46;
      }
      v41 = 20;
      v42 = 60LL;
    }
    else
    {
      if ( v18 != 17 )
        goto LABEL_98;
      if ( (v16 & 0x10) == 0 )
      {
LABEL_199:
        v24 = 0LL;
        v35 = 2;
        v4 = v80;
        v7 = 0LL;
        goto LABEL_46;
      }
      v41 = 8;
      v42 = 48LL;
    }
    if ( v13 < v12 + v41 )
    {
LABEL_198:
      v24 = 0LL;
      v35 = 10;
      v4 = v80;
      v7 = 0LL;
LABEL_46:
      v36 = 0;
      goto LABEL_47;
    }
    v43 = *(_DWORD *)v17;
    if ( (*v17 & 0xF0) != 0x60 || v40 < v42 || v40 > (unsigned __int64)*(unsigned int *)(v8 + 24) - 14 )
    {
LABEL_98:
      v35 = 28;
      goto LABEL_99;
    }
    v24 = (__int16 *)(v11 + 22);
    v70 = (__int64)(v11 + 22);
    if ( v11[22] == -1
      || (v44 = *v24) == 0
      && !*((_WORD *)v17 + 5)
      && !*((_WORD *)v17 + 6)
      && !*((_WORD *)v17 + 7)
      && !*((_WORD *)v17 + 8)
      && !*((_WORD *)v17 + 9)
      && !*((_WORD *)v17 + 10)
      && !*((_WORD *)v17 + 11) )
    {
LABEL_45:
      v7 = 0LL;
      v35 = 5;
      v4 = v80;
      goto LABEL_46;
    }
    v45 = *((_WORD *)v17 + 8);
    if ( ((v45 & 0xFFFD) != 0 || *((_WORD *)v17 + 9) != 0xFE5E)
      && (v44
       || ((v54 = *((_WORD *)v17 + 5)) != 0
        || (*((_WORD *)v17 + 6)
         || *((_WORD *)v17 + 7)
         || v45
         || *((_WORD *)v17 + 9)
         || !*((_WORD *)v17 + 10) && !v17[22] && v17[23] < 2u)
        && (*((_WORD *)v17 + 6) || *((_WORD *)v17 + 7) || v45 || *((_WORD *)v17 + 9) != 0xFFFF))
       && (v54 || *((_WORD *)v17 + 6) || *((_WORD *)v17 + 7) || v45 != -1 || *((_WORD *)v17 + 9))) )
    {
      v46 = in6addr_6to4prefix.u.Word[0];
      if ( v44 != in6addr_6to4prefix.u.Word[0] )
        goto LABEL_73;
      v55 = 1LL;
    }
    else
    {
      v46 = in6addr_6to4prefix.u.Word[0];
      v55 = 6LL;
    }
    v56 = Ipv4AddressType((const UCHAR *)&v24[v55]);
    v24 = (__int16 *)v70;
    v15 = 0x1C0000000uLL;
    if ( v56 != NlatUnicast )
      goto LABEL_45;
    v3 = a1;
LABEL_73:
    if ( !v44 && !v24[1] && !v24[2] && !v24[3] && !v45 && !v24[5] && !v24[6] && v24[7] == 256 )
      goto LABEL_45;
    v47 = (const IN6_ADDR *)(v17 + 24);
    v71 = (int *)(v17 + 24);
    if ( v17[24] == 0xFF )
    {
      if ( v18 != 17 )
        goto LABEL_188;
      goto LABEL_79;
    }
    v48 = v47->u.Word[0];
    if ( !v47->u.Word[0]
      && !*((_WORD *)v17 + 13)
      && !*((_WORD *)v17 + 14)
      && !*((_WORD *)v17 + 15)
      && !*((_WORD *)v17 + 16)
      && !*((_WORD *)v17 + 17)
      && !*((_WORD *)v17 + 18)
      && !*((_WORD *)v17 + 19) )
    {
      goto LABEL_175;
    }
    v49 = *((_WORD *)v17 + 16);
    if ( ((v49 & 0xFFFD) != 0 || *((_WORD *)v17 + 17) != 0xFE5E)
      && (v48
       || ((v57 = *((_WORD *)v17 + 13)) != 0
        || (*((_WORD *)v17 + 14)
         || *((_WORD *)v17 + 15)
         || v49
         || *((_WORD *)v17 + 17)
         || !*((_WORD *)v17 + 18) && !v17[38] && v17[39] < 2u)
        && (*((_WORD *)v17 + 14) || *((_WORD *)v17 + 15) || v49 || *((_WORD *)v17 + 17) != 0xFFFF))
       && (v57 || *((_WORD *)v17 + 14) || *((_WORD *)v17 + 15) || v49 != -1 || *((_WORD *)v17 + 17))) )
    {
      if ( v48 != v46 )
        goto LABEL_79;
      v58 = 2LL;
    }
    else
    {
      v58 = 12LL;
    }
    v59 = Ipv4AddressType(&v47->u.Byte[v58]);
    v3 = a1;
    v15 = 0x1C0000000uLL;
    v24 = (__int16 *)v70;
    if ( v59 != NlatUnicast )
    {
      v47 = (const IN6_ADDR *)(v17 + 24);
LABEL_175:
      if ( !IN6_IS_ADDR_UNSPECIFIED(v47) && !(unsigned __int8)IN6_IS_ADDR_ISATAP(v60) )
      {
        if ( *(_WORD *)v62
          || *(_WORD *)(v62 + 2)
          || *(_WORD *)(v62 + 4)
          || *(_WORD *)(v62 + 6)
          || *(_WORD *)(v62 + 8)
          || *(_WORD *)(v62 + 10)
          || !*(_WORD *)(v62 + 12) && !*(_BYTE *)(v62 + 14) && *(_BYTE *)(v62 + 15) < 2u )
        {
          IN6_IS_ADDR_V4MAPPED(v61);
        }
        v24 = (__int16 *)v70;
      }
LABEL_188:
      v7 = (int *)(v17 + 24);
      v35 = 6;
      v4 = v80;
      goto LABEL_46;
    }
LABEL_79:
    v28 = v17 + 40;
    v27 = v43 >> 12;
LABEL_36:
    v29 = v18;
    v30 = 0;
    v4 = v80;
    if ( v29 != 6 )
    {
      if ( v80 != 23 || *((_WORD *)v28 + 3) )
      {
        if ( *((_WORD *)v28 + 1) != 0x9411 )
          goto LABEL_39;
        v7 = v71;
        v35 = 9;
        v36 = v29;
      }
      else
      {
        v7 = v71;
        v35 = 18;
        v36 = v29;
      }
LABEL_47:
      v32 = v72;
      v33 = v69;
      v73 = v35;
      goto LABEL_56;
    }
    if ( v28[12] >> 4 != 5 )
    {
      v7 = v71;
      v35 = 17;
      v32 = v72;
      v33 = v69;
      v73 = 17;
      v36 = 6;
      goto LABEL_56;
    }
    v30 = v28[13] & 8;
LABEL_39:
    NetioInitializeNetBufferListAndFirstNetBufferContext(v6, FlpReturnNetBufferListChain, v3);
    *(_DWORD *)(v8 + 92) ^= (*(_DWORD *)(v8 + 92) ^ (unsigned __int16)v27) & 3;
    if ( v30 )
      *((_DWORD *)v6 + 34) |= 0x80000000;
    else
      *((_DWORD *)v6 + 34) &= ~0x80000000;
    *((_DWORD *)v6 + 34) |= 0x20000000u;
    v3 = a1;
    v31 = *(_DWORD *)(v8 + 24) - v74 - 14;
    *(_DWORD *)(v8 + 24) -= v31;
    *(_DWORD *)(v8 + 88) += v31;
    v6[14] = v17;
    if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
      v6[34] = *(unsigned int *)(a1 + 936);
    a2 = v78;
    v32 = v6;
    v33 = v69 + 1;
    v72 = v6;
    ++v69;
    v34 = (_QWORD *)**v78;
    *v78 = v34;
    if ( !v34 )
    {
      v24 = (__int16 *)v70;
      v15 = 0x1C0000000uLL;
      v7 = v71;
      v36 = v29;
      v35 = 28;
      goto LABEL_56;
    }
    v5 = v75;
    v2 = 0LL;
  }
  if ( (v16 & 0x20) == 0 )
  {
    v24 = 0LL;
    v35 = 0;
    v7 = 0LL;
    goto LABEL_46;
  }
  v18 = v11[23];
  v19 = __ROR2__(*((_WORD *)v11 + 8), 8);
  v74 = v19;
  if ( v18 == 6 )
  {
    if ( (v16 & 8) == 0 )
      goto LABEL_192;
    v20 = 20;
    v21 = 40LL;
  }
  else
  {
    if ( v18 != 17 )
      goto LABEL_98;
    if ( (v16 & 0x10) == 0 )
      goto LABEL_199;
    v20 = 8;
    v21 = 28LL;
  }
  if ( v13 < v12 + v20 )
    goto LABEL_198;
  if ( *v17 == 69 && v19 >= v21 && v19 <= (unsigned __int64)*(unsigned int *)(v8 + 24) - 14 )
  {
    v22 = *((_WORD *)v11 + 10);
    if ( (__ROR2__(v22 & 0xFF1F, 8) & 0x1FFF) == 0 && (v22 & 0x20) == 0 )
    {
      v23 = *(_DWORD *)(v11 + 26);
      v24 = (__int16 *)(v11 + 26);
      v70 = (__int64)(v11 + 26);
      if ( (v23 & 0xF0) == 0xE0
        || v23 == -1
        || !v23
        || (_BYTE)v23 == 0
        || (*(_DWORD *)(v11 + 26) & 0xF0) == 240
        || *(_BYTE *)v24 == 127 )
      {
        goto LABEL_45;
      }
      v25 = *(_DWORD *)(v11 + 30);
      v71 = (int *)(v11 + 30);
      v26 = v25 & 0xF0;
      if ( v26 != 224 )
      {
        if ( (unsigned int)(v25 - 1) <= 0xFFFFFFFD && (_BYTE)v25 != 0 && v26 != 240 )
        {
LABEL_35:
          LOWORD(v27) = (unsigned __int8)v11[15];
          v28 = v11 + 34;
          v24 = (__int16 *)(v11 + 26);
          goto LABEL_36;
        }
        if ( v26 != 224 )
        {
LABEL_106:
          v24 = (__int16 *)(v11 + 26);
          v35 = 6;
          v4 = v80;
          v7 = (int *)(v11 + 30);
          goto LABEL_46;
        }
      }
      if ( v18 != 17 )
        goto LABEL_106;
      goto LABEL_35;
    }
  }
  v63 = *((_WORD *)v11 + 10);
  if ( (__ROR2__(v63 & 0xFF1F, 8) & 0x1FFF) != 0 )
    goto LABEL_197;
  v64 = 8;
  if ( *v17 == 69 )
    v64 = 28;
  v35 = v64;
  v73 = v64;
  if ( (v63 & 0x20) != 0 )
  {
LABEL_197:
    v24 = 0LL;
    v35 = 4;
    v4 = v80;
    v7 = 0LL;
    goto LABEL_46;
  }
LABEL_99:
  v24 = 0LL;
  v36 = 0;
  v4 = v80;
  v7 = 0LL;
  v32 = v72;
  v33 = v69;
LABEL_56:
  if ( *v78 && v35 != 28 )
  {
    if ( byte_1C01F1AB8 == 1 )
    {
      v50 = *(int *)(v15 + 4LL * v35 + 1839760) + 15LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*((_DWORD *)FlGlobalPerProcessorStatistics + v50);
      v51 = (char *)FlGlobalPerProcessorStatistics;
      v52 = 60LL * HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)((char *)FlGlobalPerProcessorStatistics + v52 + 56);
      if ( *(_DWORD *)&v51[v52 + 56] > 0xB71B0u )
      {
        byte_1C01F1AB8 = 0;
        CollectRecvFastPathFailureTelemetry();
        v24 = (__int16 *)v70;
        LOBYTE(v35) = v73;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v65 = *v78;
      for ( i = 0; v65; ++i )
        v65 = (_QWORD *)*v65;
      if ( v4 == 2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          if ( v7 )
            v67 = *v7;
          else
            LOBYTE(v67) = 0;
          if ( v24 )
            v68 = *(_DWORD *)v24;
          else
            LOBYTE(v68) = 0;
          McTemplateK0pqqqqqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_RECEIVE_SLOW_PATH,
            (_DWORD)v24,
            (_DWORD)v6,
            v36,
            2,
            v68,
            v67,
            0,
            0LL,
            0,
            0LL,
            v35,
            i,
            4);
        }
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        McTemplateK0pqqqqqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_RECEIVE_SLOW_PATH,
          v7 != 0LL ? 0x10 : 0,
          (_DWORD)v6,
          v36,
          v4,
          0,
          0,
          v70 != 0 ? 0x10 : 0,
          v70,
          v7 != 0LL ? 0x10 : 0,
          (__int64)v7,
          v35,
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
