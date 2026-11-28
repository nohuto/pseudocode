/*
 * XREFs of IpNlpFastContinueSendDatagram @ 0x1C0053DE0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     IpNlpFastSendDatagram @ 0x1C00539A0 (IpNlpFastSendDatagram.c)
 * Callees:
 *     IppSetNdisChecksumForLoopbackPacket @ 0x1C0065340 (IppSetNdisChecksumForLoopbackPacket.c)
 *     IppCreateClonePacket @ 0x1C006555C (IppCreateClonePacket.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     IppSlowSendDatagram @ 0x1C00B8B94 (IppSlowSendDatagram.c)
 *     IppSelectFragmentIdBase @ 0x1C00BBB34 (IppSelectFragmentIdBase.c)
 *     tcpxsum @ 0x1C00BBDA0 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqqqqqbqbqqq @ 0x1C016FA44 (McTemplateK0pqqqqqbqbqqq.c)
 */

__int64 __fastcall IpNlpFastContinueSendDatagram(
        __int64 a1,
        unsigned __int8 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        int *a10,
        unsigned __int8 a11,
        int *a12)
{
  __int64 v12; // rbx
  int *v13; // r12
  int v15; // r8d
  __int64 v16; // r15
  int v17; // esi
  __int16 v18; // r10
  _QWORD *v19; // r11
  __int64 v20; // r13
  ULONG v21; // esi
  bool v22; // zf
  int v23; // eax
  __int64 result; // rax
  __int64 v25; // r14
  __int64 v26; // rbx
  __int64 v27; // r8
  __int64 v28; // rax
  unsigned __int16 v29; // cx
  __int64 v30; // rax
  __int64 v31; // rax
  _QWORD *v32; // rax
  unsigned int v33; // eax
  unsigned int v34; // r13d
  __int64 v35; // rcx
  char *v36; // rax
  char v37; // r9
  char *v38; // r10
  int v39; // r8d
  unsigned int v40; // esi
  ULONG v41; // eax
  int v42; // ecx
  int v43; // edx
  int v44; // r14d
  unsigned int v45; // r15d
  __int64 v46; // r12
  _QWORD *v47; // rcx
  unsigned __int32 v48; // ecx
  unsigned int v49; // r14d
  unsigned __int32 v50; // esi
  int v51; // ebx
  unsigned __int16 v52; // ax
  int v53; // ecx
  int v54; // eax
  int v55; // eax
  __int16 v56; // dx
  __int16 v57; // ax
  char *v58; // r11
  char v59; // dl
  __int16 v60; // cx
  _BYTE *v61; // rcx
  char v62; // al
  __int64 v63; // r9
  __int64 v64; // r11
  signed __int32 v65; // ecx
  unsigned __int8 v66; // al
  __int16 v67; // cx
  unsigned int v68; // edx
  unsigned int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // r8
  _DWORD *v72; // r9
  __int16 v73; // cx
  unsigned int v74; // ebx
  int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // r14
  __int64 v78; // r9
  int v79; // r10d
  __int64 v80; // r8
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rcx
  int *v84; // r14
  __int64 v85; // rdx
  char *v86; // rsi
  char v87; // al
  char v88; // al
  __int64 v89; // rdx
  __int64 *v90; // rax
  __int64 v91; // rax
  char *v92; // rax
  __int64 v93; // rax
  unsigned __int8 v94; // cl
  int v95; // eax
  __int64 v96; // r15
  unsigned __int8 v97; // r13
  __int16 v98; // ax
  unsigned __int8 v99; // r12
  __int64 **v100; // rax
  __int64 v101; // rbx
  _QWORD *v102; // r14
  _QWORD *v103; // r10
  __int64 v104; // rax
  _OWORD *v105; // rcx
  int *v106; // rdx
  __int64 v107; // rax
  __int128 v108; // xmm0
  char v109; // al
  __int64 v110; // r8
  __int64 **v111; // rdx
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rcx
  __int64 v115; // rax
  __int64 v116; // r8
  int v117; // ebx
  _QWORD *v118; // rsi
  _QWORD *v119; // rbx
  __int64 ClonePacket; // rax
  __int64 *v121; // r10
  KIRQL v122; // bl
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  void *BugCheckOnFailurea; // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  __int64 v126; // [rsp+30h] [rbp-D0h]
  __int64 v127; // [rsp+38h] [rbp-C8h]
  void *v128; // [rsp+40h] [rbp-C0h]
  int v129; // [rsp+48h] [rbp-B8h]
  char v130; // [rsp+80h] [rbp-80h]
  int v131; // [rsp+84h] [rbp-7Ch]
  ULONG v132; // [rsp+88h] [rbp-78h]
  __int16 v133; // [rsp+8Ch] [rbp-74h]
  _QWORD *v134; // [rsp+90h] [rbp-70h]
  __int64 *v135; // [rsp+98h] [rbp-68h] BYREF
  __int64 **v136; // [rsp+A0h] [rbp-60h]
  __int64 v137; // [rsp+A8h] [rbp-58h]
  __int64 v138; // [rsp+B0h] [rbp-50h]
  __int64 v139; // [rsp+B8h] [rbp-48h]
  int v140; // [rsp+C0h] [rbp-40h]
  unsigned int LockArray_high; // [rsp+C4h] [rbp-3Ch]
  char *v142; // [rsp+C8h] [rbp-38h]
  char *v143; // [rsp+D0h] [rbp-30h]
  __int64 v144; // [rsp+D8h] [rbp-28h] BYREF
  __int64 *v145; // [rsp+E0h] [rbp-20h]
  __int64 v146; // [rsp+E8h] [rbp-18h]
  _QWORD *v147; // [rsp+F0h] [rbp-10h] BYREF
  int v148; // [rsp+F8h] [rbp-8h]
  unsigned __int8 *v149; // [rsp+100h] [rbp+0h]
  char *v150; // [rsp+108h] [rbp+8h]
  _BYTE *v151; // [rsp+110h] [rbp+10h]
  volatile signed __int32 *v152; // [rsp+118h] [rbp+18h] BYREF
  __int64 v153; // [rsp+120h] [rbp+20h]
  _DWORD *v154; // [rsp+128h] [rbp+28h]
  __int64 v155; // [rsp+130h] [rbp+30h]
  __int64 v156; // [rsp+138h] [rbp+38h]
  __int64 Parameter; // [rsp+140h] [rbp+40h] BYREF
  KIRQL v158; // [rsp+148h] [rbp+48h]
  __int64 v162; // [rsp+1B8h] [rbp+B8h]
  __int64 v163; // [rsp+1D0h] [rbp+D0h]

  v162 = a4;
  v12 = a5;
  v13 = (int *)a6;
  v130 = 0;
  v15 = a2;
  v16 = *(_QWORD *)a5;
  v17 = 0;
  v18 = *(_WORD *)(a6 + 28);
  v19 = 0LL;
  v20 = *(_QWORD *)(a5 + 32);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v151 = *(_BYTE **)(a5 + 24);
  v134 = 0LL;
  v142 = 0LL;
  v143 = 0LL;
  v131 = 0;
  if ( !a2 )
    v17 = 14;
  v133 = v18;
  v21 = a3 + v17;
  v22 = *(_WORD *)(a5 + 56) == 6;
  v155 = *(_QWORD *)(a5 + 40);
  v137 = v16;
  v132 = v21;
  v138 = v20;
  v139 = *(_QWORD *)(a7 + 16);
  v23 = 20;
  if ( !v22 )
    v23 = 8;
  v140 = v23;
  v153 = 16LL * (v18 & 1);
  v149 = (unsigned __int8 *)&AddressFamilyInformation + v153 + 3;
  result = *(_QWORD *)v16;
  v154 = (_DWORD *)(*v149 + a7 + 208);
  v156 = result;
  while ( 1 )
  {
    v25 = *(_QWORD *)(v16 + 8);
    v146 = v25;
    if ( !a1 )
      goto LABEL_41;
    if ( !(_BYTE)v15 )
    {
      if ( !result || *(_WORD *)(v12 + 56) != 17 || *(_DWORD *)(v25 + 24) <= (unsigned int)(*(_DWORD *)(v20 + 148) - a3) )
        goto LABEL_41;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        if ( v18 == 2 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            McTemplateK0pqqqqqbqbqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              *(_QWORD *)(v20 + 16),
              v12,
              17,
              2,
              ***(_DWORD ***)(*(_QWORD *)v20 + 16LL),
              **(_DWORD **)(v20 + 16),
              0,
              0LL,
              0,
              0LL,
              4,
              1,
              4);
            goto LABEL_36;
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          McTemplateK0pqqqqqbqbqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v15,
            v12,
            17,
            v18,
            0,
            0,
            16,
            **(_QWORD **)(*(_QWORD *)v20 + 16LL),
            16,
            *(_QWORD *)(v20 + 16),
            4,
            1,
            6);
          goto LABEL_36;
        }
      }
