/*
 * XREFs of UdpCreateMessageIndication @ 0x1C007F120
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C006A210 (UdpReceiveControlMessages.c)
 *     UdpDeliverDatagrams @ 0x1C007E7B0 (UdpDeliverDatagrams.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6UnicastAddressScope @ 0x1C002DC34 (Ipv6UnicastAddressScope.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C012894C (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     McTemplateK0pqqqbqbq @ 0x1C013CF54 (McTemplateK0pqqqbqbq.c)
 *     UdpQueryAncillaryData @ 0x1C013D3AC (UdpQueryAncillaryData.c)
 *     InetQueryAncillaryDataAf @ 0x1C01B1D9C (InetQueryAncillaryDataAf.c)
 */

__int64 __fastcall UdpCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int16 *a7,
        char a8)
{
  unsigned int v8; // r14d
  __int64 result; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  _WORD *v13; // r12
  _WORD *v14; // rdi
  __int64 v15; // rdx
  int v16; // r10d
  __int16 v17; // r11
  bool v18; // r8
  __int64 *v19; // rcx
  int v20; // eax
  __int128 *v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r11
  __int16 v24; // dx
  _BYTE *v25; // r8
  bool v26; // r9
  int v27; // eax
  unsigned int v28; // edi
  unsigned int v29; // r12d
  __int16 v30; // dx
  __int16 v31; // r8
  unsigned int v32; // r15d
  void (__fastcall *v33)(_QWORD, _DWORD *, __int64, _QWORD); // rdi
  char **v34; // rcx
  char *v35; // rsi
  __int64 v36; // r12
  char *v37; // r14
  struct _KPROCESS *v38; // rcx
  PVOID PoolWithTag; // rax
  __int64 v40; // rax
  int v41; // eax
  int *p_Size_4; // rdx
  int v43; // edx
  unsigned int v44; // eax
  unsigned int *p_Size; // rdx
  __int128 v46; // xmm0
  _WORD *v47; // r9
  __int128 v48; // xmm0
  const IN6_ADDR *v49; // rcx
  int v50; // edx
  PVOID v51; // rax
  __int64 v52; // r14
  __int64 v53; // rax
  __int64 v54; // rcx
  char v55; // r8
  unsigned int ProcessId; // eax
  int v57; // ecx
  __int64 v58; // r8
  _DWORD *v59; // rdx
  unsigned int v60; // eax
  signed __int64 v61; // rsi
  _DWORD *v62; // rcx
  __int64 v63; // rdx
  signed __int64 v64; // r14
  __int64 v65; // r8
  ADDRESS_FAMILY *v66; // r9
  ADDRESS_FAMILY *v67; // r10
  UCHAR v68; // al
  int v69; // r8d
  __int64 v70; // r9
  __int64 v71; // r10
  char v72; // r11
  PVOID P; // [rsp+60h] [rbp-A0h]
  unsigned int v74; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v75; // [rsp+70h] [rbp-90h]
  unsigned int Size; // [rsp+74h] [rbp-8Ch] BYREF
  int Size_4; // [rsp+78h] [rbp-88h] BYREF
  __int64 v78; // [rsp+80h] [rbp-80h]
  unsigned int v79; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v80; // [rsp+90h] [rbp-70h] BYREF
  __int64 v81; // [rsp+98h] [rbp-68h]
  int v82; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v83; // [rsp+A4h] [rbp-5Ch] BYREF
  _DWORD v84[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v85; // [rsp+B8h] [rbp-48h]
  __int16 v86; // [rsp+BAh] [rbp-46h]
  int v87; // [rsp+BCh] [rbp-44h]
  __int64 v88; // [rsp+C0h] [rbp-40h]
  _QWORD v89[3]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v90; // [rsp+E8h] [rbp-18h]
  PVOID v91; // [rsp+F0h] [rbp-10h]
  _QWORD v92[3]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v93; // [rsp+110h] [rbp+10h]
  PVOID v94; // [rsp+118h] [rbp+18h]
  _DWORD v95[6]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v96[16]; // [rsp+138h] [rbp+38h] BYREF
  __int16 v97; // [rsp+148h] [rbp+48h]
  __int16 v98; // [rsp+14Ah] [rbp+4Ah]
  int v99; // [rsp+14Ch] [rbp+4Ch]
  __int64 v100; // [rsp+150h] [rbp+50h]
  _QWORD v101[2]; // [rsp+158h] [rbp+58h] BYREF
  __int128 v102; // [rsp+168h] [rbp+68h] BYREF

  v8 = a4;
  v74 = a5;
  v81 = a3;
  v78 = a1;
  if ( a4 == -1 )
    v75 = -1;
  else
    v75 = a5 + a4;
  result = FsbAllocateAtDpcLevel(UdpMessageIndicationPool);
  v11 = result;
  if ( !result )
    return result;
  NetioReferenceNetBufferList(*(_QWORD *)(a6 + 8));
  *(_QWORD *)(v11 + 72) = *(_QWORD *)(a6 + 8);
  *(_QWORD *)v11 = 0LL;
  *(_QWORD *)(v11 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 8LL);
  *(_DWORD *)(v11 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 16LL);
  if ( a8 == 1 )
    v12 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL) + 24LL);
  else
    v12 = (unsigned __int16)__ROR2__(a7[2], 8) - 8LL;
  v13 = (_WORD *)(v11 + 80);
  *(_QWORD *)(v11 + 64) = 0LL;
  v14 = (_WORD *)(v11 + 112);
  *(_QWORD *)(v11 + 56) = v11 + 80;
  *(_QWORD *)(v11 + 48) = v11 + 112;
  *(_QWORD *)(v11 + 24) = v12;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a6 + 8), a2, 25LL);
  v15 = *(_QWORD *)(a2 + 32);
  v16 = 2;
  v17 = a7[1];
  v18 = v15 != v78;
  v19 = *(__int64 **)(*(_QWORD *)(a6 + 32) + 16LL);
  v20 = *((_DWORD *)v19 + 2);
  v21 = (__int128 *)*v19;
  if ( *(_WORD *)(v15 + 24) != 23 )
  {
    *(_DWORD *)(v11 + 84) = *(_DWORD *)v21;
    *v13 = 2;
    *(_WORD *)(v11 + 82) = v17;
    *(_QWORD *)(v11 + 88) = 0LL;
    goto LABEL_10;
  }
  *v13 = 23;
  *(_WORD *)(v11 + 82) = v17;
  if ( !v18 )
  {
    *(_DWORD *)(v11 + 84) = 0;
    v46 = *v21;
    *(_DWORD *)(v11 + 104) = v20;
    *(_OWORD *)(v11 + 88) = v46;
    if ( *(_BYTE *)(v11 + 88) == 0xFF )
      v43 = *(_BYTE *)(v11 + 89) & 0xF;
    else
      v43 = Ipv6UnicastAddressScope((IN6_ADDR *)(v11 + 88));
    if ( !*(_WORD *)(v11 + 88)
      && !*(_WORD *)(v11 + 90)
      && !*(_WORD *)(v11 + 92)
      && !*(_WORD *)(v11 + 94)
      && !*(_WORD *)(v11 + 96)
      && !*(_WORD *)(v11 + 98)
      && !*(_WORD *)(v11 + 100)
      && *(_WORD *)(v11 + 102) == 256
      || v43 == 14 )
    {
      *(_DWORD *)(v11 + 104) = 0;
    }
    goto LABEL_40;
  }
  *(_DWORD *)(v11 + 84) = 0;
  *(IN6_ADDR *)(v11 + 88) = in6addr_v4mappedprefix;
  *(_BYTE *)(v11 + 100) = *(_BYTE *)v21;
  *(_BYTE *)(v11 + 101) = *((_BYTE *)v21 + 1);
  *(_BYTE *)(v11 + 102) = *((_BYTE *)v21 + 2);
  *(_BYTE *)(v11 + 103) = *((_BYTE *)v21 + 3);
  *(_DWORD *)(v11 + 104) = v20;
  v41 = *(_DWORD *)v21;
  Size_4 = v41;
  if ( v41 == -1 )
    goto LABEL_101;
  p_Size_4 = &Size_4;
  if ( (v41 & 0xF0) == 0xE0 )
  {
    if ( (v41 & 0xFFFFFF) != 0xE0 )
    {
      if ( (_WORD)v41 == 0xFFEF )
      {
        v43 = 4;
      }
      else
      {
        v43 = 14;
        if ( (_BYTE)v41 == 0xEF )
          v43 = 5;
      }
      goto LABEL_38;
    }
    goto LABEL_101;
  }
  if ( ((unsigned __int8)&Size_4 & 3) != 0 )
  {
    v82 = v41;
    p_Size_4 = &v82;
  }
  if ( (unsigned __int16)*p_Size_4 == 0xFEA9 || (unsigned __int8)*p_Size_4 == 127 )
  {
LABEL_101:
    v43 = 2;
    goto LABEL_38;
  }
  v43 = 14;
