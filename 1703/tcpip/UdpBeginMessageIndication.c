/*
 * XREFs of UdpBeginMessageIndication @ 0x1C00323F0
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0031E10 (UdpDeliverDatagrams.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0003028 (InetSetSockAddr.c)
 *     Ipv6UnicastAddressScope @ 0x1C00054B8 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     InetInspectReceiveDatagram @ 0x1C00136C0 (InetInspectReceiveDatagram.c)
 *     Template_pqqqbqbq @ 0x1C00C067C (Template_pqqqbqbq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qqqbqbqq @ 0x1C0117350 (Template_qqqbqbqq.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C012371C (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     InetQueryAncillaryDataAf @ 0x1C019F59C (InetQueryAncillaryDataAf.c)
 */

__int64 __fastcall UdpBeginMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned __int16 *a6)
{
  unsigned __int16 v7; // dx
  __int16 v9; // ax
  KSPIN_LOCK *v10; // rcx
  unsigned __int16 v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  _WORD *v15; // r15
  _WORD *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned __int16 v19; // r11
  int v20; // r10d
  __int64 *v21; // rcx
  int v22; // eax
  __int128 *v23; // r9
  __int64 v24; // rcx
  PVOID v25; // r15
  unsigned __int16 v26; // r8
  __int128 *v27; // rdx
  int v28; // eax
  unsigned int v29; // eax
  unsigned __int16 v30; // dx
  unsigned __int16 v31; // r8
  unsigned int v32; // esi
  char *v33; // r15
  char **v34; // rcx
  void (__fastcall *v35)(_QWORD, _DWORD *, __int64, _QWORD); // rdi
  __int64 v36; // rax
  char *v37; // r14
  struct _KPROCESS *v38; // rcx
  unsigned int *v40; // r14
  __int64 v41; // rax
  __int128 v42; // xmm0
  int v43; // edx
  __int128 v44; // xmm0
  _WORD *v45; // r8
  const IN6_ADDR *v46; // rcx
  int v47; // r11d
  unsigned int v48; // ecx
  bool v49; // zf
  SIZE_T v50; // rdx
  PVOID PoolWithTag; // rax
  __int64 v52; // rax
  int v53; // eax
  int *v54; // rdx
  int *v55; // rcx
  int v56; // ecx
  int v57; // eax
  int *v58; // r8
  int *v59; // rcx
  __int64 v60; // rcx
  char v61; // r9
  int v62; // ecx
  int v63; // ecx
  __int64 v64; // r8
  _DWORD *v65; // rdx
  int v66; // edx
  int v67; // ecx
  ADDRESS_FAMILY *v68; // r9
  ADDRESS_FAMILY *v69; // r10
  UCHAR v70; // al
  int v71; // ecx
  int v72; // r8d
  __int64 v73; // r9
  __int64 v74; // r10
  char v75; // r11
  _DWORD *v76; // rcx
  __int64 v77; // rdx
  signed __int64 v78; // r15
  signed __int64 v79; // r14
  UCHAR v80; // al
  int v81; // ecx
  int v82; // r8d
  int v83; // [rsp+28h] [rbp-D8h]
  int v84; // [rsp+38h] [rbp-C8h]
  int v85; // [rsp+60h] [rbp-A0h] BYREF
  int v86; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v87; // [rsp+68h] [rbp-98h]
  int v88; // [rsp+70h] [rbp-90h] BYREF
  int v89; // [rsp+74h] [rbp-8Ch] BYREF
  int v90; // [rsp+78h] [rbp-88h] BYREF
  int v91; // [rsp+7Ch] [rbp-84h] BYREF
  SIZE_T NumberOfBytes; // [rsp+80h] [rbp-80h]
  _DWORD v93[4]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v94; // [rsp+98h] [rbp-68h]
  unsigned __int16 v95; // [rsp+9Ah] [rbp-66h]
  int v96; // [rsp+9Ch] [rbp-64h]
  __int64 v97; // [rsp+A0h] [rbp-60h]
  _QWORD v98[3]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v99; // [rsp+C0h] [rbp-40h]
  PVOID v100; // [rsp+C8h] [rbp-38h]
  _QWORD v101[3]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v102; // [rsp+E8h] [rbp-18h]
  PVOID v103; // [rsp+F0h] [rbp-10h]
  _DWORD v104[6]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v105[16]; // [rsp+110h] [rbp+10h] BYREF
  __int16 v106; // [rsp+120h] [rbp+20h]
  unsigned __int16 v107; // [rsp+122h] [rbp+22h]
  int v108; // [rsp+124h] [rbp+24h]
  __int64 v109; // [rsp+128h] [rbp+28h]
  _QWORD v110[2]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v111; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v112[128]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v113[128]; // [rsp+1D0h] [rbp+D0h] BYREF

  v7 = *(_WORD *)(a1 + 24);
  v9 = *a6;
  v10 = *(KSPIN_LOCK **)(a2 + 64);
  LODWORD(NumberOfBytes) = a4;
  v11 = a6[1];
  v87 = a3;
  v12 = InetInspectReceiveDatagram(v10, v7, 17, v11, v9, v83, a5, v84, 8, 0);
  if ( !v12 || v12 == 3 )
  {
    if ( (dword_1C01E4FD4 & 0x20000) != 0 )
    {
      InetSetSockAddr(
        *(_WORD *)(a1 + 24),
        0,
        (__int64)v113,
        **(__int128 ***)(*(_QWORD *)(a5 + 32) + 16LL),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL) + 8LL),
        a6[1]);
      InetSetSockAddr(*(_WORD *)(a1 + 24), 0, (__int64)v112, *(__int128 **)(a5 + 24), *(_DWORD *)(a5 + 20), *a6);
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x20000) != 0 )
      {
        v80 = SOCKADDR_SIZE(*(_WORD *)(a1 + 24));
        Template_qqqbqbqq(v81, v80, v82, 17, v82, v80, (__int64)v113, v80, (__int64)v112, 7, 1);
      }
    }
  }
  else if ( v12 != 2 )
  {
    v14 = FsbAllocateAtDpcLevel(UdpMessageIndicationPool);
    if ( !v14 )
      return v14;
    NetioReferenceNetBufferList(*(_QWORD *)(a5 + 8), v13);
    v15 = (_WORD *)(v14 + 80);
    *(_QWORD *)(v14 + 72) = *(_QWORD *)(a5 + 8);
    *(_QWORD *)v14 = 0LL;
    v16 = (_WORD *)(v14 + 112);
    *(_QWORD *)(v14 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 8LL);
    *(_DWORD *)(v14 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 16LL);
    v17 = (unsigned __int16)__ROR2__(a6[2], 8) - 8LL;
    *(_QWORD *)(v14 + 56) = v14 + 80;
    *(_QWORD *)(v14 + 24) = v17;
    *(_QWORD *)(v14 + 48) = v14 + 112;
    *(_QWORD *)(v14 + 64) = 0LL;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a5 + 8), a2, 25LL);
    v18 = *(_QWORD *)(a2 + 32);
    v19 = a6[1];
    v20 = 2;
    v21 = *(__int64 **)(*(_QWORD *)(a5 + 32) + 16LL);
    v22 = *((_DWORD *)v21 + 2);
    v23 = (__int128 *)*v21;
    if ( *(_WORD *)(v18 + 24) != 23 )
    {
      *(_DWORD *)(v14 + 84) = *(_DWORD *)v23;
      *(_WORD *)(v14 + 82) = v19;
      *v15 = 2;
      *(_QWORD *)(v14 + 88) = 0LL;
      goto LABEL_9;
    }
    *v15 = 23;
    *(_WORD *)(v14 + 82) = v19;
    *(_DWORD *)(v14 + 84) = 0;
    if ( v18 == a1 )
    {
      v42 = *v23;
      *(_DWORD *)(v14 + 104) = v22;
      *(_OWORD *)(v14 + 88) = v42;
      if ( *(_BYTE *)(v14 + 88) == 0xFF )
        v43 = *(_BYTE *)(v14 + 89) & 0xF;
      else
        v43 = Ipv6UnicastAddressScope((IN6_ADDR *)(v14 + 88));
      if ( !*(_WORD *)(v14 + 88)
        && !*(_WORD *)(v14 + 90)
        && !*(_WORD *)(v14 + 92)
        && !*(_WORD *)(v14 + 94)
        && !*(_WORD *)(v14 + 96)
        && !*(_WORD *)(v14 + 98)
        && !*(_WORD *)(v14 + 100)
        && *(_WORD *)(v14 + 102) == 256
        || v43 == 14 )
      {
        *(_DWORD *)(v14 + 104) = 0;
      }
      if ( *(_DWORD *)(v14 + 104) >> 28 == v43 )
        *(_DWORD *)(v14 + 104) &= 0xFFFFFFFu;
      goto LABEL_9;
    }
    *(IN6_ADDR *)(v14 + 88) = in6addr_v4mappedprefix;
    *(_BYTE *)(v14 + 100) = *(_BYTE *)v23;
    *(_BYTE *)(v14 + 101) = *((_BYTE *)v23 + 1);
    *(_BYTE *)(v14 + 102) = *((_BYTE *)v23 + 2);
    *(_BYTE *)(v14 + 103) = *((_BYTE *)v23 + 3);
    *(_DWORD *)(v14 + 104) = v22;
    v53 = *(_DWORD *)v23;
    v86 = v53;
    if ( v53 != -1 )
    {
      v54 = &v86;
      v55 = &v86;
      if ( (v53 & 0xF0) == 0xE0 )
      {
        if ( ((unsigned __int8)&v86 & 3) != 0 )
        {
          v88 = v53;
          v55 = &v88;
        }
        v66 = *v55;
        if ( (*v55 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v66 == 0xFFEF )
          {
            v56 = 4;
          }
          else
          {
            v56 = 14;
            if ( (_BYTE)v66 == 0xEF )
              v56 = 5;
          }
          goto LABEL_59;
        }
      }
      else
      {
        if ( ((unsigned __int8)&v86 & 3) != 0 )
        {
          v89 = v53;
          v54 = &v89;
        }
        if ( (unsigned __int16)*v54 != 0xFEA9 && (unsigned __int8)*v54 != 127 )
        {
          v56 = 14;
          goto LABEL_59;
        }
      }
    }
    v56 = 2;