LABEL_37:
      if ( v131 )
      {
        v147 = *(_QWORD **)v12;
        *v19 = 0LL;
        v31 = *(_QWORD *)(a4 + 112);
        LOBYTE(a4) = 1;
        v148 = v131;
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD **, __int64, __int64, ULONG *, __int64, __int64, void *, int))(*(_QWORD *)(v31 + 24) + 64LL))(
          *(_QWORD *)(v139 + 32),
          a11,
          &v147,
          a4,
          BugCheckOnFailure,
          *(ULONG **)Priority,
          v126,
          v127,
          v128,
          v129);
        v131 = 0;
        v134 = 0LL;
      }
      *(_QWORD *)v12 = v16;
      v16 = *(_QWORD *)v16;
      v32 = *(_QWORD **)v12;
      v137 = v16;
      *v32 = 0LL;
      IppSlowSendDatagram(a1, v12);
      *(_QWORD *)v12 = v16;
      goto LABEL_201;
    }
    v26 = *(_QWORD *)(v12 + 8);
    if ( !v26 || (*(_DWORD *)(v26 + 32) & 0x200000) != 0 )
    {
LABEL_40:
      v12 = a5;
      goto LABEL_41;
    }
    if ( (*(_DWORD *)(v26 + 36) & 0x2000) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v26 + 432) + 344LL));
      v27 = 16LL;
      if ( v18 != 2 )
        LOWORD(v27) = 18;
      v129 = 0;
      v128 = &TlShimNblEventNotifyFn;
      v127 = 0LL;
      v126 = 0LL;
      *(_QWORD *)Priority = 0LL;
      BugCheckOnFailure = 5LL;
      v28 = FwppNetBufferListAssociateContext(1LL, v16, v27);
      if ( v28 )
      {
        if ( (_DWORD)v28 )
        {
          v12 = a5;
LABEL_36:
          v19 = v134;
          a4 = v162;
          goto LABEL_37;
        }
      }
    }
    if ( (*(_DWORD *)(v26 + 32) & 0x2000000) == 0
      || (*(_DWORD *)(v26 + 36) & 0x2000) != 0 && *(_DWORD *)(v26 + 24) != 17 )
    {
      goto LABEL_40;
    }
    if ( !*(_QWORD *)(v26 + 544) )
      WfpAleQueryEndpointHandle(v26);
    v29 = 16;
    if ( v133 != 2 )
      v29 = 18;
    v129 = 0;
    v128 = &TlShimNblEventNotifyFn;
    v127 = 0LL;
    v126 = 0LL;
    *(_QWORD *)Priority = 0LL;
    BugCheckOnFailure = 4LL;
    v30 = FwppNetBufferListAssociateContext(1LL, v16, v29);
    v12 = a5;
    if ( v30 && (_DWORD)v30 )
      goto LABEL_36;
