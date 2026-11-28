/*
 * XREFs of IpNlpFastContinueSendDatagram @ 0x1C0037840
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C00373C0 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppCreateClonePacket @ 0x1C00A9D04 (IppCreateClonePacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 *     tcpxsum @ 0x1C00BCE30 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall IpNlpFastContinueSendDatagram(
        char a1,
        int a2,
        __int64 a3,
        __int64 *a4,
        int *a5,
        __int64 a6,
        char a7,
        char a8,
        int *a9,
        unsigned __int8 a10,
        int *a11)
{
  __int64 v11; // rsi
  char v14; // r8
  char *v15; // rbx
  __int64 v16; // rdi
  unsigned __int16 v17; // r11
  __int64 v18; // r14
  unsigned int v19; // edx
  int v20; // eax
  __int64 v21; // r13
  __int64 v22; // r12
  unsigned int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  char *v26; // rax
  char v27; // r10
  char *v28; // r9
  int v29; // r10d
  _QWORD *v30; // rcx
  unsigned __int32 v31; // ecx
  unsigned int v32; // edx
  __int16 v33; // dx
  unsigned int v34; // r12d
  unsigned __int8 v35; // cl
  char v36; // cl
  __int16 v37; // dx
  char v38; // r10
  __int64 *v39; // rdx
  char *v40; // rax
  int v41; // r10d
  volatile signed __int32 *v42; // rdx
  int v43; // ecx
  int v44; // ebx
  __int64 v45; // rax
  unsigned int v46; // ebx
  __int64 v47; // rdi
  __int64 LockArray_high; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  unsigned __int32 v52; // esi
  int v53; // edi
  unsigned __int16 v54; // ax
  int v55; // ecx
  int v56; // edx
  unsigned __int32 v57; // eax
  int v58; // eax
  int v59; // edx
  int v60; // eax
  int v61; // eax
  char v62; // cl
  __int16 v63; // ax
  char *v64; // r10
  char v65; // al
  int *v66; // rdi
  __int64 v67; // rdx
  __int64 v68; // rdx
  char v69; // cl
  __int64 v70; // rdx
  __int64 *v71; // rax
  __int64 v72; // rax
  __int64 v73; // rax
  unsigned __int8 v74; // cl
  int v75; // eax
  __int64 v76; // r13
  char v77; // r9
  char v78; // r12
  __int64 **v79; // rdx
  __int64 v80; // rbx
  _QWORD *v81; // r15
  __int64 v82; // rax
  __int64 v83; // rdx
  _OWORD *v84; // rcx
  __int64 v85; // rax
  __int128 v86; // xmm0
  char v87; // al
  __int64 v88; // r8
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rcx
  KIRQL v92; // di
  __int64 v93; // rcx
  __int64 v94; // rcx
  int v95; // ebx
  _QWORD *v96; // r8
  __int64 v97; // rbx
  __int64 *ClonePacket; // rax
  _QWORD **v99; // r8
  __int64 v100; // r9
  __int64 v101; // rcx
  PVOID Context; // [rsp+20h] [rbp-91h]
  unsigned __int16 v103; // [rsp+30h] [rbp-81h]
  unsigned int v104; // [rsp+34h] [rbp-7Dh]
  __int64 *v105; // [rsp+38h] [rbp-79h] BYREF
  __int64 **v106; // [rsp+40h] [rbp-71h]
  int v107; // [rsp+48h] [rbp-69h]
  unsigned int v108; // [rsp+4Ch] [rbp-65h]
  char *v109; // [rsp+50h] [rbp-61h]
  char *v110; // [rsp+58h] [rbp-59h] BYREF
  char **v111; // [rsp+60h] [rbp-51h]
  int v112; // [rsp+68h] [rbp-49h]
  __int64 Parameter; // [rsp+70h] [rbp-41h] BYREF
  KIRQL v114; // [rsp+78h] [rbp-39h]
  __int64 v115; // [rsp+80h] [rbp-31h]
  __int64 v116; // [rsp+88h] [rbp-29h]
  __int64 v117; // [rsp+90h] [rbp-21h]
  _QWORD v118[11]; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v120; // [rsp+100h] [rbp+4Fh]
  char v121; // [rsp+100h] [rbp+4Fh]
  char v124; // [rsp+118h] [rbp+67h]
  __int64 v125; // [rsp+120h] [rbp+6Fh]
  __int64 v126; // [rsp+120h] [rbp+6Fh]
  _QWORD *v127; // [rsp+120h] [rbp+6Fh]
  __int64 v128; // [rsp+120h] [rbp+6Fh]
  _QWORD *v129; // [rsp+128h] [rbp+77h]

  v11 = (__int64)a5;
  v124 = 0;
  v109 = 0LL;
  v14 = a1;
  v15 = 0LL;
  v16 = *a4;
  v17 = a5[7] & 1;
  v103 = v17;
  Parameter = v16;
  v18 = *(_QWORD *)(v16 + 8);
  v19 = *(_DWORD *)(v18 + 24);
  v104 = v19;
  if ( a1 )
    v20 = 0;
  else
    v20 = 14;
  v21 = a4[4];
  v22 = (unsigned int)(v20 + a2);
  v105 = (__int64 *)a4[3];
  v116 = a4[5];
  v23 = *(_DWORD *)(v18 + 16);
  v117 = *(_QWORD *)(a6 + 16);
  if ( v23 < (unsigned int)v22 )
  {
    NdisRetreatNetBufferDataStart((PNET_BUFFER)v18, v22, 0, NetioAllocateMdl);
    v14 = a1;
    v17 = v103;
    v19 = v104;
  }
  else
  {
    *(_DWORD *)(v18 + 40) -= v22;
    *(_DWORD *)(v18 + 16) = v23 - v22;
    *(_DWORD *)(v18 + 24) = v19 + v22;
  }
  v24 = 8;
  if ( *((_WORD *)a4 + 28) == 6 )
    v24 = 20;
  v25 = *(_QWORD *)(v18 + 8);
  v112 = v24;
  if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
  {
    v26 = *(char **)(v25 + 24);
  }
  else
  {
    v26 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000000u);
    v14 = a1;
    v17 = v103;
    v19 = v104;
  }
  v27 = 0;
  v28 = &v26[*(unsigned int *)(v18 + 16)];
  v110 = v28;
  if ( *(_QWORD *)(v16 + 160) )
  {
    v59 = *(_DWORD *)(v16 + 160);
    v120 = ((v59 & 0xFFFFFu) + *(_DWORD *)(v18 + 84) - 1) / (v59 & 0xFFFFFu);
    if ( (v59 & 0x40000000) != 0 )
    {
      v60 = v59 ^ (v59 ^ ((_DWORD)v22 << 20)) & 0x3FF00000;
      *(_DWORD *)(v16 + 160) = v60;
      v27 = 1;
      *(_DWORD *)(v16 + 160) = ((a5 != &Ipv4Global) << 31) | v60 & 0x7FFFFFFF;
    }
    v61 = *(_DWORD *)(v16 + 160);
    if ( (v61 & 0x40000000) == 0 )
      *(_DWORD *)(v16 + 160) = v61 ^ (v61 ^ ((_DWORD)v22 << 20)) & 0x3FF00000;
    v34 = v120;
  }
  else
  {
    if ( !v14 )
    {
      v29 = *((_DWORD *)a4 + 13);
      v107 = *((unsigned __int16 *)a4 + 28);
      v108 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * v17 + 3);
      v115 = *(_QWORD *)(v21 + 16);
      v30 = *(_QWORD **)(*(_QWORD *)v21 + 16LL);
      if ( v29 )
      {
        v31 = _byteswap_ulong(v19);
        v32 = v29 + HIWORD(v31) + (unsigned __int16)v31;
      }
      else if ( !*v30 || v107 == 1 )
      {
        v32 = 0;
      }
      else
      {
        v52 = _byteswap_ulong(v19);
        v53 = (unsigned __int16)tcpxsum(0LL, *v30, v108);
        v54 = tcpxsum(0LL, v115, v108);
        v14 = a1;
        v28 = v110;
        v17 = v103;
        v55 = (v107 << 8) + v54;
        v56 = (unsigned __int16)v52;
        v57 = v52;
        v11 = (__int64)a5;
        v58 = v53 + HIWORD(v57);
        v16 = Parameter;
        v32 = v55 + v58 + v56;
      }
      v33 = v32 + HIWORD(v32) + ((unsigned int)((unsigned __int16)v32 + HIWORD(v32)) >> 16);
      if ( *((_WORD *)a4 + 28) == 6 )
      {
        *(_WORD *)&v28[v22 + 16] = v33;
        *(_DWORD *)(v16 + 144) = (*(_DWORD *)(v16 + 144) | 4) ^ ((*(_DWORD *)(v16 + 144) | 4) ^ ((_DWORD)v22 << 16)) & 0x3FF0000;
      }
      else
      {
        *(_WORD *)&v28[v22 + 6] = v33;
        *(_DWORD *)(v16 + 144) |= 8u;
      }
      if ( (int *)v11 == &Ipv4Global )
        *(_DWORD *)(v16 + 144) |= 0x11u;
      else
        *(_DWORD *)(v16 + 144) |= 2u;
      v27 = 0;
    }
    v34 = 1;
  }
  v35 = *(_BYTE *)(a3 + 395);
  if ( (int *)v11 == &Ipv4Global )
  {
    v36 = (v35 >> 5) & 3;
    if ( v14 )
      v15 = v28;
    else
      v15 = v28 + 14;
    if ( v27 )
      v37 = 0;
    else
      v37 = __ROR2__(v104 + a2, 8);
    v15[1] &= 3u;
    v38 = v15[1];
    v15[8] = a8;
    *((_WORD *)v15 + 1) = v37;
    v39 = v105;
    *v15 = 69;
    *((_WORD *)v15 + 3) = 0;
    if ( v39 && (*((_BYTE *)v39 + 45) & 8) != 0 )
      *((_WORD *)v15 + 3) = ((*((_BYTE *)v39 + 44) & 4) != 0) << 6;
    if ( (*(_BYTE *)(v21 + 40) & 0x20) != 0 )
      *((_WORD *)v15 + 3) &= ~0x40u;
    *((_WORD *)v15 + 5) = 0;
    if ( v36 )
    {
      if ( v36 == 3 || (*(_BYTE *)(v18 + 92) & 3) != 0 )
      {
        v36 = *(_BYTE *)(v18 + 92) & 3;
      }
      else if ( (*(_DWORD *)(v18 + 92) & 0x20) != 0 )
      {
        v36 = 0;
      }
    }
    else
    {
      v36 = 0;
    }
    v15[1] = v38 ^ (v36 ^ v38) & 3;
    v15[9] = *((_BYTE *)a4 + 56);
    *((_DWORD *)v15 + 3) = ***(_DWORD ***)(*(_QWORD *)v21 + 16LL);
    v40 = (char *)IpFragmentIdIncrementTable;
    *((_DWORD *)v15 + 4) = **(_DWORD **)(v21 + 16);
    v41 = *(_DWORD *)(v21 + 164);
    v42 = (volatile signed __int32 *)&v40[4 * *(unsigned __int16 *)(v21 + 138)];
    do
      v43 = ((_WORD)v41 + (unsigned __int16)_InterlockedExchangeAdd(v42, v34)) & 0x7FFF;
    while ( v43 + v34 - 1 > 0x7FFF );
    *((_WORD *)v15 + 2) = __ROR2__(v43, 8);
  }
  else
  {
    v62 = (v35 >> 5) & 3;
    if ( v14 )
      v109 = v28;
    else
      v109 = v28 + 14;
    if ( v27 )
      v63 = 0;
    else
      v63 = __ROR2__(v104, 8);
    v64 = v109;
    *((_WORD *)v109 + 2) = v63;
    v65 = *(_BYTE *)(v18 + 92) & 3;
    if ( v62 )
    {
      if ( v62 != 3 && !v65 )
      {
        v65 = v62;
        if ( (*(_DWORD *)(v18 + 92) & 0x20) != 0 )
          v65 = 0;
      }
    }
    else
    {
      v65 = 0;
    }
    *(_DWORD *)v64 = _byteswap_ulong((v65 & 3 | 0x600) << 20);
    v64[6] = *((_BYTE *)a4 + 56);
    v64[7] = a8;
    *(_OWORD *)(v64 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)v21 + 16LL);
    *(_OWORD *)(v64 + 24) = *(_OWORD *)*(_QWORD *)(v21 + 16);
  }
  if ( !v14 )
  {
    v44 = a2 + v112;
    *(_QWORD *)(v16 + 112) = v28;
    v45 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * v17 + 3);
    v46 = *(_DWORD *)(v18 + 84) + v34 * v44;
    v118[0] = v16;
    v47 = v117;
    v118[1] = v45 + a6 + 208;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(a3 + 112) + 24LL) + 64LL))(
      *(_QWORD *)(v117 + 32),
      a10,
      v118);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v49 = *(_QWORD *)(*(_QWORD *)(v117 + 96) + 8 * LockArray_high);
    *(_QWORD *)(v49 + 16) += v34;
    v50 = *(_QWORD *)(*(_QWORD *)(v47 + 96) + 8 * LockArray_high);
    *(_QWORD *)(v50 + 24) += v46;
    v51 = 192 * LockArray_high;
    ++*(_QWORD *)(v51 + *(_QWORD *)(v11 + 20216) + 32);
    *(_QWORD *)(v51 + *(_QWORD *)(v11 + 20216) + 48) += v34;
    *(_QWORD *)(v51 + *(_QWORD *)(v11 + 20216) + 56) += v46;
    return;
  }
  v66 = a11;
  if ( !a11 )
  {
    v67 = *a9;
    v124 = 1;
    v66 = &a9[80 * v67 + 2];
    *a9 = v67 + 1;
  }
  memset(v66, 0, 0x140uLL);
  v68 = *a4;
  *((_BYTE *)v66 + 177) |= 0x40u;
  *((_BYTE *)v66 + 176) |= 0x10u;
  v69 = *((_BYTE *)v66 + 177);
  v66[9] = -1;
  v66[10] = 255;
  v125 = (__int64)(v66 + 56);
  *((_BYTE *)v66 + 88) ^= (*((_BYTE *)v66 + 88) ^ (2 * a7)) & 4;
  *((_BYTE *)v66 + 177) = v69 ^ (v69 ^ (2 * a7)) & 8;
  *((_QWORD *)v66 + 1) = v68;
  *((_BYTE *)v66 + 178) ^= (*((_BYTE *)v66 + 178) ^ (2 * a7)) & 0x40;
  *(_QWORD *)(v66 + 45) = *(_QWORD *)a4[2];
  v66[47] = *((_DWORD *)a4 + 15);
  memmove(v66 + 56, *(const void **)(a4[4] + 16), *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL));
  v70 = v116;
  *((_QWORD *)v66 + 30) = v66 + 56;
  v129 = v66 + 60;
  v66[8] = *((unsigned __int16 *)a4 + 28);
  v71 = (__int64 *)a4[4];
  *((_QWORD *)v66 + 25) = v71;
  v72 = *v71;
  *((_QWORD *)v66 + 27) = v72;
  *((_QWORD *)v66 + 26) = v70;
  *((_QWORD *)v66 + 24) = **(_QWORD **)(v72 + 8);
  if ( (int *)v11 == &Ipv4Global )
    *((_QWORD *)v66 + 32) = v15 + 12;
  else
    *((_QWORD *)v66 + 32) = v109 + 8;
  v73 = *((_QWORD *)v66 + 25);
  v66[62] = 1;
  if ( v73 && (*(_BYTE *)(v73 + 40) & 0x20) != 0 )
  {
    *((_BYTE *)v66 + 88) &= ~4u;
    *((_BYTE *)v66 + 89) |= 8u;
  }
  if ( v66[9] == -1 )
  {
    v74 = *(_BYTE *)(*(_QWORD *)(v70 + 8) + 448LL);
    if ( v74 )
      v75 = v74;
    else
      v75 = *(unsigned __int8 *)(*((_QWORD *)v66 + 24) + 96LL);
    v66[9] = v75;
  }
  if ( v66[10] == 255 )
    v66[10] = 0;
  v76 = *((_QWORD *)v66 + 1);
  v77 = 0;
  v78 = 0;
  *((_WORD *)v66 + 30) = *(_WORD *)(v11 + 42);
  v79 = 0LL;
  v105 = 0LL;
  v106 = &v105;
  v80 = *(_QWORD *)(v76 + 144);
  v121 = 0;
  if ( (v80 & 4) != 0 )
  {
    v78 = 1;
    goto LABEL_129;
  }
  if ( (v80 & 8) != 0 )
  {
    v77 = 1;
    v121 = 1;
LABEL_129:
    if ( v66[62] == 1 )
    {
      *((_BYTE *)v66 + 178) |= 8u;
      v79 = (__int64 **)v105;
    }
  }
  v81 = *(_QWORD **)(v76 + 8);
  if ( !*v81 )
  {
    if ( (*((_BYTE *)v66 + 177) & 1) == 0 )
    {
      v82 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v66 + 24) + 120LL) + 18072LL));
      v83 = v82;
      if ( !v82 )
      {
        IppCompleteAndFreePacketList(v66, 0LL);
        goto LABEL_93;
      }
      v84 = (_OWORD *)v82;
      v85 = 2LL;
      do
      {
        v84 += 8;
        v86 = *(_OWORD *)v66;
        v66 += 32;
        *(v84 - 8) = v86;
        *(v84 - 7) = *((_OWORD *)v66 - 7);
        *(v84 - 6) = *((_OWORD *)v66 - 6);
        *(v84 - 5) = *((_OWORD *)v66 - 5);
        *(v84 - 4) = *((_OWORD *)v66 - 4);
        *(v84 - 3) = *((_OWORD *)v66 - 3);
        *(v84 - 2) = *((_OWORD *)v66 - 2);
        *(v84 - 1) = *((_OWORD *)v66 - 1);
        --v85;
      }
      while ( v85 );
      *v84 = *(_OWORD *)v66;
      v84[1] = *((_OWORD *)v66 + 1);
      v84[2] = *((_OWORD *)v66 + 2);
      v84[3] = *((_OWORD *)v66 + 3);
      if ( *v129 == v125 )
        *(_QWORD *)(v83 + 240) = v83 + 224;
      *(_BYTE *)(v83 + 177) |= 1u;
      v66 = (int *)v83;
      v77 = v121;
      *(_QWORD *)v83 = 0LL;
    }
    v87 = *((_BYTE *)v66 + 176);
    if ( (v87 & 0x10) != 0 )
    {
      v88 = *((_QWORD *)v66 + 25);
      if ( v88 )
      {
        if ( (v87 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v88 + 144));
          *(_DWORD *)(v88 + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *((_BYTE *)v66 + 176) |= 0x20u;
        }
LABEL_84:
        v89 = *((_QWORD *)v66 + 26);
        if ( v89 && *((char *)v66 + 176) >= 0 )
        {
          if ( *(_DWORD *)v89 == 1634496585 )
          {
            v90 = *(_QWORD *)(v89 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v90
                                              + (unsigned int)(*(_DWORD *)(v90 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v90 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v90 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v89 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v89 + 4));
          }
          *((_BYTE *)v66 + 176) |= 0x80u;
        }
        HIDWORD(v126) = HIDWORD(v80);
        if ( v78 )
        {
          v95 = v80 & 0xFFFFFFF0 | 8;
        }
        else
        {
          if ( !v77 )
          {
LABEL_92:
            *v106 = (__int64 *)v66;
            v106 = (__int64 **)v66;
LABEL_93:
            v79 = (__int64 **)v105;
LABEL_94:
            if ( v79 )
            {
              v110 = 0LL;
              v111 = &v110;
              while ( v79 )
              {
                v105 = *v79;
                *v79 = 0LL;
                if ( v106 == v79 )
                  v106 = &v105;
                v91 = v79[26][1];
                *((_BYTE *)v79 + 177) &= ~0x40u;
                *v111 = (char *)v79;
                v111 = (char **)v79;
                v79[1][34] = *(unsigned int *)(v91 + 8);
                v79 = (__int64 **)v105;
              }
              if ( v110 )
              {
                v92 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 18120));
                if ( v110 )
                {
                  **(_QWORD **)(v11 + 18112) = v110;
                  *(_QWORD *)(v11 + 18112) = v111;
                }
                if ( !*(_BYTE *)(v11 + 18136) && !*(_BYTE *)(v11 + 18137) )
                {
                  Context = *(PVOID *)(v11 + 18144);
                  *(_BYTE *)(v11 + 18137) = 1;
                  Parameter = v11;
                  v114 = v92;
                  KeExpandKernelStackAndCalloutEx(IppLoopbackTransmitCalloutRoutine, &Parameter, 0x4800uLL, 0, Context);
                }
                KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 18120), v92);
              }
            }
            goto LABEL_108;
          }
          v95 = v80 & 0xFFFFFFE4 | 0x10;
        }
        LODWORD(v126) = v95;
        *(_QWORD *)(v76 + 144) = v126;
        goto LABEL_92;
      }
      v93 = *((_QWORD *)v66 + 27);
      if ( !v93 || (v87 & 0x40) != 0 )
        goto LABEL_84;
      CarAcquireCacheAwareReference(*(_QWORD *)(v93 + 32), 1LL);
      v77 = v121;
    }
    else
    {
      v94 = *((_QWORD *)v66 + 27);
      if ( !v94 || (v87 & 0x40) != 0 )
        goto LABEL_84;
      _InterlockedIncrement((volatile signed __int32 *)(v94 + 4));
    }
    *((_BYTE *)v66 + 176) |= 0x40u;
    goto LABEL_84;
  }
  v127 = *(_QWORD **)(v76 + 8);
  v96 = v127;
  if ( !v81 )
    goto LABEL_94;
  while ( 1 )
  {
    v97 = *v96;
    *v96 = 0LL;
    *(_QWORD *)(v76 + 8) = v96;
    ClonePacket = (__int64 *)IppCreateClonePacket(v66, v11);
    v99 = (_QWORD **)v127;
    *v127 = v97;
    *(_QWORD *)(v76 + 8) = v81;
    if ( !ClonePacket )
      break;
    v100 = ClonePacket[1];
    v101 = *(_QWORD *)(v100 + 144);
    HIDWORD(v128) = HIDWORD(v101);
    if ( v78 )
    {
      LODWORD(v128) = v101 & 0xFFFFFFF0 | 8;
LABEL_150:
      *(_QWORD *)(v100 + 144) = v128;
      goto LABEL_151;
    }
    if ( v121 )
    {
      LODWORD(v128) = v101 & 0xFFFFFFE4 | 0x10;
      goto LABEL_150;
    }
LABEL_151:
    ClonePacket[2] = 0LL;
    ClonePacket[3] = 0LL;
    *v106 = ClonePacket;
    v106 = (__int64 **)ClonePacket;
    v96 = *v99;
    v127 = v96;
    if ( !v96 )
      goto LABEL_93;
  }
  if ( v105 )
    IppCompleteAndFreePacketList(v105, 0LL);
LABEL_108:
  if ( v124 )
    --*a9;
}
