/*
 * XREFs of FlpValidateNetBufferListChain @ 0x1C007E670
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C007E500 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0028EBC (IN6_IS_ADDR_UNSPECIFIED.c)
 *     Ipv4AddressType @ 0x1C006C710 (Ipv4AddressType.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007B11C (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00AC73C (IN6_IS_ADDR_ISATAP.c)
 *     Template_pqqqqqbqbqqq @ 0x1C00BAECC (Template_pqqqqqbqbqqq.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     FlpAcceptPacket @ 0x1C0188154 (FlpAcceptPacket.c)
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, _QWORD **a2)
{
  int v2; // ebp
  _QWORD **v3; // r8
  _QWORD *v5; // r14
  unsigned int v6; // esi
  unsigned __int16 v7; // r15
  _QWORD *v8; // r9
  __int64 v9; // r13
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // rcx
  char *v13; // r12
  UCHAR *v14; // r10
  const IN6_ADDR *v15; // rcx
  int v16; // r11d
  __int64 result; // rax
  unsigned int v18; // r10d
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rax
  IN6_ADDR *v22; // r11
  char v23; // cl
  unsigned int v24; // r12d
  unsigned int v25; // edx
  unsigned int v26; // r10d
  UCHAR *v27; // rdx
  __int16 v28; // r12
  USHORT v29; // cx
  USHORT v30; // r11
  IN6_ADDR *v31; // r12
  USHORT v32; // ax
  USHORT v33; // cx
  unsigned __int8 v34; // al
  UCHAR *v35; // rcx
  char v36; // r12
  int v37; // ecx
  _QWORD *v38; // rcx
  IN6_ADDR *v39; // r12
  unsigned __int16 v40; // cx
  __int64 v41; // rax
  unsigned int v42; // r10d
  USHORT v43; // cx
  int v44; // eax
  int v45; // eax
  const UCHAR *v46; // rcx
  char v47; // al
  USHORT v48; // ax
  NL_ADDRESS_TYPE v49; // eax
  const UCHAR *v50; // rcx
  NL_ADDRESS_TYPE v51; // eax
  USHORT v52; // cx
  _QWORD *v53; // rax
  char v54; // dl
  int v55; // eax
  int v56; // eax
  __int64 v57; // rbx
  int v58; // r8d
  char v59; // [rsp+80h] [rbp-78h]
  unsigned int v60; // [rsp+84h] [rbp-74h]
  unsigned __int16 v61; // [rsp+84h] [rbp-74h]
  unsigned int v62; // [rsp+88h] [rbp-70h]
  IN6_ADDR *a; // [rsp+90h] [rbp-68h]
  UCHAR *v64; // [rsp+98h] [rbp-60h]
  _QWORD *v65; // [rsp+A0h] [rbp-58h]
  __int64 v66; // [rsp+A8h] [rbp-50h]
  IN6_ADDR *v67; // [rsp+A8h] [rbp-50h]
  unsigned int v68; // [rsp+100h] [rbp+8h]
  char v69; // [rsp+100h] [rbp+8h]
  char v71; // [rsp+110h] [rbp+18h]
  unsigned int v72; // [rsp+118h] [rbp+20h]
  USHORT v73; // [rsp+118h] [rbp+20h]

  v2 = -1;
  v3 = a2;
  v5 = 0LL;
  v6 = 0;
  v7 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  if ( (*(_DWORD *)(a1 + 220) & 0x24) == 0 || (v71 = 1, (*(_DWORD *)(a1 + 1020) & 0x20) != 0) )
    v71 = 0;
  while ( 1 )
  {
    v8 = *v3;
    v65 = v8;
    v59 = 0;
    a = 0LL;
    v9 = (*v3)[1];
    *((_DWORD *)v8 + 35) = 0;
    v10 = *(_QWORD *)(v9 + 8);
    if ( (*(_BYTE *)(v10 + 10) & 5) != 0 )
    {
      v11 = *(char **)(v10 + 24);
    }
    else
    {
      v11 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000000u);
      v8 = v65;
      v3 = a2;
    }
    v12 = *(unsigned int *)(v9 + 16);
    v13 = &v11[v12];
    if ( (((_BYTE)v11 + (_BYTE)v12 - 2) & 3) != 0 )
    {
      v2 = 3;
LABEL_7:
      v14 = 0LL;
      v15 = 0LL;
      goto LABEL_8;
    }
    v66 = 16LL * (v7 & 1);
    v18 = *((unsigned __int8 *)&AddressFamilyInformation + v66 + 2) + 14;
    v68 = v18;
    v72 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 40LL) - v12;
    if ( v72 < v18 )
    {
      v2 = 7;
      goto LABEL_7;
    }
    if ( (*v13 & 1) != 0 )
    {
      v19 = memcmp(v13, &eui48_broadcast, 6uLL);
      v8 = v65;
      v3 = a2;
      v18 = v68;
      v20 = 2 - (unsigned int)(v19 != 0);
    }
    else
    {
      v20 = 0LL;
    }
    if ( (unsigned int)v20 > 1 || *((_WORD *)v13 + 6) != *(_WORD *)((char *)&AddressFamilyInformation + v66) )
    {
      v2 = 6;
      goto LABEL_7;
    }
    if ( v71 )
    {
      LOBYTE(v8) = 1;
      v47 = FlpAcceptPacket(v13, v20, a1, v8);
      v8 = v65;
      v3 = a2;
      if ( !v47 )
      {
        v2 = 27;
        goto LABEL_7;
      }
      v18 = v68;
    }
    v21 = v8[18];
    if ( v7 != 2 )
    {
      v22 = (IN6_ADDR *)(v13 + 14);
      v23 = v13[20];
      v24 = (unsigned __int16)__ROR2__(*((_WORD *)v13 + 9), 8) + 40;
      v67 = v22;
      v62 = v24;
      v69 = v23;
      if ( v23 == 6 )
      {
        if ( (v21 & 8) == 0 )
          goto LABEL_166;
        v25 = 20;
      }
      else
      {
        if ( v23 != 17 )
          goto LABEL_7;
        if ( (v21 & 0x10) == 0 )
        {
LABEL_175:
          v2 = 2;
          goto LABEL_7;
        }
        v25 = 8;
      }
      if ( v72 < v25 + v18 )
        goto LABEL_174;
      v26 = *(_DWORD *)v22->u.Byte;
      v60 = *(_DWORD *)v22->u.Byte;
      if ( (v22->u.Byte[0] & 0xF0) != 0x60
        || v24 < (unsigned __int64)v25 + 40
        || v24 > (unsigned __int64)*(unsigned int *)(v9 + 24) - 14 )
      {
        goto LABEL_7;
      }
      v27 = &v22->u.Byte[8];
      v64 = &v22->u.Byte[8];
      if ( v22->u.Byte[8] == 0xFF
        || (v28 = *(_WORD *)v27) == 0
        && !v22->u.Word[5]
        && !v22->u.Word[6]
        && !v22->u.Word[7]
        && !v22[1].u.Word[0]
        && !v22[1].u.Word[1]
        && !v22[1].u.Word[2]
        && !v22[1].u.Word[3] )
      {
LABEL_103:
        v14 = v64;
        v2 = 5;
        v15 = 0LL;
        goto LABEL_8;
      }
      v29 = v22[1].u.Word[0];
      v73 = v29;
      if ( ((v29 & 0xFFFD) != 0 || v22[1].u.Word[1] != 0xFE5E)
        && (v28
         || ((v48 = v22->u.Word[5]) != 0
          || (v22->u.Word[6]
           || v22->u.Word[7]
           || v29
           || v22[1].u.Word[1]
           || !v22[1].u.Word[2] && !v22[1].u.Byte[6] && v22[1].u.Byte[7] < 2u)
          && (v22->u.Word[6] || v22->u.Word[7] || v29 || v22[1].u.Word[1] != 0xFFFF))
         && (v48 || v22->u.Word[6] || v22->u.Word[7] || v29 != 0xFFFF || v22[1].u.Word[1])) )
      {
        v30 = in6addr_6to4prefix.u.Word[0];
        if ( v28 != in6addr_6to4prefix.u.Word[0] )
          goto LABEL_32;
        v46 = v27 + 2;
      }
      else
      {
        v46 = &v22[1].u.Byte[4];
      }
      v49 = Ipv4AddressType(v46);
      v8 = v65;
      v3 = a2;
      if ( v49 != NlatUnicast )
        goto LABEL_103;
      v29 = v73;
      v30 = in6addr_6to4prefix.u.Word[0];
      v26 = v60;
      v27 = v64;
LABEL_32:
      if ( !v28
        && !*((_WORD *)v27 + 1)
        && !*((_WORD *)v27 + 2)
        && !*((_WORD *)v27 + 3)
        && !v29
        && !*((_WORD *)v27 + 5)
        && !*((_WORD *)v27 + 6)
        && *((_WORD *)v27 + 7) == 256 )
      {
        goto LABEL_103;
      }
      v31 = v67;
      v15 = (IN6_ADDR *)((char *)v67 + 24);
      a = (IN6_ADDR *)((char *)v67 + 24);
      if ( v67[1].u.Byte[8] == 0xFF )
      {
        v34 = v69;
        if ( v69 != 17 )
          goto LABEL_190;
        goto LABEL_39;
      }
      v32 = v15->u.Word[0];
      if ( !v15->u.Word[0]
        && !v67[1].u.Word[5]
        && !v67[1].u.Word[6]
        && !v67[1].u.Word[7]
        && !v67[2].u.Word[0]
        && !v67[2].u.Word[1]
        && !v67[2].u.Word[2]
        && !v67[2].u.Word[3] )
      {
        goto LABEL_178;
      }
      v33 = v67[2].u.Word[0];
      if ( (v33 & 0xFFFD) == 0 )
      {
        v30 = in6addr_6to4prefix.u.Word[0];
        if ( v67[2].u.Word[1] == 0xFE5E )
          goto LABEL_159;
      }
      if ( v32 || v67[1].u.Word[5] )
        goto LABEL_37;
      v3 = a2;
      if ( !v67[1].u.Word[6] )
      {
        v8 = v65;
        if ( !v67[1].u.Word[7] && !v33 )
        {
          v30 = in6addr_6to4prefix.u.Word[0];
          if ( !v67[2].u.Word[1] )
          {
            v31 = v67;
            if ( v67[2].u.Word[2] )
              goto LABEL_159;
            v31 = v67;
            if ( v67[2].u.Byte[6] )
              goto LABEL_159;
            v31 = v67;
            if ( v67[2].u.Byte[7] >= 2u )
              goto LABEL_159;
          }
        }
      }
      if ( ((v31 = v67, v67[1].u.Word[6])
         || (v31 = v67, v67[1].u.Word[7])
         || v33
         || (v3 = a2, v31 = v67, v67[2].u.Word[1] != 0xFFFF))
        && (v67[1].u.Word[6] || v67[1].u.Word[7] || v33 != 0xFFFF || v67[2].u.Word[1]) )
      {
LABEL_37:
        if ( v32 != v30 )
        {
LABEL_38:
          v34 = v69;
LABEL_39:
          v35 = &v31[2].u.Byte[8];
          v16 = v34;
          v61 = (v26 >> 12) & 3;
          goto LABEL_40;
        }
        v50 = &v67[1].u.Byte[10];
      }
      else
      {
LABEL_159:
        v50 = &v67[2].u.Byte[4];
      }
      v51 = Ipv4AddressType(v50);
      v8 = v65;
      v3 = a2;
      if ( v51 != NlatUnicast )
      {
        v15 = (IN6_ADDR *)((char *)v67 + 24);
LABEL_178:
        if ( !IN6_IS_ADDR_UNSPECIFIED(v15)
          && !(unsigned __int8)IN6_IS_ADDR_ISATAP()
          && (v15->u.Word[0]
           || v15->u.Word[1]
           || v15->u.Word[2]
           || v15->u.Word[3]
           || v15->u.Word[4]
           || v15->u.Word[5]
           || !v15->u.Word[6] && !v15->u.Byte[14] && v15->u.Byte[15] < 2u) )
        {
          IN6_IS_ADDR_V4MAPPED(v15);
        }
LABEL_190:
        v14 = v64;
        v2 = 6;
        goto LABEL_8;
      }
      v26 = v60;
      goto LABEL_38;
    }
    v39 = (IN6_ADDR *)(v13 + 14);
    v67 = v39;
    if ( (v21 & 0x20) == 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    LOBYTE(v16) = v39->u.Byte[9];
    v40 = __ROR2__(v39->u.Word[1], 8);
    v62 = v40;
    if ( (_BYTE)v16 == 6 )
    {
      if ( (v21 & 8) == 0 )
      {
LABEL_166:
        v2 = 1;
        goto LABEL_7;
      }
      v41 = 20LL;
      v42 = v18 + 20;
    }
    else
    {
      if ( (_BYTE)v16 != 17 )
        goto LABEL_7;
      if ( (v21 & 0x10) == 0 )
        goto LABEL_175;
      v41 = 8LL;
      v42 = v18 + 8;
    }
    if ( v72 < v42 )
    {
LABEL_174:
      v2 = 10;
      goto LABEL_7;
    }
    if ( v39->u.Byte[0] != 69 )
      goto LABEL_170;
    if ( v40 < (unsigned __int64)(v41 + 20)
      || v40 > (unsigned __int64)*(unsigned int *)(v9 + 24) - 14
      || (v43 = v39->u.Word[3], (__ROR2__(v43 & 0xFF1F, 8) & 0x1FFF) != 0)
      || (v43 & 0x20) != 0 )
    {
      if ( v39->u.Byte[0] != 69 )
LABEL_170:
        v2 = 8;
      v52 = v39->u.Word[3];
      if ( (__ROR2__(v52 & 0xFF1F, 8) & 0x1FFF) != 0 || (v52 & 0x20) != 0 )
        v2 = 4;
      goto LABEL_7;
    }
    v44 = *(_DWORD *)&v39->u.Word[6];
    v14 = &v39->u.Byte[12];
    v64 = &v39->u.Byte[12];
    if ( (v44 & 0xF0) == 0xE0
      || v44 == -1
      || !v44
      || (_BYTE)v44 == 0
      || (*(_DWORD *)&v39->u.Word[6] & 0xF0) == 240
      || *v14 == 127 )
    {
      v15 = 0LL;
      v2 = 5;
      goto LABEL_8;
    }
    a = v39 + 1;
    v45 = *(_DWORD *)v39[1].u.Byte;
    if ( ((v45 & 0xF0) == 0xE0 || (unsigned int)(v45 - 1) > 0xFFFFFFFD || (_BYTE)v45 == 0 || (v45 & 0xF0) == 240)
      && ((v45 & 0xF0) != 0xE0 || (_BYTE)v16 != 17) )
    {
      v2 = 6;
LABEL_48:
      v14 = v64;
      v15 = a;
LABEL_8:
      LOBYTE(v16) = v59;
      goto LABEL_9;
    }
    v35 = &v39[1].u.Byte[4];
    v16 = (unsigned __int8)v16;
    v61 = v39->u.Byte[1] & 3;
LABEL_40:
    v36 = 0;
    v59 = v16;
    if ( v16 == 6 )
      break;
    if ( v7 == 23 && !*((_WORD *)v35 + 3) )
    {
      v14 = v64;
      v2 = 18;
      v15 = a;
      goto LABEL_9;
    }
    if ( *((_WORD *)v35 + 1) == 0x9411 )
    {
      v14 = v64;
      v2 = 9;
      v15 = a;
      goto LABEL_9;
    }
LABEL_43:
    NetioInitializeNetBufferListAndFirstNetBufferContext(v8, FlpReturnNetBufferListChain, a1);
    LODWORD(v8) = (_DWORD)v65;
    *(_DWORD *)(v9 + 92) ^= (*(_DWORD *)(v9 + 92) ^ v61) & 3;
    if ( v36 )
      *((_DWORD *)v65 + 34) |= 0x80000000;
    else
      *((_DWORD *)v65 + 34) &= ~0x80000000;
    *((_DWORD *)v65 + 34) |= 0x20000000u;
    v37 = *(_DWORD *)(v9 + 24) - v62 - 14;
    *(_DWORD *)(v9 + 24) -= v37;
    *(_DWORD *)(v9 + 88) += v37;
    v65[14] = v67;
    if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
      v65[34] = *(unsigned int *)(a1 + 936);
    v3 = a2;
    ++v6;
    v5 = v65;
    v38 = (_QWORD *)**a2;
    *a2 = v38;
    if ( !v38 )
      goto LABEL_48;
  }
  if ( v35[12] >> 4 == 5 )
  {
    v36 = v35[13] & 8;
    goto LABEL_43;
  }
  v14 = v64;
  v2 = 17;
  v15 = a;
LABEL_9:
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    v53 = *v3;
    if ( *v3 )
    {
      if ( v2 != -1 )
      {
        v54 = 0;
        do
        {
          v53 = (_QWORD *)*v53;
          ++v54;
        }
        while ( v53 );
        if ( v7 == 2 )
        {
          if ( dword_1C01B8064 == 1 )
          {
            if ( v15 )
              LODWORD(v15) = *(_DWORD *)v15->u.Byte;
            if ( v14 )
              v55 = *(_DWORD *)v14;
            else
              LOBYTE(v55) = 0;
            Template_pqqqqqbqbqqq(
              (_DWORD)v15,
              (unsigned int)&TCPIP_RECEIVE_SLOW_PATH,
              (_DWORD)v3,
              (_DWORD)v8,
              v16,
              2,
              v55,
              (char)v15,
              0,
              0LL,
              0,
              0LL,
              v2,
              v54,
              4);
          }
        }
        else if ( dword_1C01B8064 == 1 )
        {
          v56 = 16;
          if ( v15 )
          {
            v57 = (__int64)a;
            v58 = 16;
          }
          else
          {
            v57 = 0LL;
            v58 = 0;
          }
          if ( !v14 )
            v56 = 0;
          Template_pqqqqqbqbqqq(
            v7,
            (unsigned int)&TCPIP_RECEIVE_SLOW_PATH,
            v58,
            (_DWORD)v8,
            v16,
            v7,
            0,
            0,
            v56,
            (__int64)v14,
            v58,
            v57,
            v2,
            v54,
            6);
        }
      }
    }
  }
  result = v6;
  if ( v5 )
    *v5 = 0LL;
  return result;
}
