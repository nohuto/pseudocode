/*
 * XREFs of UdpBeginMessageIndication @ 0x1C005EAC0
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C005E610 (UdpDeliverDatagrams.c)
 * Callees:
 *     InetInspectReceiveDatagram @ 0x1C0016AA0 (InetInspectReceiveDatagram.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     Template_pqqqbqbq @ 0x1C00BC76C (Template_pqqqbqbq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C011DE90 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     InetQueryAncillaryDataAf @ 0x1C0186308 (InetQueryAncillaryDataAf.c)
 */

__int64 __fastcall UdpBeginMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int16 *a6)
{
  unsigned __int16 v7; // dx
  __int16 v10; // ax
  __int16 v11; // r9
  __int64 v12; // rcx
  int v13; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // r8
  _WORD *v18; // r12
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int16 v21; // r11
  __int64 *v22; // rcx
  int v23; // eax
  __int128 *v24; // r10
  int v25; // r9d
  __int64 v26; // rcx
  __int16 v27; // r8
  __int128 *v28; // rdx
  int v29; // eax
  __int16 v30; // dx
  __int16 v31; // r8
  void (__fastcall *v32)(_QWORD, _DWORD *, __int64, _QWORD); // rdi
  char **v33; // rcx
  __int64 v34; // rax
  char *v35; // r13
  unsigned int v36; // esi
  char *v37; // r12
  struct _KPROCESS *v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rdx
  PVOID PoolWithTag; // r13
  __int64 v42; // rax
  __int128 v43; // xmm0
  _WORD *v44; // r11
  int v45; // edx
  __int128 v46; // xmm0
  _WORD *v47; // r8
  const IN6_ADDR *v48; // rcx
  int v49; // edx
  unsigned int v50; // ecx
  bool v51; // zf
  PVOID v52; // rax
  __int64 v53; // r12
  __int64 v54; // rax
  int v55; // eax
  int *v56; // rdx
  int *v57; // rcx
  int v58; // ecx
  int v59; // eax
  int *v60; // r8
  int *v61; // rcx
  __int64 v62; // rcx
  char v63; // r10
  const IN6_ADDR *v64; // rcx
  __int64 v65; // rcx
  char v66; // r10
  int v67; // ecx
  __int64 v68; // r8
  _DWORD *v69; // rdx
  int v70; // edx
  int v71; // ecx
  ADDRESS_FAMILY *v72; // r9
  ADDRESS_FAMILY *v73; // r10
  UCHAR v74; // al
  int v75; // ecx
  int v76; // r8d
  __int64 v77; // r9
  __int64 v78; // r10
  char v79; // r11
  _DWORD *v80; // rcx
  __int64 v81; // rdx
  signed __int64 v82; // r13
  signed __int64 v83; // r12
  int v84; // [rsp+28h] [rbp-D8h]
  int v85; // [rsp+38h] [rbp-C8h]
  int v86; // [rsp+60h] [rbp-A0h] BYREF
  int v87; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v88; // [rsp+68h] [rbp-98h]
  int v89; // [rsp+70h] [rbp-90h] BYREF
  int v90; // [rsp+74h] [rbp-8Ch] BYREF
  int v91; // [rsp+78h] [rbp-88h] BYREF
  int v92; // [rsp+7Ch] [rbp-84h] BYREF
  _DWORD v93[4]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v94; // [rsp+90h] [rbp-70h]
  __int16 v95; // [rsp+92h] [rbp-6Eh]
  int v96; // [rsp+94h] [rbp-6Ch]
  __int64 v97; // [rsp+98h] [rbp-68h]
  _QWORD v98[3]; // [rsp+A0h] [rbp-60h] BYREF
  int v99; // [rsp+B8h] [rbp-48h]
  PVOID v100; // [rsp+C0h] [rbp-40h]
  _QWORD v101[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v102; // [rsp+E0h] [rbp-20h]
  PVOID v103; // [rsp+E8h] [rbp-18h]
  _DWORD v104[6]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v105[16]; // [rsp+108h] [rbp+8h] BYREF
  __int16 v106; // [rsp+118h] [rbp+18h]
  __int16 v107; // [rsp+11Ah] [rbp+1Ah]
  int v108; // [rsp+11Ch] [rbp+1Ch]
  __int64 v109; // [rsp+120h] [rbp+20h]
  _QWORD v110[2]; // [rsp+128h] [rbp+28h] BYREF
  __int128 v111; // [rsp+138h] [rbp+38h] BYREF
  __int128 v112; // [rsp+148h] [rbp+48h] BYREF

  v7 = *(_WORD *)(a1 + 24);
  v10 = *a6;
  v11 = a6[1];
  v12 = *(_QWORD *)(a2 + 64);
  v88 = a3;
  v13 = InetInspectReceiveDatagram(v12, v7, 17, v11, v10, v84, a5, v85, 8, 0);
  if ( (v13 & 0xFFFFFFFC) == 0 && v13 != 1 )
    return 0LL;
  v16 = FsbAllocateAtDpcLevel(UdpMessageIndicationPool);
  if ( v16 )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a5 + 8), v15);
    v17 = v16 + 80;
    *(_QWORD *)(v16 + 72) = *(_QWORD *)(a5 + 8);
    *(_QWORD *)v16 = 0LL;
    v18 = (_WORD *)(v16 + 112);
    *(_QWORD *)(v16 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 8LL);
    *(_DWORD *)(v16 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 16LL);
    v19 = (unsigned __int16)__ROR2__(a6[2], 8) - 8LL;
    *(_QWORD *)(v16 + 56) = v16 + 80;
    *(_QWORD *)(v16 + 24) = v19;
    *(_QWORD *)(v16 + 48) = v16 + 112;
    *(_QWORD *)(v16 + 64) = 0LL;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a5 + 8), a2, 25LL);
      v17 = v16 + 80;
    }
    v20 = *(_QWORD *)(a2 + 32);
    v21 = a6[1];
    v22 = *(__int64 **)(*(_QWORD *)(a5 + 32) + 16LL);
    v23 = *((_DWORD *)v22 + 2);
    v24 = (__int128 *)*v22;
    if ( *(_WORD *)(v20 + 24) != 23 )
    {
      v25 = 2;
      *(_DWORD *)(v17 + 4) = *(_DWORD *)v24;
      *(_WORD *)v17 = 2;
      *(_WORD *)(v17 + 2) = v21;
      *(_QWORD *)(v17 + 8) = 0LL;
      goto LABEL_9;
    }
    *(_WORD *)v17 = 23;
    *(_WORD *)(v17 + 2) = v21;
    *(_DWORD *)(v17 + 4) = 0;
    if ( v20 == a1 )
    {
      v43 = *v24;
      v44 = (_WORD *)(v17 + 8);
      *(_DWORD *)(v17 + 24) = v23;
      v25 = 2;
      *(_OWORD *)(v17 + 8) = v43;
      if ( *(_BYTE *)(v17 + 8) == 0xFF )
      {
        v45 = *(_BYTE *)(v17 + 9) & 0xF;
      }
      else
      {
        v64 = (const IN6_ADDR *)(v17 + 8);
        if ( ((unsigned __int8)v44 & 1) != 0 )
        {
          v111 = v43;
          v64 = (const IN6_ADDR *)&v111;
        }
        if ( v64->u.Byte[0] == 0xFE && (v64->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v64) )
        {
          v45 = v25;
        }
        else if ( v66 == -2 && (*(_BYTE *)(v65 + 1) & 0xC0) == 0xC0 )
        {
          v45 = 5;
        }
        else
        {
          v45 = 14;
        }
      }
      if ( !*v44 && !v44[1] && !v44[2] && !v44[3] && !v44[4] && !v44[5] && !v44[6] && v44[7] == 256 || v45 == 14 )
        *(_DWORD *)(v17 + 24) = 0;
      if ( *(_DWORD *)(v17 + 24) >> 28 == v45 )
        *(_DWORD *)(v17 + 24) &= 0xFFFFFFFu;
      goto LABEL_9;
    }
    *(IN6_ADDR *)(v17 + 8) = in6addr_v4mappedprefix;
    *(_BYTE *)(v17 + 20) = *(_BYTE *)v24;
    *(_BYTE *)(v17 + 21) = *((_BYTE *)v24 + 1);
    *(_BYTE *)(v17 + 22) = *((_BYTE *)v24 + 2);
    *(_BYTE *)(v17 + 23) = *((_BYTE *)v24 + 3);
    *(_DWORD *)(v17 + 24) = v23;
    v55 = *(_DWORD *)v24;
    v87 = v55;
    if ( v55 == -1 )
    {
      v25 = 2;
    }
    else
    {
      v56 = &v87;
      v57 = &v87;
      if ( (v55 & 0xF0) == 0xE0 )
      {
        if ( ((unsigned __int8)&v87 & 3) != 0 )
        {
          v89 = v55;
          v57 = &v89;
        }
        v70 = *v57;
        v25 = 2;
        if ( (*v57 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v70 == 0xFFEF )
          {
            v58 = 4;
          }
          else
          {
            v58 = 14;
            if ( (_BYTE)v70 == 0xEF )
              v58 = 5;
          }
          goto LABEL_56;
        }
      }
      else
      {
        if ( ((unsigned __int8)&v87 & 3) != 0 )
        {
          v92 = v55;
          v56 = &v92;
        }
        v25 = 2;
        if ( (unsigned __int8)*v56 != 127 && (unsigned __int16)*v56 != 0xFEA9 )
        {
          v58 = 14;
          goto LABEL_56;
        }
      }
    }
    v58 = 2;
