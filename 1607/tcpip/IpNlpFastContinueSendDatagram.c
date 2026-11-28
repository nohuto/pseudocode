/*
 * XREFs of IpNlpFastContinueSendDatagram @ 0x1C0011FB0
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0011B40 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppCreateClonePacket @ 0x1C0094544 (IppCreateClonePacket.c)
 *     tcpxsum @ 0x1C00C5BC0 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall IpNlpFastContinueSendDatagram(
        char a1,
        int a2,
        __int64 a3,
        _QWORD *a4,
        int *a5,
        __int64 a6,
        char a7,
        char a8,
        int *a9,
        unsigned __int8 a10,
        int *a11)
{
  __int64 v11; // r13
  _QWORD *v12; // r10
  int v14; // r14d
  __int64 v15; // rsi
  char *v16; // r12
  int *v17; // rbx
  bool v18; // zf
  unsigned int v19; // ecx
  __int64 v20; // r14
  unsigned int v21; // eax
  int v22; // eax
  __int64 v23; // rcx
  char *v24; // rax
  int *v25; // rdi
  char *v26; // r11
  int v27; // r9d
  unsigned int v28; // r8d
  int v29; // eax
  __int16 v30; // r9
  int v31; // r8d
  int v32; // edx
  unsigned int v33; // r9d
  _QWORD *v34; // rcx
  unsigned __int32 v35; // ecx
  unsigned int v36; // edx
  unsigned __int32 v37; // esi
  int v38; // ebx
  unsigned __int16 v39; // ax
  int v40; // ecx
  int v41; // edx
  unsigned __int32 v42; // eax
  int v43; // eax
  __int16 v44; // dx
  __int16 v45; // ax
  char v46; // dl
  __int16 v47; // cx
  char v48; // r14
  __int64 *v49; // rcx
  __int16 v50; // r9
  char v51; // cl
  signed __int32 v52; // ecx
  char *v53; // r14
  __int64 v54; // r9
  char v55; // al
  __int16 v56; // cx
  int v57; // ebx
  __int64 v58; // rdi
  __int64 v59; // rcx
  __int64 v60; // rax
  unsigned int v61; // ebx
  __int64 LockArray_high; // rdx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rdx
  _QWORD *v67; // rbx
  __int64 v68; // rdx
  char v69; // cl
  __int64 v70; // rdx
  __int64 *v71; // rax
  __int64 v72; // rax
  char *v73; // rax
  __int64 v74; // rax
  unsigned __int8 v75; // cl
  int v76; // eax
  int v77; // eax
  __int64 v78; // r14
  __int64 **v79; // rdx
  char v80; // si
  char v81; // r13
  __int64 v82; // rbx
  _QWORD *v83; // r12
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rax
  __int128 v88; // xmm0
  char v89; // al
  __int64 v90; // r8
  int v91; // ebx
  __int64 **v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // r8
  int v98; // ebx
  _QWORD *v99; // rsi
  _QWORD *v100; // rbx
  __int64 *ClonePacket; // rax
  __int64 v102; // r8
  __int64 v103; // rcx
  __int64 v104; // rdx
  KIRQL v105; // di
  void *BugCheckOnFailure; // [rsp+20h] [rbp-91h]
  char v107; // [rsp+30h] [rbp-81h]
  unsigned int v108; // [rsp+34h] [rbp-7Dh]
  unsigned __int16 v109; // [rsp+38h] [rbp-79h]
  unsigned int v110; // [rsp+3Ch] [rbp-75h]
  unsigned int v111; // [rsp+3Ch] [rbp-75h]
  __int64 *v112; // [rsp+40h] [rbp-71h] BYREF
  __int64 **v113; // [rsp+48h] [rbp-69h]
  char *v114; // [rsp+50h] [rbp-61h] BYREF
  char **v115; // [rsp+58h] [rbp-59h]
  int v116; // [rsp+60h] [rbp-51h]
  int v117; // [rsp+64h] [rbp-4Dh]
  int *Parameter; // [rsp+68h] [rbp-49h] BYREF
  KIRQL v119; // [rsp+70h] [rbp-41h]
  __int64 v120; // [rsp+78h] [rbp-39h]
  __int64 v121; // [rsp+80h] [rbp-31h]
  __int64 v122; // [rsp+90h] [rbp-21h]
  __int64 v123; // [rsp+98h] [rbp-19h]
  _QWORD v124[10]; // [rsp+A0h] [rbp-11h] BYREF
  char v126; // [rsp+100h] [rbp+4Fh]
  _OWORD *v130; // [rsp+118h] [rbp+67h]
  __int64 v131; // [rsp+118h] [rbp+67h]
  __int64 v132; // [rsp+118h] [rbp+67h]
  char v133; // [rsp+120h] [rbp+6Fh]
  _QWORD *v134; // [rsp+128h] [rbp+77h]

  v11 = *a4;
  v12 = a4;
  v107 = 0;
  v14 = 0;
  v15 = *(_QWORD *)(*a4 + 8LL);
  v16 = 0LL;
  v17 = (int *)a4[4];
  v109 = a5[7] & 1;
  v18 = a1 == 0;
  v19 = *(_DWORD *)(v15 + 24);
  if ( v18 )
    v14 = 14;
  v112 = (__int64 *)a4[3];
  v20 = (unsigned int)(a2 + v14);
  v123 = a4[5];
  v121 = v15;
  v108 = v19;
  Parameter = v17;
  v21 = *(_DWORD *)(v15 + 16);
  v122 = *(_QWORD *)(a6 + 16);
  if ( v21 < (unsigned int)v20 )
  {
    NdisRetreatNetBufferDataStart((PNET_BUFFER)v15, v20, 0, NetioAllocateMdl);
    v12 = a4;
  }
  else
  {
    *(_DWORD *)(v15 + 40) -= v20;
    *(_DWORD *)(v15 + 16) = v21 - v20;
    *(_DWORD *)(v15 + 24) = v19 + v20;
  }
  v22 = 8;
  if ( *((_WORD *)v12 + 28) == 6 )
    v22 = 20;
  v23 = *(_QWORD *)(v15 + 8);
  v117 = v22;
  if ( (*(_BYTE *)(v23 + 10) & 5) != 0 )
  {
    v24 = *(char **)(v23 + 24);
  }
  else
  {
    v24 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, 0LL, 0, 0x40000000u);
    v12 = a4;
  }
  v25 = a11;
  v26 = &v24[*(unsigned int *)(v15 + 16)];
  v114 = v26;
  v133 = 0;
  if ( *(_QWORD *)(v11 + 160) )
  {
    v27 = *(_DWORD *)(v11 + 160);
    v110 = ((v27 & 0xFFFFFu) + *(_DWORD *)(v15 + 84) - 1) / (v27 & 0xFFFFFu);
    v28 = v110;
    if ( (v27 & 0x40000000) != 0 )
    {
      v133 = 1;
      *(_DWORD *)(v11 + 160) = ((a5 != &Ipv4Global) << 31) | (v27 ^ (v27 ^ ((_DWORD)v20 << 20)) & 0x3FF00000) & 0x7FFFFFFF;
    }
    v29 = *(_DWORD *)(v11 + 160);
    v30 = v108;
    if ( (v29 & 0x40000000) == 0 )
      *(_DWORD *)(v11 + 160) ^= (v29 ^ ((_DWORD)v20 << 20)) & 0x3FF00000;
  }
  else
  {
    if ( a1 )
    {
      if ( !a11 )
      {
        v45 = *((_WORD *)v12 + 28);
        if ( v45 == 6 )
        {
          *(_DWORD *)(v11 + 144) |= 4u;
        }
        else if ( v45 == 17 )
        {
          *(_DWORD *)(v11 + 144) |= 8u;
        }
      }
      v30 = v108;
    }
    else
    {
      v31 = *((_DWORD *)v12 + 13);
      v32 = *((unsigned __int16 *)v12 + 28);
      v116 = v32;
      v33 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * v109 + 3);
      v120 = *((_QWORD *)v17 + 2);
      v111 = v33;
      v34 = *(_QWORD **)(*(_QWORD *)v17 + 16LL);
      if ( v31 )
      {
        v30 = v108;
        v35 = _byteswap_ulong(v108);
        v36 = v31 + HIWORD(v35) + (unsigned __int16)v35;
      }
      else
      {
        if ( !*v34 || v32 == 1 )
        {
          v36 = 0;
        }
        else
        {
          v37 = _byteswap_ulong(v108);
          v38 = (unsigned __int16)tcpxsum(0LL, *v34, v33);
          v39 = tcpxsum(0LL, v120, v111);
          v12 = a4;
          v26 = v114;
          v40 = (v116 << 8) + v39;
          v41 = (unsigned __int16)v37;
          v42 = v37;
          v15 = v121;
          v43 = v38 + HIWORD(v42);
          v17 = Parameter;
          v36 = v40 + v43 + v41;
        }
        v30 = v108;
      }
      v44 = v36 + HIWORD(v36) + ((unsigned int)((unsigned __int16)v36 + HIWORD(v36)) >> 16);
      if ( *((_WORD *)v12 + 28) == 6 )
      {
        *(_WORD *)&v26[v20 + 16] = v44;
        *(_DWORD *)(v11 + 144) = (*(_DWORD *)(v11 + 144) | 4) ^ ((*(_DWORD *)(v11 + 144) | 4) ^ ((_DWORD)v20 << 16)) & 0x3FF0000;
      }
      else
      {
        *(_WORD *)&v26[v20 + 6] = v44;
        *(_DWORD *)(v11 + 144) |= 8u;
      }
      if ( a5 == &Ipv4Global )
        *(_DWORD *)(v11 + 144) |= 0x11u;
      else
        *(_DWORD *)(v11 + 144) |= 2u;
    }
    v28 = 1;
    v110 = 1;
  }
  if ( a5 == &Ipv4Global )
  {
    v46 = (*(_BYTE *)(a3 + 403) >> 5) & 3;
    v16 = v26 + 14;
    if ( a1 )
      v16 = v26;
    if ( v133 )
      v47 = 0;
    else
      v47 = __ROR2__(v30 + a2, 8);
    v16[1] &= 3u;
    v48 = v16[1];
    v16[8] = a8;
    *((_WORD *)v16 + 3) = 0;
    *((_WORD *)v16 + 1) = v47;
    v49 = v112;
    *v16 = 69;
    v50 = ((a7 & 2) != 0) << 6;
    *((_WORD *)v16 + 3) = v50;
    if ( v49 && (*((_BYTE *)v49 + 45) & 8) != 0 )
      *((_WORD *)v16 + 3) = v50 & 0xFFBF | (((*((_BYTE *)v49 + 44) & 4) != 0) << 6);
    if ( (v17[10] & 0x20) != 0 )
      *((_WORD *)v16 + 3) &= ~0x40u;
    *((_WORD *)v16 + 5) = 0;
    v51 = *(_BYTE *)(v15 + 92) & 3;
    if ( v46 )
    {
      if ( v46 != 3 && !v51 )
      {
        v51 = v46;
        if ( (*(_BYTE *)(v15 + 92) & 0x20) != 0 )
          v51 = 0;
      }
    }
    else
    {
      v51 = 0;
    }
    v16[1] = v48 ^ (v51 ^ v48) & 3;
    v16[9] = *((_BYTE *)v12 + 56);
    *((_DWORD *)v16 + 3) = ***(_DWORD ***)(*(_QWORD *)v17 + 16LL);
    *((_DWORD *)v16 + 4) = **((_DWORD **)v17 + 2);
    do
      v52 = _InterlockedExchangeAdd(v17 + 39, v28) & 0x7FFF;
    while ( v52 + v28 - 1 > 0x7FFF );
    v53 = 0LL;
    v54 = a3;
    *((_WORD *)v16 + 2) = __ROR2__(v52, 8);
  }
  else
  {
    v54 = a3;
    v53 = v26 + 14;
    v55 = (*(_BYTE *)(a3 + 403) >> 5) & 3;
    if ( a1 )
      v53 = v26;
    if ( v133 )
      v56 = 0;
    else
      v56 = __ROR2__(v108, 8);
    *((_WORD *)v53 + 2) = v56;
    if ( v55 )
    {
      if ( v55 == 3 || (*(_BYTE *)(v15 + 92) & 3) != 0 )
      {
        v55 = *(_BYTE *)(v15 + 92) & 3;
      }
      else if ( (*(_BYTE *)(v15 + 92) & 0x20) != 0 )
      {
        v55 = 0;
      }
    }
    *(_DWORD *)v53 = _byteswap_ulong((v55 & 3 | 0x600) << 20);
    v53[6] = *((_BYTE *)v12 + 56);
    v53[7] = a8;
    *(_OWORD *)(v53 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)v17 + 16LL);
    *(_OWORD *)(v53 + 24) = *(_OWORD *)*((_QWORD *)v17 + 2);
  }
  if ( !a1 )
  {
    v57 = a2 + v117;
    v58 = v122;
    *(_QWORD *)(v11 + 112) = v26;
    v59 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * v109 + 3) + a6 + 208;
    v60 = *(_QWORD *)(v54 + 112);
    v61 = *(_DWORD *)(v15 + 84) + v28 * v57;
    v124[0] = v11;
    v124[1] = v59;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v60 + 24) + 64LL))(*(_QWORD *)(v58 + 32), a10, v124);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v63 = *(_QWORD *)(*(_QWORD *)(v58 + 96) + 8 * LockArray_high);
    *(_QWORD *)(v63 + 16) += v110;
    v64 = *(_QWORD *)(*(_QWORD *)(v58 + 96) + 8 * LockArray_high);
    *(_QWORD *)(v64 + 24) += v61;
    v65 = 192 * LockArray_high;
    ++*(_QWORD *)(*((_QWORD *)a5 + 2273) + v65 + 32);
    *(_QWORD *)(*((_QWORD *)a5 + 2273) + v65 + 48) += v110;
    *(_QWORD *)(*((_QWORD *)a5 + 2273) + v65 + 56) += v61;
    return;
  }
  if ( !a11 )
  {
    v107 = 1;
    v66 = *a9;
    v25 = &a9[82 * v66 + 2];
    *a9 = v66 + 1;
  }
  memset(v25, 0, 0x148uLL);
  v67 = a4;
  v130 = v25 + 56;
  v68 = *v67;
  *((_BYTE *)v25 + 177) |= 0x40u;
  *((_BYTE *)v25 + 176) |= 0x10u;
  v69 = *((_BYTE *)v25 + 177);
  v25[9] = -1;
  v25[10] = 255;
  *((_BYTE *)v25 + 88) ^= (*((_BYTE *)v25 + 88) ^ (2 * a7)) & 4;
  *((_BYTE *)v25 + 177) = v69 ^ (v69 ^ (2 * a7)) & 8;
  *((_QWORD *)v25 + 1) = v68;
  *((_BYTE *)v25 + 178) ^= (*((_BYTE *)v25 + 178) ^ (2 * a7)) & 0x40;
  *(_QWORD *)(v25 + 45) = *(_QWORD *)v67[2];
  v25[47] = *((_DWORD *)v67 + 15);
  memmove(v25 + 56, *(const void **)(v67[4] + 16LL), *(unsigned __int16 *)(*((_QWORD *)a5 + 2) + 6LL));
  v70 = v123;
  *((_QWORD *)v25 + 30) = v25 + 56;
  v134 = v25 + 60;
  v25[8] = *((unsigned __int16 *)v67 + 28);
  v71 = (__int64 *)v67[4];
  *((_QWORD *)v25 + 25) = v71;
  v72 = *v71;
  *((_QWORD *)v25 + 27) = v72;
  *((_QWORD *)v25 + 26) = v70;
  *((_QWORD *)v25 + 24) = **(_QWORD **)(v72 + 8);
  v73 = v16 + 12;
  if ( a5 != &Ipv4Global )
    v73 = v53 + 8;
  *((_QWORD *)v25 + 32) = v73;
  v74 = *((_QWORD *)v25 + 25);
  v25[62] = 1;
  if ( v74 && (*(_BYTE *)(v74 + 40) & 0x20) != 0 )
  {
    *((_BYTE *)v25 + 88) &= ~4u;
    *((_BYTE *)v25 + 89) |= 8u;
  }
  if ( v25[9] == -1 )
  {
    v75 = *(_BYTE *)(*(_QWORD *)(v70 + 8) + 456LL);
    if ( v75 )
      v76 = v75;
    else
      v76 = *(unsigned __int8 *)(*((_QWORD *)v25 + 24) + 65LL);
    v25[9] = v76;
  }
  v77 = v25[10];
  v78 = *((_QWORD *)v25 + 1);
  v79 = 0LL;
  if ( v77 == 255 )
    v77 = 0;
  v80 = 0;
  v25[10] = v77;
  v81 = 0;
  *((_WORD *)v25 + 30) = *((_WORD *)a5 + 20);
  v113 = &v112;
  v112 = 0LL;
  v82 = *(_QWORD *)(v78 + 144);
  v126 = 0;
  if ( (v82 & 4) != 0 )
  {
    v80 = 1;
    v126 = 1;
    goto LABEL_90;
  }
  if ( (v82 & 8) != 0 )
  {
    v81 = 1;
LABEL_90:
    if ( v25[62] == 1 )
    {
      *((_BYTE *)v25 + 178) |= 8u;
      v79 = (__int64 **)v112;
    }
  }
  v83 = *(_QWORD **)(v78 + 8);
  if ( !*v83 )
  {
    if ( (*((_BYTE *)v25 + 177) & 1) == 0 )
    {
      v84 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v25 + 24) + 40LL) + 18096LL), v79);
      v85 = v84;
      if ( !v84 )
      {
        IppCompleteAndFreePacketList(v25, 0LL);
LABEL_105:
        v79 = (__int64 **)v112;
LABEL_106:
        if ( v79 )
        {
          v114 = 0LL;
          v115 = &v114;
          v91 = 0;
          while ( v79 )
          {
            v112 = *v79;
            *v79 = 0LL;
            v92 = &v112;
            if ( v113 != v79 )
              v92 = v113;
            ++v91;
            v113 = v92;
            v93 = v79[26][1];
            *((_BYTE *)v79 + 177) &= ~0x40u;
            *v115 = (char *)v79;
            v115 = (char **)v79;
            v79[1][34] = *(unsigned int *)(v93 + 8);
            v79 = (__int64 **)v112;
          }
          if ( v114 )
          {
            v105 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a5 + 2268);
            if ( a5[4538] <= (unsigned int)a5[4403] )
            {
              if ( v114 )
              {
                **((_QWORD **)a5 + 2267) = v114;
                *((_QWORD *)a5 + 2267) = v115;
              }
              a5[4538] += v91;
              if ( !*((_BYTE *)a5 + 18168) && !*((_BYTE *)a5 + 18169) )
              {
                BugCheckOnFailure = (void *)*((_QWORD *)a5 + 2272);
                *((_BYTE *)a5 + 18169) = 1;
                Parameter = a5;
                v119 = v105;
                KeExpandKernelStackAndCalloutEx(
                  IppLoopbackTransmitCalloutRoutine,
                  &Parameter,
                  0x4800uLL,
                  0,
                  BugCheckOnFailure);
              }
            }
            else
            {
              LOBYTE(v104) = 1;
              IppCompleteAndFreePacketList(v114, v104);
            }
            KeReleaseSpinLock((PKSPIN_LOCK)a5 + 2268, v105);
          }
        }
        goto LABEL_153;
      }
      v86 = v84;
      v87 = 2LL;
      do
      {
        v86 += 128LL;
        v88 = *(_OWORD *)v25;
        v25 += 32;
        *(_OWORD *)(v86 - 128) = v88;
        *(_OWORD *)(v86 - 112) = *((_OWORD *)v25 - 7);
        *(_OWORD *)(v86 - 96) = *((_OWORD *)v25 - 6);
        *(_OWORD *)(v86 - 80) = *((_OWORD *)v25 - 5);
        *(_OWORD *)(v86 - 64) = *((_OWORD *)v25 - 4);
        *(_OWORD *)(v86 - 48) = *((_OWORD *)v25 - 3);
        *(_OWORD *)(v86 - 32) = *((_OWORD *)v25 - 2);
        *(_OWORD *)(v86 - 16) = *((_OWORD *)v25 - 1);
        --v87;
      }
      while ( v87 );
      *(_OWORD *)v86 = *(_OWORD *)v25;
      *(_OWORD *)(v86 + 16) = *((_OWORD *)v25 + 1);
      *(_OWORD *)(v86 + 32) = *((_OWORD *)v25 + 2);
      *(_OWORD *)(v86 + 48) = *((_OWORD *)v25 + 3);
      *(_QWORD *)(v86 + 64) = *((_QWORD *)v25 + 8);
      if ( (_OWORD *)*v134 == v130 )
        *(_QWORD *)(v85 + 240) = v85 + 224;
      *(_BYTE *)(v85 + 177) |= 1u;
      v25 = (int *)v85;
      *(_QWORD *)v85 = 0LL;
    }
    v89 = *((_BYTE *)v25 + 176);
    if ( (v89 & 0x10) != 0 )
    {
      v90 = *((_QWORD *)v25 + 25);
      if ( v90 )
      {
        if ( (v89 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v90 + 136));
          *(_DWORD *)(v90 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *((_BYTE *)v25 + 176) |= 0x20u;
        }
LABEL_119:
        v96 = *((_QWORD *)v25 + 26);
        if ( v96 && *((char *)v25 + 176) >= 0 )
        {
          if ( *(_DWORD *)v96 == 1634496585 )
          {
            v97 = *(_QWORD *)(v96 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v97
                                              + (unsigned int)(*(_DWORD *)(v97 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v97 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v97 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v96 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v96 + 4));
          }
          *((_BYTE *)v25 + 176) |= 0x80u;
        }
        HIDWORD(v131) = HIDWORD(v82);
        if ( v80 )
        {
          v98 = v82 & 0xFFFFFFF0 | 8;
        }
        else
        {
          if ( !v81 )
          {
LABEL_132:
            *v113 = (__int64 *)v25;
            v113 = (__int64 **)v25;
            goto LABEL_105;
          }
          v98 = v82 & 0xFFFFFFE4 | 0x10;
        }
        LODWORD(v131) = v98;
        *(_QWORD *)(v78 + 144) = v131;
        goto LABEL_132;
      }
      v94 = *((_QWORD *)v25 + 27);
      if ( !v94 || (v89 & 0x40) != 0 )
        goto LABEL_119;
      CarAcquireCacheAwareReference(*(_QWORD *)(v94 + 32), 1LL);
    }
    else
    {
      v95 = *((_QWORD *)v25 + 27);
      if ( !v95 || (v89 & 0x40) != 0 )
        goto LABEL_119;
      _InterlockedIncrement((volatile signed __int32 *)(v95 + 4));
    }
    *((_BYTE *)v25 + 176) |= 0x40u;
    goto LABEL_119;
  }
  v99 = *(_QWORD **)(v78 + 8);
  if ( !v83 )
    goto LABEL_106;
  while ( 1 )
  {
    v100 = (_QWORD *)*v99;
    *v99 = 0LL;
    *(_QWORD *)(v78 + 8) = v99;
    ClonePacket = (__int64 *)IppCreateClonePacket(v25, a5);
    *v99 = v100;
    *(_QWORD *)(v78 + 8) = v83;
    if ( !ClonePacket )
      break;
    v102 = ClonePacket[1];
    v103 = *(_QWORD *)(v102 + 144);
    HIDWORD(v132) = HIDWORD(v103);
    if ( v126 )
    {
      LODWORD(v132) = v103 & 0xFFFFFFF0 | 8;
LABEL_139:
      *(_QWORD *)(v102 + 144) = v132;
      goto LABEL_140;
    }
    if ( v81 )
    {
      LODWORD(v132) = v103 & 0xFFFFFFE4 | 0x10;
      goto LABEL_139;
    }
LABEL_140:
    ClonePacket[2] = 0LL;
    ClonePacket[3] = 0LL;
    *v113 = ClonePacket;
    v113 = (__int64 **)ClonePacket;
    v99 = (_QWORD *)*v99;
    if ( !v99 )
      goto LABEL_105;
  }
  if ( v112 )
    IppCompleteAndFreePacketList(v112, 0LL);
LABEL_153:
  if ( v107 )
    --*a9;
}
