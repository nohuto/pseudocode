/*
 * XREFs of UdpBeginMessageIndication @ 0x1C0038470
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C0037B80 (UdpDeliverDatagrams.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C0028F7C (InetSetSockAddr.c)
 *     InetInspectReceiveDatagram @ 0x1C0030710 (InetInspectReceiveDatagram.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     Template_pqqqbqbq @ 0x1C00C55D0 (Template_pqqqbqbq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qqqbqbqq @ 0x1C0118E84 (Template_qqqbqbqq.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C012422C (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     InetQueryAncillaryDataAf @ 0x1C0195AE4 (InetQueryAncillaryDataAf.c)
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
  __int64 v10; // rcx
  __int16 v11; // r9
  int v12; // eax
  __int64 v13; // rbx
  _WORD *v14; // r15
  _WORD *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int16 v18; // r10
  __int64 *v19; // rcx
  int v20; // eax
  __int128 *v21; // r9
  int v22; // edx
  __int64 v23; // rcx
  PVOID v24; // r15
  unsigned __int16 v25; // r9
  int v26; // eax
  __int128 *v27; // r8
  unsigned int v28; // eax
  unsigned __int16 v29; // dx
  unsigned __int16 v30; // r8
  unsigned int v31; // esi
  char *v32; // r15
  char **v33; // rcx
  void (__fastcall *v34)(_QWORD, _DWORD *, __int64, _QWORD); // rdi
  __int64 v35; // rax
  char *v36; // r14
  struct _KPROCESS *v37; // rcx
  unsigned int *v39; // r14
  __int64 v40; // rax
  _WORD *v41; // rcx
  __int128 v42; // xmm0
  int v43; // r8d
  __int128 v44; // xmm0
  _WORD *v45; // rcx
  __int128 *v46; // r8
  SIZE_T v47; // rdx
  PVOID PoolWithTag; // rax
  __int64 v49; // rax
  int v50; // eax
  int *v51; // r9
  int *v52; // rcx
  __int128 *v53; // r8
  int v54; // eax
  int *v55; // rcx
  int *v56; // r8
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  __int64 v60; // r8
  _DWORD *v61; // rdx
  int v62; // r8d
  char v63; // al
  int v64; // ecx
  ADDRESS_FAMILY *v65; // r9
  ADDRESS_FAMILY *v66; // r10
  UCHAR v67; // al
  int v68; // ecx
  int v69; // r8d
  __int64 v70; // r9
  __int64 v71; // r10
  char v72; // r11
  _DWORD *v73; // rcx
  __int64 v74; // rdx
  signed __int64 v75; // r15
  signed __int64 v76; // r14
  UCHAR v77; // al
  int v78; // ecx
  int v79; // r8d
  int v80; // [rsp+28h] [rbp-D8h]
  int v81; // [rsp+38h] [rbp-C8h]
  int v82; // [rsp+60h] [rbp-A0h] BYREF
  int v83; // [rsp+64h] [rbp-9Ch] BYREF
  int v84; // [rsp+68h] [rbp-98h]
  __int64 v85; // [rsp+70h] [rbp-90h]
  int v86; // [rsp+78h] [rbp-88h] BYREF
  int v87; // [rsp+7Ch] [rbp-84h] BYREF
  int v88; // [rsp+80h] [rbp-80h] BYREF
  int v89; // [rsp+84h] [rbp-7Ch] BYREF
  SIZE_T NumberOfBytes; // [rsp+88h] [rbp-78h]
  _DWORD v91[4]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v92; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v93; // [rsp+A2h] [rbp-5Eh]
  int v94; // [rsp+A4h] [rbp-5Ch]
  __int64 v95; // [rsp+A8h] [rbp-58h]
  _QWORD v96[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v97; // [rsp+C8h] [rbp-38h]
  PVOID v98; // [rsp+D0h] [rbp-30h]
  _QWORD v99[3]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v100; // [rsp+F0h] [rbp-10h]
  PVOID v101; // [rsp+F8h] [rbp-8h]
  _DWORD v102[6]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v103[16]; // [rsp+118h] [rbp+18h] BYREF
  __int16 v104; // [rsp+128h] [rbp+28h]
  unsigned __int16 v105; // [rsp+12Ah] [rbp+2Ah]
  int v106; // [rsp+12Ch] [rbp+2Ch]
  __int64 v107; // [rsp+130h] [rbp+30h]
  _QWORD v108[2]; // [rsp+138h] [rbp+38h] BYREF
  __int128 v109; // [rsp+148h] [rbp+48h] BYREF
  __int128 v110; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v111[128]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v112[128]; // [rsp+1F0h] [rbp+F0h] BYREF

  v7 = *(_WORD *)(a1 + 24);
  v9 = *a6;
  v10 = *(_QWORD *)(a2 + 64);
  LODWORD(NumberOfBytes) = a4;
  v11 = a6[1];
  v85 = a3;
  v12 = InetInspectReceiveDatagram(v10, v7, 17, v11, v9, v80, a5, v81, 8, 0);
  if ( !v12 || v12 == 3 )
  {
    if ( (dword_1C01CFF34 & 0x20000) != 0 )
    {
      InetSetSockAddr(
        *(_WORD *)(a1 + 24),
        0,
        (__int64)v112,
        **(__int128 ***)(*(_QWORD *)(a5 + 32) + 16LL),
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL) + 8LL),
        a6[1]);
      InetSetSockAddr(*(_WORD *)(a1 + 24), 0, (__int64)v111, *(__int128 **)(a5 + 24), *(_DWORD *)(a5 + 20), *a6);
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x20000) != 0 )
      {
        v77 = SOCKADDR_SIZE(*(_WORD *)(a1 + 24));
        Template_qqqbqbqq(v78, v77, v79, 17, v79, v77, (__int64)v112, v77, (__int64)v111, 7, 1);
      }
    }
  }
  else if ( v12 != 2 )
  {
    v13 = FsbAllocateAtDpcLevel(UdpMessageIndicationPool);
    if ( !v13 )
      return v13;
    NetioReferenceNetBufferList(*(_QWORD *)(a5 + 8));
    v14 = (_WORD *)(v13 + 80);
    *(_QWORD *)(v13 + 72) = *(_QWORD *)(a5 + 8);
    *(_QWORD *)v13 = 0LL;
    v15 = (_WORD *)(v13 + 112);
    *(_QWORD *)(v13 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 8LL);
    *(_DWORD *)(v13 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 16LL);
    v16 = (unsigned __int16)__ROR2__(a6[2], 8) - 8LL;
    *(_QWORD *)(v13 + 56) = v13 + 80;
    *(_QWORD *)(v13 + 24) = v16;
    *(_QWORD *)(v13 + 48) = v13 + 112;
    *(_QWORD *)(v13 + 64) = 0LL;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a5 + 8), a2, 25LL);
    v17 = *(_QWORD *)(a2 + 32);
    v18 = a6[1];
    v19 = *(__int64 **)(*(_QWORD *)(a5 + 32) + 16LL);
    v84 = 5;
    v20 = *((_DWORD *)v19 + 2);
    v21 = (__int128 *)*v19;
    if ( *(_WORD *)(v17 + 24) != 23 )
    {
      v22 = 2;
      *(_DWORD *)(v13 + 84) = *(_DWORD *)v21;
      *v14 = 2;
      *(_WORD *)(v13 + 82) = v18;
      *(_QWORD *)(v13 + 88) = 0LL;
      goto LABEL_9;
    }
    *v14 = 23;
    *(_WORD *)(v13 + 82) = v18;
    if ( v17 == a1 )
    {
      v41 = (_WORD *)(v13 + 88);
      *(_DWORD *)(v13 + 84) = 0;
      v42 = *v21;
      *(_DWORD *)(v13 + 104) = v20;
      v22 = 2;
      *(_OWORD *)(v13 + 88) = v42;
      if ( *(_BYTE *)(v13 + 88) == 0xFF )
      {
        v43 = *(_BYTE *)(v13 + 89) & 0xF;
      }
      else
      {
        v53 = (__int128 *)(v13 + 88);
        if ( ((unsigned __int8)v41 & 1) != 0 )
        {
          v109 = v42;
          v53 = &v109;
        }
        if ( (*(_BYTE *)v53 != 0xFE || (*((_BYTE *)v53 + 1) & 0xC0) != 0x80)
          && (*(_WORD *)v53
           || *((_WORD *)v53 + 1)
           || *((_WORD *)v53 + 2)
           || *((_WORD *)v53 + 3)
           || *((_WORD *)v53 + 4)
           || *((_WORD *)v53 + 5)
           || *((_WORD *)v53 + 6)
           || *((_WORD *)v53 + 7) != 256) )
        {
          if ( *(_BYTE *)v53 != 0xFE || (v63 = *((_BYTE *)v53 + 1), v43 = v84, (v63 & 0xC0) != 0xC0) )
            v43 = 14;
        }
        else
        {
          v43 = 2;
        }
      }
      if ( !*v41
        && !*(_WORD *)(v13 + 90)
        && !*(_WORD *)(v13 + 92)
        && !*(_WORD *)(v13 + 94)
        && !*(_WORD *)(v13 + 96)
        && !*(_WORD *)(v13 + 98)
        && !*(_WORD *)(v13 + 100)
        && *(_WORD *)(v13 + 102) == 256
        || v43 == 14 )
      {
        *(_DWORD *)(v13 + 104) = 0;
      }
      if ( *(_DWORD *)(v13 + 104) >> 28 == v43 )
        *(_DWORD *)(v13 + 104) &= 0xFFFFFFFu;
      goto LABEL_9;
    }
    *(_DWORD *)(v13 + 84) = 0;
    *(IN6_ADDR *)(v13 + 88) = in6addr_v4mappedprefix;
    *(_BYTE *)(v13 + 100) = *(_BYTE *)v21;
    *(_BYTE *)(v13 + 101) = *((_BYTE *)v21 + 1);
    *(_BYTE *)(v13 + 102) = *((_BYTE *)v21 + 2);
    *(_BYTE *)(v13 + 103) = *((_BYTE *)v21 + 3);
    *(_DWORD *)(v13 + 104) = v20;
    v54 = *(_DWORD *)v21;
    v83 = v54;
    if ( v54 == -1 )
    {
      v22 = 2;
    }
    else
    {
      v55 = &v83;
      if ( (v54 & 0xF0) == 0xE0 )
      {
        if ( ((unsigned __int8)&v83 & 3) != 0 )
        {
          v86 = v54;
          v55 = &v86;
        }
        v62 = *v55;
        v22 = 2;
        if ( (*v55 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v62 == 0xFFEF )
          {
            v57 = 4;
          }
          else
          {
            v57 = 14;
            if ( (_BYTE)v62 == 0xEF )
              v57 = v84;
          }
          goto LABEL_97;
        }
      }
      else
      {
        v56 = &v83;
        if ( ((unsigned __int8)&v83 & 3) != 0 )
        {
          v87 = v54;
          v56 = &v87;
        }
        v22 = 2;
        if ( (unsigned __int8)*v56 != 127 && (unsigned __int16)*v56 != 0xFEA9 )
        {
          v57 = 14;
          goto LABEL_97;
        }
      }
    }
    v57 = 2;
LABEL_97:
    if ( v57 == 14 || *(_BYTE *)v21 == 127 )
      *(_DWORD *)(v13 + 104) = 0;
    if ( *(_DWORD *)(v13 + 104) >> 28 == v57 )
      *(_DWORD *)(v13 + 104) &= 0xFFFFFFFu;
LABEL_9:
    v23 = *(_QWORD *)(a2 + 32);
    v24 = 0LL;
    v25 = *a6;
    v26 = *(_DWORD *)(a5 + 20);
    v27 = *(__int128 **)(a5 + 24);
    if ( *(_WORD *)(v23 + 24) != 23 )
    {
      *(_DWORD *)(v13 + 116) = *(_DWORD *)v27;
      *v15 = 2;
      *(_WORD *)(v13 + 114) = v25;
      *(_QWORD *)(v13 + 120) = 0LL;
      goto LABEL_11;
    }
    *(_WORD *)(v13 + 114) = v25;
    *v15 = 23;
    *(_DWORD *)(v13 + 116) = 0;
    if ( v23 == a1 )
    {
      v44 = *v27;
      v45 = (_WORD *)(v13 + 120);
      *(_DWORD *)(v13 + 136) = v26;
      *(_OWORD *)(v13 + 120) = v44;
      if ( *(_BYTE *)(v13 + 120) == 0xFF )
      {
        v22 = *(_BYTE *)(v13 + 121) & 0xF;
      }
      else
      {
        v46 = (__int128 *)(v13 + 120);
        if ( ((unsigned __int8)v45 & 1) != 0 )
        {
          v110 = v44;
          v46 = &v110;
        }
        if ( (*(_BYTE *)v46 != 0xFE || (*((_BYTE *)v46 + 1) & 0xC0) != 0x80)
          && (*(_WORD *)v46
           || *((_WORD *)v46 + 1)
           || *((_WORD *)v46 + 2)
           || *((_WORD *)v46 + 3)
           || *((_WORD *)v46 + 4)
           || *((_WORD *)v46 + 5)
           || *((_WORD *)v46 + 6)
           || *((_WORD *)v46 + 7) != 256) )
        {
          if ( *(_BYTE *)v46 != 0xFE || (v22 = v84, (*((_BYTE *)v46 + 1) & 0xC0) != 0xC0) )
            v22 = 14;
        }
      }
      if ( (*v45
         || *(_WORD *)(v13 + 122)
         || *(_WORD *)(v13 + 124)
         || *(_WORD *)(v13 + 126)
         || *(_WORD *)(v13 + 128)
         || *(_WORD *)(v13 + 130)
         || *(_WORD *)(v13 + 132)
         || *(_WORD *)(v13 + 134) != 256)
        && v22 != 14 )
      {
        goto LABEL_43;
      }
    }
    else
    {
      *(IN6_ADDR *)(v13 + 120) = in6addr_v4mappedprefix;
      *(_BYTE *)(v13 + 132) = *(_BYTE *)v27;
      *(_BYTE *)(v13 + 133) = *((_BYTE *)v27 + 1);
      *(_BYTE *)(v13 + 134) = *((_BYTE *)v27 + 2);
      *(_BYTE *)(v13 + 135) = *((_BYTE *)v27 + 3);
      *(_DWORD *)(v13 + 136) = v26;
      v50 = *(_DWORD *)v27;
      v82 = v50;
      if ( v50 != -1 )
      {
        v51 = &v82;
        v52 = &v82;
        if ( (v50 & 0xF0) == 0xE0 )
        {
          if ( ((unsigned __int8)&v82 & 3) != 0 )
          {
            v88 = v50;
            v52 = &v88;
          }
          v64 = *v52;
          if ( (v64 & 0xFFFFFF) != 0xE0 )
          {
            if ( (_WORD)v64 == 0xFFEF )
            {
              v22 = 4;
            }
            else
            {
              v22 = 14;
              if ( (_BYTE)v64 == 0xEF )
                v22 = v84;
            }
          }
        }
        else
        {
          if ( ((unsigned __int8)&v82 & 3) != 0 )
          {
            v89 = v50;
            v51 = &v89;
          }
          if ( (unsigned __int8)*v51 != 127 && (unsigned __int16)*v51 != 0xFEA9 )
            v22 = 14;
        }
      }
      if ( *(_BYTE *)v27 != 127 && v22 != 14 )
        goto LABEL_43;
    }
    *(_DWORD *)(v13 + 136) = 0;
LABEL_43:
    if ( *(_DWORD *)(v13 + 136) >> 28 == v22 )
      *(_DWORD *)(v13 + 136) &= 0xFFFFFFFu;
LABEL_11:
    v28 = NumberOfBytes;
    if ( !(_DWORD)NumberOfBytes )
    {
      *(_DWORD *)(v13 + 40) = 0;
      *(_QWORD *)(v13 + 32) = 0LL;
      goto LABEL_13;
    }
    v39 = (unsigned int *)(v13 + 40);
    *(_DWORD *)(v13 + 40) = NumberOfBytes;
    if ( v28 < 0x20 )
    {
      if ( v28 )
      {
        v24 = v13 == -144 ? ExAllocatePoolWithTag((POOL_TYPE)512, v28, 0x44416E49u) : (PVOID)(v13 + 144);
        if ( v24 )
        {
          memset(v24, 0, *v39);
          v96[0] = *(_QWORD *)(a1 + 40);
          v96[1] = v85;
          v97 = *v39;
          v40 = *(_QWORD *)(a1 + 48);
          v96[2] = a5;
          v98 = v24;
          if ( (*(int (__fastcall **)(_QWORD *))(v40 + 48))(v96) >= 0 )
          {
            *v39 = v97;
            goto LABEL_27;
          }
          if ( v13 == -144 )
          {
            ExFreePoolWithTag(v24, 0);
            v24 = 0LL;
          }
        }
      }
      *v39 = 0;
      goto LABEL_27;
    }
    if ( v28 == -1 )
    {
      if ( (int)InetQueryAncillaryDataAf(a1, v85, a5, 0, v13 + 40) < 0 )
        goto LABEL_149;
      v47 = *v39;
    }
    else
    {
      v47 = v28;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v47, 0x44416E49u);
    v24 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, *v39);
      v99[0] = *(_QWORD *)(a1 + 40);
      v99[1] = v85;
      v100 = *v39;
      v49 = *(_QWORD *)(a1 + 48);
      v99[2] = a5;
      v101 = v24;
      if ( (*(int (__fastcall **)(_QWORD *))(v49 + 48))(v99) >= 0 )
      {
        *v39 = v100;
        *(_QWORD *)(v13 + 32) = v24;
LABEL_13:
        if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          PsGetProcessId(*(PEPROCESS *)(a2 + 40));
          v65 = *(ADDRESS_FAMILY **)(v13 + 56);
          v108[1] = 0LL;
          v108[0] = a2;
          SOCKADDR_SIZE(*v65);
          v67 = SOCKADDR_SIZE(*v66);
          Template_pqqqbqbq(
            v68,
            (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES,
            (unsigned int)v108,
            a2,
            0,
            *(_DWORD *)(v13 + 24),
            v67,
            v71,
            v69,
            v70,
            v72);
        }
        v29 = a6[1];
        v30 = *a6;
        v31 = 2059;
        v32 = *(char **)(a5 + 24);
        v33 = *(char ***)(*(_QWORD *)(a5 + 32) + 16LL);
        v34 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C01CEE00;
        v35 = *(_QWORD *)(v13 + 24);
        LOWORD(v83) = v29;
        v36 = *v33;
        v37 = *(struct _KPROCESS **)(a2 + 40);
        LOWORD(v82) = v30;
        v85 = v35;
        if ( qword_1C01CEE00 )
        {
          if ( *(_WORD *)(a1 + 24) == 2 )
          {
            if ( v37 )
            {
              LODWORD(v35) = (unsigned int)PsGetProcessId(v37);
              v29 = v83;
              v30 = v82;
              v91[0] = v35;
              LODWORD(v35) = v85;
            }
            else
            {
              v91[0] = 0;
            }
            v58 = *(_DWORD *)v32;
            v91[1] = v35;
            v91[3] = v58;
            v59 = *(_DWORD *)v36;
            v93 = v30;
            v92 = v29;
            v60 = 32LL;
            v91[2] = v59;
            v61 = v91;
            v95 = 0LL;
            v94 = 0;
          }
          else
          {
            if ( dword_1C01CEAB0 != 6 )
              v31 = 2075;
            if ( v37 )
            {
              LODWORD(v35) = (unsigned int)PsGetProcessId(v37);
              v30 = v82;
              v102[0] = v35;
              LODWORD(v35) = v85;
            }
            else
            {
              v102[0] = 0;
            }
            v102[1] = v35;
            v73 = v103;
            v74 = 4LL;
            v75 = v32 - v103;
            v76 = v36 - v103;
            do
            {
              *v73 = *(_DWORD *)((char *)v73 + v75);
              *(v73 - 4) = *(_DWORD *)((char *)v73 + v76);
              ++v73;
              --v74;
            }
            while ( v74 );
            v104 = v83;
            v61 = v102;
            v105 = v30;
            v60 = 56LL;
            v107 = 0LL;
            v106 = 0;
          }
          v34(v31, v61, v60, 0LL);
        }
        return v13;
      }
      ExFreePoolWithTag(v24, 0);
      v24 = 0LL;
      *v39 = 0;
LABEL_27:
      *(_QWORD *)(v13 + 32) = v24;
      goto LABEL_13;
    }
LABEL_149:
    *v39 = 0;
    goto LABEL_27;
  }
  return 0LL;
}