LABEL_56:
    if ( v58 == 14 || *(_BYTE *)v24 == 127 )
      *(_DWORD *)(v17 + 24) = 0;
    if ( *(_DWORD *)(v17 + 24) >> 28 == v58 )
      *(_DWORD *)(v17 + 24) &= 0xFFFFFFFu;
LABEL_9:
    v26 = *(_QWORD *)(a2 + 32);
    v27 = *a6;
    v28 = *(__int128 **)(a5 + 24);
    v29 = *(_DWORD *)(a5 + 20);
    if ( *(_WORD *)(v26 + 24) == 23 )
    {
      *(_WORD *)(v16 + 114) = v27;
      *v18 = 23;
      *(_DWORD *)(v16 + 116) = 0;
      if ( v26 == a1 )
      {
        v46 = *v28;
        v47 = (_WORD *)(v16 + 120);
        *(_DWORD *)(v16 + 136) = v29;
        *(_OWORD *)(v16 + 120) = v46;
        if ( *(_BYTE *)(v16 + 120) == 0xFF )
        {
          v49 = *(_BYTE *)(v16 + 121) & 0xF;
        }
        else
        {
          v48 = (const IN6_ADDR *)(v16 + 120);
          if ( ((unsigned __int8)v47 & 1) != 0 )
          {
            v112 = v46;
            v48 = (const IN6_ADDR *)&v112;
          }
          if ( v48->u.Byte[0] == 0xFE && (v48->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v48) )
          {
            v49 = v25;
          }
          else if ( v63 == -2 && (*(_BYTE *)(v62 + 1) & 0xC0) == 0xC0 )
          {
            v49 = 5;
          }
          else
          {
            v49 = 14;
          }
        }
        if ( !*v47 && !v47[1] && !v47[2] && !v47[3] && !v47[4] && !v47[5] && !v47[6] && v47[7] == 256 || v49 == 14 )
          *(_DWORD *)(v16 + 136) = 0;
        v50 = *(_DWORD *)(v16 + 136);
        v51 = v50 >> 28 == v49;
      }
      else
      {
        *(IN6_ADDR *)(v16 + 120) = in6addr_v4mappedprefix;
        *(_BYTE *)(v16 + 132) = *(_BYTE *)v28;
        *(_BYTE *)(v16 + 133) = *((_BYTE *)v28 + 1);
        *(_BYTE *)(v16 + 134) = *((_BYTE *)v28 + 2);
        *(_BYTE *)(v16 + 135) = *((_BYTE *)v28 + 3);
        *(_DWORD *)(v16 + 136) = v29;
        v59 = *(_DWORD *)v28;
        v86 = v59;
        if ( v59 != -1 )
        {
          v60 = &v86;
          v61 = &v86;
          if ( (v59 & 0xF0) == 0xE0 )
          {
            if ( ((unsigned __int8)&v86 & 3) != 0 )
            {
              v91 = v59;
              v61 = &v91;
            }
            v71 = *v61;
            if ( (v71 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v71 == 0xFFEF )
              {
                v25 = 4;
              }
              else
              {
                v25 = 14;
                if ( (_BYTE)v71 == 0xEF )
                  v25 = 5;
              }
            }
          }
          else
          {
            if ( ((unsigned __int8)&v86 & 3) != 0 )
            {
              v90 = v59;
              v60 = &v90;
            }
            if ( (unsigned __int8)*v60 != 127 && (unsigned __int16)*v60 != 0xFEA9 )
              v25 = 14;
          }
        }
        if ( v25 == 14 || *(_BYTE *)v28 == 127 )
          *(_DWORD *)(v16 + 136) = 0;
        v50 = *(_DWORD *)(v16 + 136);
        v51 = v50 >> 28 == v25;
      }
      if ( v51 )
        *(_DWORD *)(v16 + 136) = v50 & 0xFFFFFFF;
    }
    else
    {
      *(_DWORD *)(v16 + 116) = *(_DWORD *)v28;
      *v18 = v25;
      *(_WORD *)(v16 + 114) = v27;
      *(_QWORD *)(v16 + 120) = 0LL;
    }
    if ( !a4 )
    {
      *(_DWORD *)(v16 + 40) = 0;
      *(_QWORD *)(v16 + 32) = 0LL;
      goto LABEL_13;
    }
    if ( a4 < 0x20 )
    {
      v39 = v16 + 40;
      *(_DWORD *)(v16 + 40) = a4;
      v40 = v16 + 144;
      if ( v16 == -144 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, a4, 0x44416E49u);
        v39 = -104LL;
      }
      else
      {
        PoolWithTag = (PVOID)(v16 + 144);
      }
      if ( PoolWithTag )
      {
        v101[0] = *(_QWORD *)(a1 + 40);
        v102 = *(_DWORD *)v39;
        v42 = *(_QWORD *)(a1 + 48);
        v101[1] = v88;
        v101[2] = a5;
        v103 = PoolWithTag;
        if ( (*(int (__fastcall **)(_QWORD *, __int64))(v42 + 48))(v101, v40) < 0 )
        {
          if ( v16 == -144 )
          {
            ExFreePoolWithTag(PoolWithTag, 0);
            PoolWithTag = 0LL;
          }
          *(_DWORD *)(v16 + 40) = 0;
        }
        else
        {
          *(_DWORD *)(v16 + 40) = v102;
        }
      }
      else
      {
        *(_DWORD *)v39 = 0;
      }
      goto LABEL_24;
    }
    *(_DWORD *)(v16 + 40) = a4;
    if ( a4 == -1 )
    {
      v53 = v88;
      if ( (int)InetQueryAncillaryDataAf(a1, v88, a5, 0, v16 + 40) < 0 )
      {
        PoolWithTag = 0LL;
        goto LABEL_138;
      }
      v52 = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(v16 + 40), 0x44416E49u);
    }
    else
    {
      v52 = ExAllocatePoolWithTag((POOL_TYPE)512, a4, 0x44416E49u);
      v53 = v88;
    }
    PoolWithTag = v52;
    if ( v52 )
    {
      v98[0] = *(_QWORD *)(a1 + 40);
      v99 = *(_DWORD *)(v16 + 40);
      v54 = *(_QWORD *)(a1 + 48);
      v98[1] = v53;
      v98[2] = a5;
      v100 = PoolWithTag;
      if ( (*(int (__fastcall **)(_QWORD *))(v54 + 48))(v98) >= 0 )
      {
        *(_DWORD *)(v16 + 40) = v99;
        *(_QWORD *)(v16 + 32) = PoolWithTag;
LABEL_13:
        if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          PsGetProcessId(*(PEPROCESS *)(a2 + 40));
          v72 = *(ADDRESS_FAMILY **)(v16 + 56);
          v110[1] = 0LL;
          v110[0] = a2;
          SOCKADDR_SIZE(*v72);
          v74 = SOCKADDR_SIZE(*v73);
          Template_pqqqbqbq(
            v75,
            (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES,
            (unsigned int)v110,
            a2,
            0,
            *(_DWORD *)(v16 + 24),
            v74,
            v78,
            v76,
            v77,
            v79);
        }
        v30 = a6[1];
        v31 = *a6;
        v32 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C01BDB60;
        v33 = *(char ***)(*(_QWORD *)(a5 + 32) + 16LL);
        v34 = *(_QWORD *)(v16 + 24);
        v35 = *(char **)(a5 + 24);
        v36 = 2059;
        LOWORD(v87) = v30;
        v37 = *v33;
        v38 = *(struct _KPROCESS **)(a2 + 40);
        LOWORD(v86) = v31;
        v88 = v34;
        if ( qword_1C01BDB60 )
        {
          if ( *(_WORD *)(a1 + 24) == 2 )
          {
            if ( v38 )
            {
              LODWORD(v34) = (unsigned int)PsGetProcessId(v38);
              v30 = v87;
              v31 = v86;
              v93[0] = v34;
              LODWORD(v34) = v88;
            }
            else
            {
              v93[0] = 0;
            }
            v93[3] = *(_DWORD *)v35;
            v67 = *(_DWORD *)v37;
            v95 = v31;
            v68 = 32LL;
            v94 = v30;
            v69 = v93;
            v93[2] = v67;
            v93[1] = v34;
            v97 = 0LL;
            v96 = 0;
          }
          else
          {
            if ( dword_1C01BD810 != 6 )
              v36 = 2075;
            if ( v38 )
            {
              LODWORD(v34) = (unsigned int)PsGetProcessId(v38);
              v31 = v86;
              v104[0] = v34;
              LODWORD(v34) = v88;
            }
            else
            {
              v104[0] = 0;
            }
            v104[1] = v34;
            v80 = v105;
            v81 = 4LL;
            v82 = v35 - v105;
            v83 = v37 - v105;
            do
            {
              *v80 = *(_DWORD *)((char *)v80 + v82);
              *(v80 - 4) = *(_DWORD *)((char *)v80 + v83);
              ++v80;
              --v81;
            }
            while ( v81 );
            v106 = v87;
            v69 = v104;
            v107 = v31;
            v68 = 56LL;
            v109 = 0LL;
            v108 = 0;
          }
          v32(v36, v69, v68, 0LL);
        }
        return v16;
      }
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
      *(_DWORD *)(v16 + 40) = 0;
LABEL_24:
      *(_QWORD *)(v16 + 32) = PoolWithTag;
      goto LABEL_13;
    }
LABEL_138:
    *(_DWORD *)(v16 + 40) = 0;
    goto LABEL_24;
  }
  return v16;
}