LABEL_41:
    v33 = *(_DWORD *)(v25 + 16);
    v34 = *(_DWORD *)(v25 + 24);
    if ( v33 < v21 )
    {
      NdisRetreatNetBufferDataStart((PNET_BUFFER)v25, v21, 0, NetioAllocateMdl);
    }
    else
    {
      *(_DWORD *)(v25 + 40) -= v21;
      *(_DWORD *)(v25 + 16) = v33 - v21;
      *(_DWORD *)(v25 + 24) = v21 + v34;
    }
    v35 = *(_QWORD *)(v25 + 8);
    if ( (*(_BYTE *)(v35 + 10) & 5) != 0 )
      v36 = *(char **)(v35 + 24);
    else
      v36 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v35, 0, MmCached, 0LL, 0, 0x40000000u);
    v37 = 0;
    v22 = *(_QWORD *)(v16 + 160) == 0LL;
    v38 = &v36[*(unsigned int *)(v25 + 16)];
    v150 = v38;
    if ( v22 )
    {
      if ( a2 )
      {
        if ( !a12 )
        {
          v57 = *(_WORD *)(v12 + 56);
          if ( v57 == 6 )
          {
            *(_DWORD *)(v16 + 144) |= 4u;
          }
          else if ( v57 == 17 )
          {
            *(_DWORD *)(v16 + 144) |= 8u;
          }
        }
      }
      else
      {
        v43 = *(_DWORD *)(v12 + 52);
        v44 = *(unsigned __int16 *)(v12 + 56);
        v45 = *v149;
        v46 = *(_QWORD *)(v138 + 16);
        v47 = *(_QWORD **)(*(_QWORD *)v138 + 16LL);
        if ( v43 )
        {
          v48 = _byteswap_ulong(v34);
          v49 = v43 + HIWORD(v48) + (unsigned __int16)v48;
        }
        else if ( !*v47 || v44 == 1 )
        {
          v49 = 0;
        }
        else
        {
          v50 = _byteswap_ulong(v34);
          v51 = (unsigned __int16)tcpxsum(0LL, *v47, *v149);
          v52 = tcpxsum(0LL, v46, v45);
          v37 = 0;
          v38 = v150;
          v53 = HIWORD(v50) + v52;
          v54 = (unsigned __int16)v50;
          v21 = v132;
          v55 = v51 + v54;
          v12 = a5;
          v49 = v53 + v55 + (v44 << 8);
        }
        v16 = v137;
        v56 = v49 + HIWORD(v49) + ((unsigned int)((unsigned __int16)v49 + HIWORD(v49)) >> 16);
        if ( *(_WORD *)(v12 + 56) == 6 )
        {
          *(_WORD *)&v38[v21 + 16] = v56;
          *(_DWORD *)(v16 + 144) = *(_DWORD *)(v16 + 144) ^ (*(_DWORD *)(v16 + 144) ^ (v21 << 16)) & 0x3FF0000 | 4;
        }
        else
        {
          *(_WORD *)&v38[v21 + 6] = v56;
          *(_DWORD *)(v16 + 144) |= 8u;
        }
        v13 = (int *)a6;
        v25 = v146;
        if ( (int *)a6 == &Ipv4Global )
          *(_DWORD *)(v16 + 144) |= 0x11u;
        else
          *(_DWORD *)(v16 + 144) |= 2u;
      }
      v40 = 1;
    }
    else
    {
      v39 = *(_DWORD *)(v16 + 160);
      v40 = ((v39 & 0xFFFFFu) + *(_DWORD *)(v25 + 84) - 1) / (v39 & 0xFFFFFu);
      if ( (v39 & 0x40000000) != 0 )
      {
        v37 = 1;
        v41 = v132;
        *(_DWORD *)(v16 + 160) = v39 & 0x400FFFFF | ((v132 & 0x3FF | ((v13 != &Ipv4Global) << 11)) << 20);
      }
      else
      {
        v41 = v132;
      }
      v42 = *(_DWORD *)(v16 + 160);
      if ( (v42 & 0x40000000) == 0 )
        *(_DWORD *)(v16 + 160) = v42 ^ (v42 ^ (v41 << 20)) & 0x3FF00000;
    }
    v58 = v38 + 14;
    if ( v13 == &Ipv4Global )
    {
      v59 = (*(_BYTE *)(v162 + 403) >> 5) & 3;
      if ( a2 )
        v58 = v38;
      v142 = v58;
      if ( v37 )
        v60 = 0;
      else
        v60 = __ROR2__(v34 + a3, 8);
      v58[1] &= 3u;
      v58[8] = a9;
      *((_WORD *)v58 + 1) = v60;
      v61 = v151;
      *v58 = 69;
      *((_WORD *)v58 + 3) = ((a8 & 2) != 0) << 6;
      if ( v61 && ((v61[45] & 8) != 0 || (v61[46] & 0x18) != 0) )
        *((_WORD *)v58 + 3) = ((v61[44] & 4) != 0) << 6;
      v20 = v138;
      if ( (*(_BYTE *)(v138 + 40) & 0x10) != 0 )
        *((_WORD *)v58 + 3) &= ~0x40u;
      *((_WORD *)v58 + 5) = 0;
      v62 = *(_BYTE *)(v25 + 92) & 3;
      if ( v59 )
      {
        if ( v59 != 3 && !v62 )
        {
          v62 = v59;
          if ( (*(_BYTE *)(v25 + 92) & 0x20) != 0 )
            v62 = 0;
        }
      }
      else
      {
        v62 = 0;
      }
      v58[1] = v62;
      v58[9] = *(_BYTE *)(v12 + 56);
      *((_DWORD *)v58 + 3) = ***(_DWORD ***)(*(_QWORD *)v20 + 16LL);
      *((_DWORD *)v58 + 4) = **(_DWORD **)(v20 + 16);
      IppSelectFragmentIdBase(v20, v162, &v152);
      do
        v65 = _InterlockedExchangeAdd(v152, v40) & 0x7FFF;
      while ( v65 + v40 - 1 > 0x7FFF );
      *(_WORD *)(v64 + 4) = __ROR2__(v65, 8);
    }
    else
    {
      v66 = (*(_BYTE *)(v162 + 403) >> 5) & 3;
      if ( a2 )
        v58 = v38;
      v143 = v58;
      if ( v37 )
        v67 = 0;
      else
        v67 = __ROR2__(v34, 8);
      *((_WORD *)v58 + 2) = v67;
      if ( *((_BYTE *)v13 + 17627) )
      {
        if ( TcpipGlobalDisableRandomFlowLabel )
          v68 = *(_DWORD *)(v16 + 208);
        else
          v68 = *(_DWORD *)(v12 + 68);
      }
      else
      {
        v68 = 0;
      }
      if ( v66 )
      {
        if ( v66 == 3 || (*(_BYTE *)(v25 + 92) & 3) != 0 )
        {
          v66 = *(_BYTE *)(v25 + 92) & 3;
        }
        else if ( (*(_BYTE *)(v25 + 92) & 0x20) != 0 )
        {
          v66 = 0;
        }
      }
      v69 = v68 & 0xFFFFF | ((v66 | 0x600) << 20);
      if ( v68 && (v69 & 0xFFFFF) == 0 )
        v69 = (v68 >> 12) | v69 & 0xFFF00000;
      v20 = v138;
      v63 = v162;
      *(_DWORD *)v58 = _byteswap_ulong(v69);
      v58[6] = *(_BYTE *)(v12 + 56);
      v58[7] = a9;
      *(_OWORD *)(v58 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)v20 + 16LL);
      *(_OWORD *)(v58 + 24) = *(_OWORD *)*(_QWORD *)(v20 + 16);
    }
    if ( !*(_DWORD *)(v16 + 208) )
      *(_QWORD *)(v16 + 208) = *(unsigned int *)(v20 + 12);
    if ( a2 )
    {
      v84 = a12;
      v137 = *(_QWORD *)v16;
      *(_QWORD *)v16 = 0LL;
      if ( !a12 )
      {
        v130 = 1;
        v85 = *a10;
        v84 = &a10[80 * v85 + 2];
        *a10 = v85 + 1;
        a12 = v84;
      }
      memset(v84, 0, 0x140uLL);
      *((_BYTE *)v84 + 176) |= 0x10u;
      v86 = (char *)(v84 + 56);
      *((_QWORD *)v84 + 1) = v16;
      v87 = (*((_BYTE *)v84 + 88) ^ (2 * a8)) & 4;
      v84[9] = -1;
      *((_BYTE *)v84 + 88) ^= v87;
      v88 = *((_BYTE *)v84 + 177) & 0xF7;
      v84[10] = 255;
      *((_BYTE *)v84 + 177) = v88 | (2 * (a8 & 4 | 0x20));
      *((_BYTE *)v84 + 178) ^= (*((_BYTE *)v84 + 178) ^ (2 * a8)) & 0x40;
      *(_QWORD *)(v84 + 45) = **(_QWORD **)(a5 + 16);
      v84[47] = *(_DWORD *)(a5 + 60);
      memmove(
        v84 + 56,
        *(const void **)(*(_QWORD *)(a5 + 32) + 16LL),
        *(unsigned __int16 *)(*((_QWORD *)v13 + 2) + 6LL));
      v89 = v155;
      *((_QWORD *)v84 + 30) = v84 + 56;
      v84[8] = *(unsigned __int16 *)(a5 + 56);
      v90 = *(__int64 **)(a5 + 32);
      *((_QWORD *)v84 + 25) = v90;
      v91 = *v90;
      *((_QWORD *)v84 + 27) = v91;
      *((_QWORD *)v84 + 26) = v89;
      *((_QWORD *)v84 + 24) = **(_QWORD **)(v91 + 8);
      if ( v13 == &Ipv4Global )
        v92 = v142 + 12;
      else
        v92 = v143 + 8;
      *((_QWORD *)v84 + 32) = v92;
      v93 = *((_QWORD *)v84 + 25);
      v84[62] = 1;
      if ( v93 && (*(_BYTE *)(v93 + 40) & 0x10) != 0 )
      {
        *((_BYTE *)v84 + 88) &= ~4u;
        *((_BYTE *)v84 + 89) |= 8u;
      }
      if ( v84[9] == -1 )
      {
        v94 = *(_BYTE *)(*(_QWORD *)(v89 + 8) + 456LL);
        if ( !v94 )
          v94 = *(_BYTE *)(*((_QWORD *)v84 + 24) + 65LL);
        v84[9] = v94;
      }
      v95 = v84[10];
      v96 = *((_QWORD *)v84 + 1);
      if ( v95 == 255 )
        v95 = 0;
      v97 = 0;
      v84[10] = v95;
      v98 = *((_WORD *)v13 + 20);
      v99 = 0;
      *((_WORD *)v84 + 30) = v98;
      v100 = 0LL;
      v135 = 0LL;
      v136 = &v135;
      v101 = *(_QWORD *)(v96 + 144);
      if ( (v101 & 4) != 0 )
      {
        v99 = 1;
      }
      else
      {
        if ( (v101 & 8) == 0 )
          goto LABEL_143;
        v97 = 1;
      }
      if ( v84[62] == 1 )
      {
        *((_BYTE *)v84 + 178) |= 8u;
        v100 = (__int64 **)v135;
      }
LABEL_143:
      v102 = *(_QWORD **)(v96 + 8);
      if ( *v102 )
      {
        v118 = *(_QWORD **)(v96 + 8);
        if ( v102 )
        {
          while ( 1 )
          {
            v119 = (_QWORD *)*v118;
            *v118 = 0LL;
            *(_QWORD *)(v96 + 8) = v118;
            ClonePacket = IppCreateClonePacket(a12, a6);
            *v118 = v119;
            *(_QWORD *)(v96 + 8) = v102;
            if ( !ClonePacket )
              break;
            IppSetNdisChecksumForLoopbackPacket(
              *(_QWORD *)(ClonePacket + 8),
              v99,
              v97,
              *(_QWORD *)(*(_QWORD *)(ClonePacket + 8) + 144LL));
            v121[2] = 0LL;
            v121[3] = 0LL;
            *v136 = v121;
            v136 = (__int64 **)v121;
            v118 = (_QWORD *)*v118;
            if ( !v118 )
              goto LABEL_156;
          }
          if ( v135 )
          {
            IppCompleteAndFreePacketList(v135, 0LL);
            v135 = 0LL;
            v136 = &v135;
          }
          goto LABEL_198;
        }
LABEL_157:
        if ( v100 )
        {
          v144 = 0LL;
          v145 = &v144;
          while ( v100 )
          {
            v135 = *v100;
            *v100 = 0LL;
            v111 = &v135;
            if ( v136 != v100 )
              v111 = v136;
            v136 = v111;
            v112 = v100[26][1];
            *((_BYTE *)v100 + 177) &= ~0x40u;
            *v145 = (__int64)v100;
            v145 = (__int64 *)v100;
            v100[1][34] = *(unsigned int *)(v112 + 8);
            v100 = (__int64 **)v135;
          }
          v13 = (int *)a6;
          if ( v144 )
          {
            v122 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a6 + 18160));
            if ( v144 )
            {
              **(_QWORD **)(a6 + 18152) = v144;
              *(_QWORD *)(a6 + 18152) = v145;
            }
            if ( !*(_BYTE *)(a6 + 18176) && !*(_BYTE *)(a6 + 18177) )
            {
              BugCheckOnFailurea = *(void **)(a6 + 18184);
              *(_BYTE *)(a6 + 18177) = 1;
              Parameter = a6;
              v158 = v122;
              KeExpandKernelStackAndCalloutEx(
                IppLoopbackTransmitCalloutRoutine,
                &Parameter,
                0x4800uLL,
                0,
                BugCheckOnFailurea);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(a6 + 18160), v122);
          }
          goto LABEL_199;
        }
