/*
 * XREFs of FlpValidateNetBufferListChain @ 0x1C0053780
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0053100 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C004D340 (Ipv4AddressType.c)
 *     Ipv6AddressType @ 0x1C004DFB0 (Ipv6AddressType.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C00576A4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     Template_pqqqqqbqbqqq @ 0x1C00C363C (Template_pqqqqqbqbqqq.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     FlpAcceptPacket @ 0x1C01979F4 (FlpAcceptPacket.c)
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, _QWORD **a2, __int64 a3)
{
  _QWORD **v3; // rdi
  unsigned int v4; // r15d
  __int64 v5; // r10
  unsigned __int16 v6; // bp
  unsigned __int16 v7; // dx
  bool v8; // r12
  _QWORD *v9; // rsi
  _WORD *v10; // r13
  __int16 *v11; // r14
  _DWORD *v12; // r9
  __int64 v13; // rcx
  char *v14; // rax
  __int64 v15; // rcx
  char *v16; // rbx
  unsigned int v17; // edi
  unsigned int v18; // esi
  __int64 v19; // rcx
  char v20; // al
  __int64 v21; // rdx
  char *v22; // r12
  __int64 v23; // rax
  unsigned __int16 v24; // cx
  unsigned int v25; // ebp
  __int64 v26; // rax
  unsigned int v27; // edi
  __int16 v28; // cx
  int v29; // eax
  int v30; // eax
  char v31; // al
  char *v32; // rbx
  int v33; // r10d
  unsigned __int16 v34; // r15
  unsigned __int8 v35; // bp
  unsigned int v36; // edx
  unsigned int v37; // r15d
  __int16 v38; // di
  __int16 v39; // bx
  __int16 v40; // ax
  const UCHAR *v41; // rcx
  unsigned __int16 v42; // dx
  const IN6_ADDR *v43; // rcx
  unsigned __int16 v44; // r9
  __int16 v45; // r9
  const UCHAR *v46; // rcx
  char v47; // di
  unsigned __int16 v48; // ax
  unsigned int v49; // edx
  int v50; // ecx
  _QWORD *v51; // rbx
  _QWORD *v52; // rcx
  int v53; // r9d
  __int16 v54; // cx
  _QWORD *v55; // rax
  char v56; // dl
  int v57; // ecx
  int v58; // eax
  int v59; // eax
  int v60; // r8d
  __int64 result; // rax
  unsigned __int16 v62; // [rsp+80h] [rbp-78h]
  char v63; // [rsp+84h] [rbp-74h]
  unsigned int v64; // [rsp+88h] [rbp-70h]
  unsigned int v65; // [rsp+8Ch] [rbp-6Ch]
  _QWORD *v66; // [rsp+90h] [rbp-68h]
  _QWORD *v67; // [rsp+98h] [rbp-60h]
  _DWORD *v68; // [rsp+A0h] [rbp-58h]
  unsigned __int8 *v69; // [rsp+A8h] [rbp-50h]
  bool i; // [rsp+110h] [rbp+18h]
  unsigned __int16 v73; // [rsp+118h] [rbp+20h]

  v3 = a2;
  v4 = 0;
  v5 = a1;
  v67 = 0LL;
  v64 = 0;
  v6 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v7 = v6 & 1;
  v73 = v6;
  v62 = v7;
  v8 = (*(_DWORD *)(a1 + 220) & 0x24) != 0 && (*(_DWORD *)(a1 + 1020) & 0x20) == 0;
  for ( i = v8; ; v8 = i )
  {
    v9 = *v3;
    v66 = v9;
    v10 = 0LL;
    v63 = 0;
    v11 = 0LL;
    v12 = (_DWORD *)(*v3)[1];
    *((_DWORD *)v9 + 35) = 0;
    v68 = v12;
    v13 = *((_QWORD *)v12 + 1);
    if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
    {
      v14 = *(char **)(v13 + 24);
    }
    else
    {
      v14 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
      v12 = v68;
      v5 = a1;
      v7 = v62;
    }
    v15 = (unsigned int)v12[4];
    v16 = &v14[v15];
    if ( (((_BYTE)v14 + (_BYTE)v15 - 2) & 3) != 0 )
    {
      LOBYTE(v33) = 0;
      v53 = 3;
      goto LABEL_173;
    }
    a3 = 16LL * v7;
    v69 = (unsigned __int8 *)&AddressFamilyInformation + a3 + 2;
    v17 = *v69 + 14;
    v18 = *(_DWORD *)(*((_QWORD *)v12 + 1) + 40LL) - v15;
    if ( v18 < v17 )
    {
      v53 = 7;
      goto LABEL_171;
    }
    if ( (*v16 & 1) != 0 )
    {
      v19 = 0LL;
      while ( 1 )
      {
        v20 = v16[v19++];
        if ( v20 != eui48_broadcast.Byte[v19 - 1] )
          break;
        if ( v19 == 6 )
        {
          v21 = 2LL;
          goto LABEL_18;
        }
      }
      v21 = 1LL;
    }
    else
    {
      v21 = 0LL;
    }
LABEL_18:
    if ( *((_WORD *)v16 + 6) != *(_WORD *)((char *)&AddressFamilyInformation + a3) || (unsigned int)v21 > 1 )
    {
      v53 = 6;
      goto LABEL_171;
    }
    if ( v8 )
    {
      LOBYTE(v12) = 1;
      if ( !(unsigned __int8)FlpAcceptPacket(v16, v21, v5, v12) )
      {
        v53 = 27;
        goto LABEL_171;
      }
      v12 = v68;
    }
    v22 = v16 + 14;
    v23 = v66[18];
    if ( v6 != 2 )
    {
      v35 = v16[20];
      LODWORD(a3) = (unsigned __int16)__ROR2__(*((_WORD *)v16 + 9), 8) + 40;
      v65 = a3;
      if ( v35 == 6 )
      {
        if ( (v23 & 8) == 0 )
        {
LABEL_147:
          v53 = 1;
          goto LABEL_170;
        }
        v36 = 20;
      }
      else
      {
        if ( v35 != 17 )
          goto LABEL_169;
        if ( (v23 & 0x10) == 0 )
        {
LABEL_157:
          v53 = 2;
          goto LABEL_170;
        }
        v36 = 8;
      }
      if ( v18 < v36 + v17 )
      {
LABEL_156:
        v53 = 10;
        goto LABEL_170;
      }
      v37 = *(_DWORD *)v22;
      if ( (*v22 & 0xF0) != 0x60
        || (unsigned int)a3 < (unsigned __int64)v36 + 40
        || (unsigned int)a3 > (unsigned __int64)(unsigned int)v12[6] - 14 )
      {
        v4 = v64;
LABEL_169:
        v53 = -1;
        goto LABEL_170;
      }
      v11 = (__int16 *)(v16 + 22);
      if ( v16[22] == -1
        || (v38 = *v11) == 0
        && !*((_WORD *)v16 + 12)
        && !*((_WORD *)v16 + 13)
        && !*((_WORD *)v16 + 14)
        && !*((_WORD *)v16 + 15)
        && !*((_WORD *)v16 + 16)
        && !*((_WORD *)v16 + 17)
        && !*((_WORD *)v16 + 18) )
      {
LABEL_164:
        v4 = v64;
        v53 = 5;
        goto LABEL_170;
      }
      v39 = *((_WORD *)v16 + 15);
      if ( ((v39 & 0xFFFD) != 0 || *((_WORD *)v22 + 9) != 0xFE5E)
        && (v38
         || ((v40 = *((_WORD *)v22 + 5)) != 0
          || (*((_WORD *)v22 + 6)
           || *((_WORD *)v22 + 7)
           || v39
           || *((_WORD *)v22 + 9)
           || !*((_WORD *)v22 + 10) && !v22[22] && (unsigned __int8)v22[23] < 2u)
          && (*((_WORD *)v22 + 6) || *((_WORD *)v22 + 7) || v39 || *((_WORD *)v22 + 9) != 0xFFFF))
         && (v40 || *((_WORD *)v22 + 6) || *((_WORD *)v22 + 7) || v39 != -1 || *((_WORD *)v22 + 9))) )
      {
        if ( v38 != in6addr_6to4prefix.u.Word[0] )
          goto LABEL_93;
        v41 = (const UCHAR *)(v22 + 10);
      }
      else
      {
        v41 = (const UCHAR *)(v22 + 20);
      }
      if ( Ipv4AddressType(v41) != NlatUnicast )
        goto LABEL_164;
LABEL_93:
      if ( !v38
        && !*((_WORD *)v22 + 5)
        && !*((_WORD *)v22 + 6)
        && !*((_WORD *)v22 + 7)
        && !v39
        && !*((_WORD *)v22 + 9)
        && !*((_WORD *)v22 + 10)
        && *((_WORD *)v22 + 11) == 256 )
      {
        goto LABEL_164;
      }
      v10 = v22 + 24;
      if ( v22[24] == -1 || IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v22 + 24)) )
      {
LABEL_125:
        if ( (unsigned int)Ipv6AddressType((__int16 *)v22 + 12) != 3 || v35 != 17 )
        {
          v4 = v64;
          v53 = 6;
          goto LABEL_170;
        }
        goto LABEL_127;
      }
      v44 = *((_WORD *)v22 + 16);
      if ( ((v44 & v42) != 0 || *((_WORD *)v22 + 17) != 0xFE5E)
        && (*v10
         || *((_WORD *)v22 + 13)
         || *((_WORD *)v22 + 14)
         || *((_WORD *)v22 + 15)
         || v44
         || *((_WORD *)v22 + 17)
         || !*((_WORD *)v22 + 18) && !v22[38] && (unsigned __int8)v22[39] < 2u)
        && !IN6_IS_ADDR_V4MAPPED(v43)
        && ((_WORD)a3
         || *((_WORD *)v22 + 13)
         || *((_WORD *)v22 + 14)
         || *((_WORD *)v22 + 15)
         || v45 != -1
         || *((_WORD *)v22 + 17)) )
      {
        if ( (_WORD)a3 != in6addr_6to4prefix.u.Word[0] )
          goto LABEL_127;
        v46 = (const UCHAR *)(v22 + 26);
      }
      else
      {
        v46 = (const UCHAR *)(v22 + 36);
      }
      if ( Ipv4AddressType(v46) != NlatUnicast )
        goto LABEL_125;
LABEL_127:
      v32 = v22 + 40;
      v33 = v35;
      v34 = (v37 >> 12) & 3;
      v25 = v65;
      goto LABEL_128;
    }
    if ( (v23 & 0x20) == 0 )
    {
      v53 = 0;
      goto LABEL_171;
    }
    LODWORD(a3) = (unsigned __int8)v16[23];
    v24 = __ROR2__(*((_WORD *)v16 + 8), 8);
    v25 = v24;
    if ( (_BYTE)a3 == 6 )
    {
      if ( (v23 & 8) == 0 )
        goto LABEL_147;
      v26 = 20LL;
      v27 = v17 + 20;
    }
    else
    {
      if ( (_BYTE)a3 != 17 )
        goto LABEL_169;
      if ( (v23 & 0x10) == 0 )
        goto LABEL_157;
      v26 = 8LL;
      v27 = v17 + 8;
    }
    if ( v18 < v27 )
      goto LABEL_156;
    if ( *v22 != 69 )
      goto LABEL_151;
    if ( v24 < (unsigned __int64)(v26 + 20)
      || v24 > (unsigned __int64)(unsigned int)v12[6] - 14
      || (v28 = *((_WORD *)v16 + 10), (__ROR2__(v28 & 0xFF1F, 8) & 0x1FFF) != 0)
      || (v28 & 0x20) != 0 )
    {
      if ( *v22 == 69 )
        v53 = -1;
      else
LABEL_151:
        v53 = 8;
      v54 = *((_WORD *)v16 + 10);
      if ( (__ROR2__(v54 & 0xFF1F, 8) & 0x1FFF) != 0 || (v54 & 0x20) != 0 )
        v53 = 4;
LABEL_170:
      v6 = v73;
LABEL_171:
      LOBYTE(v33) = v63;
LABEL_172:
      v3 = a2;
      LODWORD(v9) = (_DWORD)v66;
LABEL_173:
      v51 = v67;
      goto LABEL_174;
    }
    v29 = *(_DWORD *)(v16 + 26);
    v11 = (__int16 *)(v16 + 26);
    if ( (v29 & 0xF0) == 0xE0 || v29 == -1 || !v29 || !(_BYTE)v29 || (v29 & 0xF0) == 0xF0 || (_BYTE)v29 == 127 )
    {
      v53 = 5;
      goto LABEL_170;
    }
    v30 = *(_DWORD *)(v16 + 30);
    v10 = v16 + 30;
    if ( ((v30 & 0xF0) == 0xE0 || (unsigned int)(v30 - 1) > 0xFFFFFFFD || !(_BYTE)v30 || (v30 & 0xF0) == 0xF0)
      && ((v30 & 0xF0) != 0xE0 || (_BYTE)a3 != 17) )
    {
      v53 = 6;
      goto LABEL_170;
    }
    v31 = v16[15];
    v32 = v16 + 34;
    v33 = (unsigned __int8)a3;
    v34 = v31 & 3;
LABEL_128:
    v47 = 0;
    v63 = v33;
    if ( v33 == 6 )
    {
      if ( (unsigned __int8)v32[12] >> 4 != 5 )
      {
        v6 = v73;
        v53 = 17;
        v4 = v64;
        goto LABEL_172;
      }
      v47 = v32[13] & 8;
    }
    else
    {
      if ( v73 == 23 && !*((_WORD *)v32 + 3) )
      {
        v6 = 23;
        v53 = 18;
        v4 = v64;
        goto LABEL_172;
      }
      if ( *((_WORD *)v32 + 1) == 0x9411 )
      {
        v6 = v73;
        v53 = 9;
        v4 = v64;
        goto LABEL_172;
      }
      if ( (unsigned int)EvaluateCurrentState(&g_Feature_1034313017_63649553_FeatureDescriptorDetails) )
      {
        v48 = __ROR2__(*((_WORD *)v32 + 2), 8);
        v49 = *v69;
        if ( v25 < v49 || v48 < 8u || v48 > v25 - v49 )
        {
          v4 = v64;
          v53 = 28;
          goto LABEL_170;
        }
      }
    }
    LODWORD(v9) = (_DWORD)v66;
    NetioInitializeNetBufferListAndFirstNetBufferContext(v66, FlpReturnNetBufferListChain, a1);
    v68[23] ^= (v68[23] ^ v34) & 3;
    if ( v47 )
      *((_DWORD *)v66 + 34) |= 0x80000000;
    else
      *((_DWORD *)v66 + 34) &= ~0x80000000;
    *((_DWORD *)v66 + 34) |= 0x20000000u;
    v5 = a1;
    v50 = v68[6] - v25 - 14;
    v68[6] -= v50;
    v68[22] += v50;
    v66[14] = v22;
    if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
      v66[34] = *(unsigned int *)(a1 + 936);
    v3 = a2;
    v51 = v66;
    v6 = v73;
    v4 = ++v64;
    v67 = v66;
    v52 = (_QWORD *)**a2;
    *a2 = v52;
    if ( !v52 )
      break;
    v7 = v62;
  }
  LOBYTE(v33) = v63;
  v53 = -1;
LABEL_174:
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    v55 = *v3;
    if ( *v3 )
    {
      if ( v53 != -1 )
      {
        v56 = 0;
        do
        {
          v55 = (_QWORD *)*v55;
          ++v56;
        }
        while ( v55 );
        if ( v6 == 2 )
        {
          if ( dword_1C01C9064 == 1 )
          {
            if ( v10 )
              v57 = *(_DWORD *)v10;
            else
              v57 = 0;
            if ( v11 )
              v58 = *(_DWORD *)v11;
            else
              LOBYTE(v58) = 0;
            Template_pqqqqqbqbqqq(
              v57,
              (unsigned int)&TCPIP_RECEIVE_SLOW_PATH,
              a3,
              (_DWORD)v9,
              v33,
              2,
              v58,
              v57,
              0,
              0LL,
              0,
              0LL,
              v53,
              v56,
              4);
          }
        }
        else if ( dword_1C01C9064 == 1 )
        {
          v59 = 16;
          if ( v10 )
          {
            v60 = 16;
          }
          else
          {
            v10 = 0LL;
            v60 = 0;
          }
          if ( !v11 )
          {
            v11 = 0LL;
            v59 = 0;
          }
          Template_pqqqqqbqbqqq(
            v6,
            (unsigned int)&TCPIP_RECEIVE_SLOW_PATH,
            v60,
            (_DWORD)v9,
            v33,
            v6,
            0,
            0,
            v59,
            (__int64)v11,
            v60,
            (__int64)v10,
            v53,
            v56,
            6);
        }
      }
    }
  }
  result = v4;
  if ( v51 )
    *v51 = 0LL;
  return result;
}