LABEL_38:
  if ( v43 == 14 || *(_BYTE *)v21 == 127 )
    *(_DWORD *)(v11 + 104) = 0;
LABEL_40:
  if ( *(_DWORD *)(v11 + 104) >> 28 == v43 )
    *(_DWORD *)(v11 + 104) &= 0xFFFFFFFu;
LABEL_10:
  v22 = *(_QWORD *)(a2 + 32);
  v23 = v78;
  v24 = *a7;
  v25 = *(_BYTE **)(a6 + 24);
  v26 = v22 != v78;
  v27 = *(_DWORD *)(a6 + 20);
  if ( *(_WORD *)(v22 + 24) == 23 )
  {
    *(_WORD *)(v11 + 114) = v24;
    *v14 = 23;
    if ( v26 )
    {
      *(_DWORD *)(v11 + 116) = 0;
      *(IN6_ADDR *)(v11 + 120) = in6addr_v4mappedprefix;
      *(_BYTE *)(v11 + 132) = *v25;
      *(_BYTE *)(v11 + 133) = v25[1];
      *(_BYTE *)(v11 + 134) = v25[2];
      *(_BYTE *)(v11 + 135) = v25[3];
      *(_DWORD *)(v11 + 136) = v27;
      v44 = *(_DWORD *)v25;
      Size = v44;
      if ( v44 != -1 )
      {
        p_Size = &Size;
        if ( (v44 & 0xF0) == 0xE0 )
        {
          if ( (v44 & 0xFFFFFF) != 0xE0 )
          {
            if ( (_WORD)v44 == 0xFFEF )
            {
              v16 = 4;
            }
            else
            {
              v16 = 14;
              if ( (_BYTE)v44 == 0xEF )
                v16 = 5;
            }
          }
        }
        else
        {
          if ( ((unsigned __int8)&Size & 3) != 0 )
          {
            v83 = v44;
            p_Size = &v83;
          }
          if ( (unsigned __int16)*p_Size != 0xFEA9 && (unsigned __int8)*p_Size != 127 )
            v16 = 14;
        }
      }
      if ( v16 == 14 || *v25 == 127 )
        *(_DWORD *)(v11 + 136) = 0;
      if ( *(_DWORD *)(v11 + 136) >> 28 == v16 )
        *(_DWORD *)(v11 + 136) &= 0xFFFFFFFu;
    }
    else
    {
      *(_DWORD *)(v11 + 116) = 0;
      v47 = (_WORD *)(v11 + 120);
      v48 = *(_OWORD *)v25;
      *(_DWORD *)(v11 + 136) = v27;
      *(_OWORD *)(v11 + 120) = v48;
      if ( *(_BYTE *)(v11 + 120) == 0xFF )
      {
        v50 = *(_BYTE *)(v11 + 121) & 0xF;
      }
      else
      {
        v49 = (const IN6_ADDR *)(v11 + 120);
        if ( ((unsigned __int8)v47 & 1) != 0 )
        {
          v102 = v48;
          v49 = (const IN6_ADDR *)&v102;
        }
        if ( v49->u.Byte[0] == 0xFE && (v49->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v49) )
        {
          v50 = v16;
        }
        else if ( v55 == -2 && (*(_BYTE *)(v54 + 1) & 0xC0) == 0xC0 )
        {
          v50 = 5;
        }
        else
        {
          v50 = 14;
        }
      }
      if ( !*v47 && !v47[1] && !v47[2] && !v47[3] && !v47[4] && !v47[5] && !v47[6] && v47[7] == 256 || v50 == 14 )
        *(_DWORD *)(v11 + 136) = 0;
      if ( *(_DWORD *)(v11 + 136) >> 28 == v50 )
        *(_DWORD *)(v11 + 136) &= 0xFFFFFFFu;
    }
  }
  else
  {
    *(_DWORD *)(v11 + 116) = *(_DWORD *)v25;
    *v14 = v16;
    *(_WORD *)(v11 + 114) = v24;
    *(_QWORD *)(v11 + 120) = 0LL;
  }
  v28 = v75;
  v29 = v74;
  if ( v75 )
  {
    if ( v75 < 0x20 )
    {
      v79 = v8;
      PoolWithTag = (PVOID)(v11 + 144);
      if ( v8 )
      {
        if ( v8 != -1 )
          goto LABEL_25;
        if ( (int)InetQueryAncillaryDataAf(v23, v81, a6, 0, (__int64)&v79) >= 0 )
        {
          v8 = v79;
LABEL_135:
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v74 + v8, 0x44416E49u);
LABEL_26:
          P = PoolWithTag;
          if ( PoolWithTag )
          {
            memset(PoolWithTag, 0, v74 + v8);
            v89[2] = a6;
            v91 = P;
            v89[0] = *(_QWORD *)(v78 + 40);
            v89[1] = v81;
            v40 = *(_QWORD *)(v78 + 48);
            v90 = v74 + v8;
            if ( (*(int (__fastcall **)(_QWORD *))(v40 + 48))(v89) >= 0 )
            {
              v8 = v90;
              v28 = v75;
LABEL_29:
              *(_QWORD *)(v11 + 32) = P;
              goto LABEL_14;
            }
            if ( v11 == -144 )
            {
              ExFreePoolWithTag(P, 0);
              P = 0LL;
            }
            v28 = v75;
          }
LABEL_146:
          v8 = 0;
          goto LABEL_29;
        }
      }
      else if ( v74 )
      {
LABEL_25:
        if ( v11 != -144 )
          goto LABEL_26;
        goto LABEL_135;
      }
LABEL_145:
      P = 0LL;
      goto LABEL_146;
    }
    v80 = v8;
    if ( v8 )
    {
      if ( v8 == -1 )
      {
        v52 = v23;
        if ( (int)InetQueryAncillaryDataAf(v23, v81, a6, 0, (__int64)&v80) < 0 )
          goto LABEL_145;
        Size = v74 + v80;
        v51 = ExAllocatePoolWithTag((POOL_TYPE)512, v74 + v80, 0x44416E49u);
LABEL_72:
        P = v51;
        if ( !v51 )
          goto LABEL_146;
        memset(v51, 0, Size);
        v92[0] = *(_QWORD *)(v52 + 40);
        v92[1] = v81;
        v94 = P;
        v93 = Size;
        v53 = *(_QWORD *)(v52 + 48);
        v92[2] = a6;
        if ( (*(int (__fastcall **)(_QWORD *))(v53 + 48))(v92) >= 0 )
        {
          v8 = v93;
          *(_QWORD *)(v11 + 32) = P;
          goto LABEL_14;
        }
        ExFreePoolWithTag(P, 0);
        goto LABEL_145;
      }
    }
    else if ( !v74 )
    {
      goto LABEL_145;
    }
    Size = v74 + v8;
    v51 = ExAllocatePoolWithTag((POOL_TYPE)512, v74 + v8, 0x44416E49u);
    v52 = v78;
    goto LABEL_72;
  }
  *(_DWORD *)(v11 + 40) = 0;
  *(_QWORD *)(v11 + 32) = 0LL;