LABEL_198:
        v13 = (int *)a6;
LABEL_199:
        v16 = v137;
        v12 = a5;
        v20 = v138;
        v21 = v132;
        if ( v130 )
        {
          a12 = 0LL;
          --*a10;
          v130 = 0;
        }
LABEL_201:
        v79 = v131;
        v19 = v134;
        v77 = v139;
        goto LABEL_202;
      }
      v103 = a12;
      if ( (*((_BYTE *)a12 + 177) & 1) == 0 )
      {
        v104 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a12 + 24) + 40LL) + 18112LL));
        v103 = (_QWORD *)v104;
        if ( !v104 )
        {
          IppCompleteAndFreePacketList(a12, 0LL);
LABEL_156:
          v100 = (__int64 **)v135;
          goto LABEL_157;
        }
        v105 = (_OWORD *)v104;
        v106 = a12;
        v107 = 2LL;
        do
        {
          v105 += 8;
          v108 = *(_OWORD *)v106;
          v106 += 32;
          *(v105 - 8) = v108;
          *(v105 - 7) = *((_OWORD *)v106 - 7);
          *(v105 - 6) = *((_OWORD *)v106 - 6);
          *(v105 - 5) = *((_OWORD *)v106 - 5);
          *(v105 - 4) = *((_OWORD *)v106 - 4);
          *(v105 - 3) = *((_OWORD *)v106 - 3);
          *(v105 - 2) = *((_OWORD *)v106 - 2);
          *(v105 - 1) = *((_OWORD *)v106 - 1);
          --v107;
        }
        while ( v107 );
        *v105 = *(_OWORD *)v106;
        v105[1] = *((_OWORD *)v106 + 1);
        v105[2] = *((_OWORD *)v106 + 2);
        v105[3] = *((_OWORD *)v106 + 3);
        if ( *((char **)a12 + 30) == v86 )
          v103[30] = v103 + 28;
        *((_BYTE *)v103 + 177) |= 1u;
        *v103 = 0LL;
      }
      v109 = *((_BYTE *)v103 + 176);
      if ( (v109 & 0x10) != 0 )
      {
        v110 = v103[25];
        if ( v110 )
        {
          if ( (v109 & 0x20) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v110 + 136));
            *(_DWORD *)(v110 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            *((_BYTE *)v103 + 176) |= 0x20u;
          }
LABEL_170:
          v115 = v103[26];
          if ( v115 && *((char *)v103 + 176) >= 0 )
          {
            if ( *(_DWORD *)v115 == 1634496585 )
            {
              v116 = *(_QWORD *)(v115 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v116
                                                + (unsigned int)(*(_DWORD *)(v116 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v116 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v116 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v115 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v115 + 4));
            }
            *((_BYTE *)v103 + 176) |= 0x80u;
          }
          HIDWORD(v163) = HIDWORD(v101);
          if ( v99 )
          {
            v117 = v101 & 0xFFFFFEF0 | 0x108;
          }
          else
          {
            if ( !v97 )
            {
LABEL_183:
              *v136 = v103;
              v136 = (__int64 **)v103;
              goto LABEL_156;
            }
            v117 = v101 & 0xFFFFFEE4 | 0x110;
          }
          LODWORD(v163) = v117;
          *(_QWORD *)(v96 + 144) = v163;
          goto LABEL_183;
        }
        v113 = v103[27];
        if ( !v113 || (v109 & 0x40) != 0 )
          goto LABEL_170;
        CarAcquireCacheAwareReference(*(_QWORD *)(v113 + 32), 1LL);
      }
      else
      {
        v114 = v103[27];
        if ( !v114 || (v109 & 0x40) != 0 )
          goto LABEL_170;
        _InterlockedIncrement((volatile signed __int32 *)(v114 + 4));
      }
      *((_BYTE *)v103 + 176) |= 0x40u;
      goto LABEL_170;
    }
    v70 = *(_QWORD *)(v63 + 40);
    v71 = *(unsigned int *)(v63 + 980);
    v72 = v154;
    v73 = *(_WORD *)((char *)&AddressFamilyInformation + v153);
    v74 = *(_DWORD *)(v25 + 84) + v40 * (a3 + v140);
    *(_DWORD *)v38 = *v154;
    *((_WORD *)v38 + 2) = *((_WORD *)v72 + 2);
    *(_DWORD *)(v38 + 6) = *(_DWORD *)(v70 + 296);
    *((_WORD *)v38 + 5) = *(_WORD *)(v70 + 300);
    *((_WORD *)v38 + 6) = v73;
    *(_QWORD *)(v16 + 120) = *(_QWORD *)(v70 + 48);
    v75 = *(_DWORD *)(v70 + 360);
    if ( v75 > 0 )
    {
      if ( v75 <= 2 )
      {
        *(_DWORD *)(v16 + 304) ^= (v71 ^ *(_DWORD *)(v16 + 304)) & 0xFFFFFF;
      }
      else if ( v75 == 3 )
      {
        v71 = (*(_DWORD *)(v16 + 176) ^ (16 * (_DWORD)v71)) & 0xFFF0;
        *(_DWORD *)(v16 + 176) ^= v71;
      }
    }
    WfpNblInfoClearFlags(v16, 1LL, v71, v72);
    v76 = LockArray_high;
    v19 = (_QWORD *)v16;
    v77 = v139;
    v78 = v40;
    v79 = v131 + 1;
    v21 = v132;
    v80 = v74;
    v12 = a5;
    v134 = (_QWORD *)v16;
    v81 = *(_QWORD *)(*(_QWORD *)(v139 + 96) + 8LL * LockArray_high);
    ++v131;
    *(_QWORD *)(v81 + 16) += v78;
    v82 = *(_QWORD *)(*(_QWORD *)(v77 + 96) + 8 * v76);
    *(_QWORD *)(v82 + 24) += v80;
    v83 = 192 * v76;
    ++*(_QWORD *)(*((_QWORD *)v13 + 2274) + v83 + 32);
    *(_QWORD *)(*((_QWORD *)v13 + 2274) + v83 + 48) += v78;
    *(_QWORD *)(*((_QWORD *)v13 + 2274) + v83 + 56) += v80;
    v16 = *(_QWORD *)v16;
    v137 = v16;
LABEL_202:
    a4 = v162;
    v15 = a2;
    result = v156;
    if ( !v16 )
      break;
    v18 = v133;
  }
  if ( v79 )
  {
    v147 = *(_QWORD **)v12;
    v148 = v79;
    LOBYTE(a4) = 1;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD **, __int64))(*(_QWORD *)(*(_QWORD *)(v162 + 112) + 24LL)
                                                                         + 64LL))(
             *(_QWORD *)(v77 + 32),
             a11,
             &v147,
             a4);
  }
  return result;
}