LABEL_59:
    if ( v56 == 14 || *(_BYTE *)v23 == 127 )
      *(_DWORD *)(v14 + 104) = 0;
    if ( *(_DWORD *)(v14 + 104) >> 28 == v56 )
      *(_DWORD *)(v14 + 104) &= 0xFFFFFFFu;
LABEL_9:
    v24 = *(_QWORD *)(a2 + 32);
    v25 = 0LL;
    v26 = *a6;
    v27 = *(__int128 **)(a5 + 24);
    v28 = *(_DWORD *)(a5 + 20);
    if ( *(_WORD *)(v24 + 24) == 23 )
    {
      *(_WORD *)(v14 + 114) = v26;
      *v16 = 23;
      *(_DWORD *)(v14 + 116) = 0;
      if ( v24 == a1 )
      {
        v44 = *v27;
        v45 = (_WORD *)(v14 + 120);
        *(_DWORD *)(v14 + 136) = v28;
        *(_OWORD *)(v14 + 120) = v44;
        if ( *(_BYTE *)(v14 + 120) == 0xFF )
        {
          v47 = *(_BYTE *)(v14 + 121) & 0xF;
        }
        else
        {
          v46 = (const IN6_ADDR *)(v14 + 120);
          if ( ((unsigned __int8)v45 & 1) != 0 )
          {
            v111 = v44;
            v46 = (const IN6_ADDR *)&v111;
          }
          if ( v46->u.Byte[0] == 0xFE && (v46->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v46) )
          {
            v47 = v20;
          }
          else if ( v61 != -2 || (*(_BYTE *)(v60 + 1) & 0xC0) != 0xC0 )
          {
            v47 = 14;
          }
        }
        if ( !*v45 && !v45[1] && !v45[2] && !v45[3] && !v45[4] && !v45[5] && !v45[6] && v45[7] == 256 || v47 == 14 )
          *(_DWORD *)(v14 + 136) = 0;
        v48 = *(_DWORD *)(v14 + 136);
        v49 = v48 >> 28 == v47;
      }
      else
      {
        *(IN6_ADDR *)(v14 + 120) = in6addr_v4mappedprefix;
        *(_BYTE *)(v14 + 132) = *(_BYTE *)v27;
        *(_BYTE *)(v14 + 133) = *((_BYTE *)v27 + 1);
        *(_BYTE *)(v14 + 134) = *((_BYTE *)v27 + 2);
        *(_BYTE *)(v14 + 135) = *((_BYTE *)v27 + 3);
        *(_DWORD *)(v14 + 136) = v28;
        v57 = *(_DWORD *)v27;
        v85 = v57;
        if ( v57 != -1 )
        {
          v58 = &v85;
          v59 = &v85;
          if ( (v57 & 0xF0) == 0xE0 )
          {
            if ( ((unsigned __int8)&v85 & 3) != 0 )
            {
              v90 = v57;
              v59 = &v90;
            }
            v67 = *v59;
            if ( (v67 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v67 == 0xFFEF )
              {
                v20 = 4;
              }
              else
              {
                v20 = 14;
                if ( (_BYTE)v67 == 0xEF )
                  v20 = 5;
              }
            }
          }
          else
          {
            if ( ((unsigned __int8)&v85 & 3) != 0 )
            {
              v91 = v57;
              v58 = &v91;
            }
            if ( (unsigned __int16)*v58 != 0xFEA9 && (unsigned __int8)*v58 != 127 )
              v20 = 14;
          }
        }
        if ( v20 == 14 || *(_BYTE *)v27 == 127 )
          *(_DWORD *)(v14 + 136) = 0;
        v48 = *(_DWORD *)(v14 + 136);
        v49 = v48 >> 28 == v20;
      }
      if ( v49 )
        *(_DWORD *)(v14 + 136) = v48 & 0xFFFFFFF;
    }
    else
    {
      *(_DWORD *)(v14 + 116) = *(_DWORD *)v27;
      *v16 = v20;
      *(_WORD *)(v14 + 114) = v26;
      *(_QWORD *)(v14 + 120) = 0LL;
    }
    v29 = NumberOfBytes;
    if ( !(_DWORD)NumberOfBytes )
    {
      *(_DWORD *)(v14 + 40) = 0;
      *(_QWORD *)(v14 + 32) = 0LL;
      goto LABEL_13;
    }
    v40 = (unsigned int *)(v14 + 40);
    *(_DWORD *)(v14 + 40) = NumberOfBytes;
    if ( v29 < 0x20 )
    {
      if ( v29 )
      {
        v25 = v14 == -144 ? ExAllocatePoolWithTag((POOL_TYPE)512, v29, 0x44416E49u) : (PVOID)(v14 + 144);
        if ( v25 )
        {
          memset(v25, 0, *v40);
          v98[0] = *(_QWORD *)(a1 + 40);
          v98[1] = v87;
          v99 = *v40;
          v41 = *(_QWORD *)(a1 + 48);
          v98[2] = a5;
          v100 = v25;
          if ( (*(int (__fastcall **)(_QWORD *))(v41 + 48))(v98) >= 0 )
          {
            *v40 = v99;
            goto LABEL_27;
          }
          if ( v14 == -144 )
          {
            ExFreePoolWithTag(v25, 0);
            v25 = 0LL;
          }
        }
      }
      *v40 = 0;
      goto LABEL_27;
    }
    if ( v29 == -1 )
    {
      if ( (int)InetQueryAncillaryDataAf(a1, v87, a5, 0, v14 + 40) < 0 )
        goto LABEL_131;
      v50 = *v40;
    }
    else
    {
      v50 = v29;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v50, 0x44416E49u);
    v25 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, *v40);
      v101[0] = *(_QWORD *)(a1 + 40);
      v101[1] = v87;
      v102 = *v40;
      v52 = *(_QWORD *)(a1 + 48);
      v101[2] = a5;
      v103 = v25;
      if ( (*(int (__fastcall **)(_QWORD *))(v52 + 48))(v101) >= 0 )
      {
        *v40 = v102;
        *(_QWORD *)(v14 + 32) = v25;
LABEL_13:
        if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          PsGetProcessId(*(PEPROCESS *)(a2 + 40));
          v68 = *(ADDRESS_FAMILY **)(v14 + 48);
          v110[1] = 0LL;
          v110[0] = a2;
          SOCKADDR_SIZE(*v68);
          v70 = SOCKADDR_SIZE(*v69);
          Template_pqqqbqbq(
            v71,
            (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES,
            (unsigned int)v110,
            a2,
            0,
            *(_DWORD *)(v14 + 24),
            v70,
            v74,
            v72,
            v73,
            v75);
        }
        v30 = a6[1];
        v31 = *a6;
        v32 = 2059;
        v33 = *(char **)(a5 + 24);
        v34 = *(char ***)(*(_QWORD *)(a5 + 32) + 16LL);
        v35 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C01E3E40;
        v36 = *(_QWORD *)(v14 + 24);
        LOWORD(v86) = v30;
        v37 = *v34;
        v38 = *(struct _KPROCESS **)(a2 + 40);
        LOWORD(v85) = v31;
        v87 = v36;
        if ( qword_1C01E3E40 )
        {
          if ( *(_WORD *)(a1 + 24) == 2 )
          {
            if ( v38 )
            {
              LODWORD(v36) = (unsigned int)PsGetProcessId(v38);
              v30 = v86;
              v31 = v85;
              v93[0] = v36;
              LODWORD(v36) = v87;
            }
            else
            {
              v93[0] = 0;
            }
            v62 = *(_DWORD *)v33;
            v93[1] = v36;
            v93[3] = v62;
            v63 = *(_DWORD *)v37;
            v95 = v31;
            v94 = v30;
            v64 = 32LL;
            v93[2] = v63;
            v65 = v93;
            v97 = 0LL;
            v96 = 0;
          }
          else
          {
            if ( dword_1C01E3AF0 != 6 )
              v32 = 2075;
            if ( v38 )
            {
              LODWORD(v36) = (unsigned int)PsGetProcessId(v38);
              v31 = v85;
              v104[0] = v36;
              LODWORD(v36) = v87;
            }
            else
            {
              v104[0] = 0;
            }
            v104[1] = v36;
            v76 = v105;
            v77 = 4LL;
            v78 = v33 - v105;
            v79 = v37 - v105;
            do
            {
              *v76 = *(_DWORD *)((char *)v76 + v78);
              *(v76 - 4) = *(_DWORD *)((char *)v76 + v79);
              ++v76;
              --v77;
            }
            while ( v77 );
            v106 = v86;
            v65 = v104;
            v107 = v31;
            v64 = 56LL;
            v109 = 0LL;
            v108 = 0;
          }
          v35(v32, v65, v64, 0LL);
        }
        return v14;
      }
      ExFreePoolWithTag(v25, 0);
      v25 = 0LL;
      *v40 = 0;
LABEL_27:
      *(_QWORD *)(v14 + 32) = v25;
      goto LABEL_13;
    }
LABEL_131:
    *v40 = 0;
    goto LABEL_27;
  }
  return 0LL;
}