LABEL_14:
  if ( v29 )
  {
    v65 = *(_QWORD *)(v11 + 32) + v8;
    v74 = v28 - v8;
    UdpQueryAncillaryData(a2, a6, v65, &v74);
    *(_DWORD *)(v11 + 40) = v8 + v74;
  }
  else
  {
    *(_DWORD *)(v11 + 40) = v8;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    PsGetProcessId(*(PEPROCESS *)(a2 + 40));
    v66 = *(ADDRESS_FAMILY **)(v11 + 48);
    v101[1] = 0LL;
    v101[0] = a2;
    SOCKADDR_SIZE(*v66);
    v68 = SOCKADDR_SIZE(*v67);
    McTemplateK0pqqqbqbq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES,
      (unsigned int)v101,
      a2,
      0,
      *(_DWORD *)(v11 + 24),
      v68,
      v71,
      v69,
      v70,
      v72);
  }
  v30 = a7[1];
  v31 = *a7;
  v32 = 2059;
  v33 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C01F5DE0;
  v34 = *(char ***)(*(_QWORD *)(a6 + 32) + 16LL);
  v35 = *(char **)(a6 + 24);
  v36 = *(_QWORD *)(v11 + 24);
  LOWORD(v75) = v30;
  v37 = *v34;
  v38 = *(struct _KPROCESS **)(a2 + 40);
  LOWORD(v74) = v31;
  if ( qword_1C01F5DE0 )
  {
    if ( *(_WORD *)(v78 + 24) == 2 )
    {
      if ( v38 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v38);
        v30 = v75;
        v31 = v74;
        v84[0] = ProcessId;
      }
      else
      {
        v84[0] = 0;
      }
      v84[3] = *(_DWORD *)v35;
      v57 = *(_DWORD *)v37;
      v86 = v31;
      v58 = 32LL;
      v85 = v30;
      v59 = v84;
      v84[2] = v57;
      v84[1] = v36;
      v88 = 0LL;
      v87 = 0;
    }
    else
    {
      if ( dword_1C01F5A90 != 6 )
        v32 = 2075;
      if ( v38 )
      {
        v60 = (unsigned int)PsGetProcessId(v38);
        v31 = v74;
        v95[0] = v60;
      }
      else
      {
        v95[0] = 0;
      }
      v95[1] = v36;
      v61 = v35 - v96;
      v62 = v96;
      v63 = 4LL;
      v64 = v37 - v96;
      do
      {
        *v62 = *(_DWORD *)((char *)v62 + v61);
        *(v62 - 4) = *(_DWORD *)((char *)v62 + v64);
        ++v62;
        --v63;
      }
      while ( v63 );
      v97 = v75;
      v59 = v95;
      v98 = v31;
      v58 = 56LL;
      v100 = 0LL;
      v99 = 0;
    }
    v33(v32, v59, v58, 0LL);
  }
  return v11;
}
