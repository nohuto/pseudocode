/*
 * XREFs of IpNlpFastContinueSendDatagram @ 0x1C002D250
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IpNlpFastSendDatagram @ 0x1C002C2F0 (IpNlpFastSendDatagram.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     IppSetNdisChecksumForLoopbackPacket @ 0x1C00A84C4 (IppSetNdisChecksumForLoopbackPacket.c)
 *     IppCreateClonePacket @ 0x1C00A84F8 (IppCreateClonePacket.c)
 *     IppPendPacket @ 0x1C00B5CB0 (IppPendPacket.c)
 *     IppSelectFragmentIdBase @ 0x1C00C0E04 (IppSelectFragmentIdBase.c)
 *     tcpxsum @ 0x1C00C10E0 (tcpxsum.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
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
  __int64 *v12; // r10
  int v13; // r15d
  char *v14; // r12
  __int64 v15; // r13
  struct _NET_BUFFER *v16; // rdi
  __int64 v17; // r15
  unsigned int DataLength; // ebx
  unsigned int CurrentMdlOffset; // eax
  int v20; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char v23; // r11
  int *v24; // rsi
  int v25; // r8d
  __int64 v26; // r9
  int v27; // eax
  int v28; // r8d
  int v29; // edx
  unsigned int v30; // r9d
  _QWORD *v31; // rcx
  unsigned __int32 v32; // ecx
  unsigned int v33; // edx
  unsigned __int32 v34; // edi
  int v35; // ebx
  unsigned __int16 v36; // ax
  int v37; // ecx
  int v38; // edx
  unsigned __int32 v39; // eax
  __int16 v40; // dx
  __int16 v41; // ax
  char v42; // dl
  __int16 v43; // cx
  char v44; // r11
  volatile signed __int32 *v45; // rcx
  __int16 v46; // r8
  char v47; // al
  char v48; // al
  int *v49; // r10
  __int64 v50; // rdx
  int *v51; // r10
  signed __int32 v52; // ecx
  char *v53; // r15
  unsigned __int8 v54; // al
  __int16 v55; // cx
  unsigned int v56; // edx
  unsigned int v57; // eax
  char v58; // al
  int v59; // ebx
  __int64 v60; // rcx
  __int64 v61; // rax
  unsigned int v62; // ebx
  __int64 v63; // rdi
  __int64 LockArray_high; // rdx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rdx
  char v70; // bl
  char v71; // al
  __int64 v72; // rdx
  __int64 *v73; // rax
  __int64 v74; // rax
  char *v75; // rax
  __int64 v76; // rax
  unsigned __int8 v77; // cl
  int v78; // eax
  __int64 v79; // r15
  char v80; // di
  unsigned __int8 v81; // r13
  __int64 **v82; // rax
  __int64 v83; // rbx
  _QWORD *v84; // r12
  __int64 v85; // rcx
  int v86; // ebx
  __int64 **v87; // rdx
  __int64 v88; // rdx
  int v89; // ebx
  _QWORD *v90; // rdi
  _QWORD *v91; // rbx
  __int64 ClonePacket; // rax
  __int64 *v93; // r10
  __int64 v94; // rdx
  KIRQL v95; // di
  void *BugCheckOnFailure; // [rsp+20h] [rbp-91h]
  char v97; // [rsp+30h] [rbp-81h]
  unsigned int v98; // [rsp+34h] [rbp-7Dh]
  unsigned int v99; // [rsp+34h] [rbp-7Dh]
  struct _NET_BUFFER *v100; // [rsp+38h] [rbp-79h] BYREF
  __int64 **v101; // [rsp+40h] [rbp-71h]
  unsigned int v102; // [rsp+48h] [rbp-69h]
  char *v103; // [rsp+50h] [rbp-61h]
  __int64 v104; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v105; // [rsp+60h] [rbp-51h]
  int v106; // [rsp+68h] [rbp-49h]
  int v107; // [rsp+6Ch] [rbp-45h]
  int *Parameter; // [rsp+70h] [rbp-41h] BYREF
  KIRQL v109; // [rsp+78h] [rbp-39h]
  volatile signed __int32 *v110; // [rsp+80h] [rbp-31h] BYREF
  char *v111; // [rsp+88h] [rbp-29h]
  __int64 v112; // [rsp+90h] [rbp-21h]
  __int64 v113; // [rsp+98h] [rbp-19h]
  _QWORD v114[10]; // [rsp+A0h] [rbp-11h] BYREF
  unsigned __int8 v116; // [rsp+100h] [rbp+4Fh]
  __int64 v120; // [rsp+118h] [rbp+67h]
  unsigned __int16 v121; // [rsp+120h] [rbp+6Fh]

  v12 = a4;
  v97 = 0;
  v13 = 0;
  v111 = 0LL;
  v14 = 0LL;
  v15 = *a4;
  v121 = a5[7] & 1;
  Parameter = (int *)a4[4];
  if ( !a1 )
    v13 = 14;
  v16 = *(struct _NET_BUFFER **)(v15 + 8);
  v17 = (unsigned int)(a2 + v13);
  v110 = (volatile signed __int32 *)a4[3];
  DataLength = v16->DataLength;
  v113 = a4[5];
  v100 = v16;
  v102 = DataLength;
  CurrentMdlOffset = v16->CurrentMdlOffset;
  v112 = *(_QWORD *)(a6 + 16);
  if ( CurrentMdlOffset < (unsigned int)v17 )
  {
    NdisRetreatNetBufferDataStart(v16, v17, 0, NetioAllocateMdl);
    v12 = a4;
  }
  else
  {
    v16->DataOffset -= v17;
    v16->CurrentMdlOffset = CurrentMdlOffset - v17;
    v16->DataLength = DataLength + v17;
  }
  v20 = 20;
  if ( *((_WORD *)v12 + 28) != 6 )
    v20 = 8;
  CurrentMdl = v16->CurrentMdl;
  v107 = v20;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v12 = a4;
  }
  v23 = 0;
  v24 = a11;
  v103 = &MappedSystemVa[v16->CurrentMdlOffset];
  if ( *(_QWORD *)(v15 + 160) )
  {
    v25 = *(_DWORD *)(v15 + 160);
    v98 = ((v25 & 0xFFFFFu) + HIDWORD(v16->ProtocolReserved[0]) - 1) / (v25 & 0xFFFFFu);
    v26 = v98;
    if ( (v25 & 0x40000000) != 0 )
    {
      v23 = 1;
      *(_DWORD *)(v15 + 160) = v25 & 0x400FFFFF | ((v17 & 0x3FF | ((unsigned __int8)(a5 != &Ipv4Global) << 11)) << 20);
    }
    v27 = *(_DWORD *)(v15 + 160);
    if ( (v27 & 0x40000000) == 0 )
      *(_DWORD *)(v15 + 160) ^= (v27 ^ ((_DWORD)v17 << 20)) & 0x3FF00000;
  }
  else
  {
    if ( a1 )
    {
      if ( !a11 )
      {
        v41 = *((_WORD *)v12 + 28);
        if ( v41 == 6 )
        {
          *(_DWORD *)(v15 + 144) |= 4u;
        }
        else if ( v41 == 17 )
        {
          *(_DWORD *)(v15 + 144) |= 8u;
        }
      }
    }
    else
    {
      v28 = *((_DWORD *)v12 + 13);
      v29 = *((unsigned __int16 *)v12 + 28);
      v106 = v29;
      v30 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * v121 + 3);
      v99 = v30;
      v104 = *((_QWORD *)Parameter + 2);
      v31 = *(_QWORD **)(*(_QWORD *)Parameter + 16LL);
      if ( v28 )
      {
        v32 = _byteswap_ulong(DataLength);
        v33 = v28 + HIWORD(v32) + (unsigned __int16)v32;
      }
      else if ( !*v31 || v29 == 1 )
      {
        v33 = 0;
      }
      else
      {
        v34 = _byteswap_ulong(DataLength);
        v35 = (unsigned __int16)tcpxsum(0LL, *v31, v30);
        v36 = tcpxsum(0LL, v104, v99);
        v12 = a4;
        v37 = (v106 << 8) + v36;
        v38 = (unsigned __int16)v34;
        v39 = v34;
        v16 = v100;
        v33 = v37 + v35 + HIWORD(v39) + v38;
        v23 = 0;
      }
      v40 = v33 + HIWORD(v33) + ((unsigned int)((unsigned __int16)v33 + HIWORD(v33)) >> 16);
      if ( *((_WORD *)v12 + 28) == 6 )
      {
        *(_WORD *)&v103[v17 + 16] = v40;
        *(_DWORD *)(v15 + 144) = (*(_DWORD *)(v15 + 144) | 4) ^ ((*(_DWORD *)(v15 + 144) | 4) ^ ((_DWORD)v17 << 16)) & 0x3FF0000;
      }
      else
      {
        *(_WORD *)&v103[v17 + 6] = v40;
        *(_DWORD *)(v15 + 144) |= 8u;
      }
      if ( a5 == &Ipv4Global )
        *(_DWORD *)(v15 + 144) |= 0x11u;
      else
        *(_DWORD *)(v15 + 144) |= 2u;
    }
    v26 = 1LL;
    v98 = 1;
  }
  if ( a5 == &Ipv4Global )
  {
    v42 = (*(_BYTE *)(a3 + 403) >> 5) & 3;
    v14 = v103 + 14;
    if ( a1 )
      v14 = v103;
    if ( v23 != 1 )
      v43 = __ROR2__(v102 + a2, 8);
    else
      v43 = 0;
    v14[1] &= 3u;
    v44 = v14[1];
    v14[8] = a8;
    *((_WORD *)v14 + 1) = v43;
    v45 = v110;
    v46 = ((a7 & 2) != 0) << 6;
    *v14 = 69;
    *((_WORD *)v14 + 3) = v46;
    if ( v45 && ((*((_BYTE *)v45 + 45) & 8) != 0 || (*((_BYTE *)v45 + 46) & 0x18) != 0) )
      *((_WORD *)v14 + 3) = v46 & 0xFFBF | (((v45[11] & 4) != 0) << 6);
    if ( (Parameter[10] & 0x20) != 0 )
      *((_WORD *)v14 + 3) &= ~0x40u;
    *((_WORD *)v14 + 5) = 0;
    v47 = BYTE4(v16->ProtocolReserved[1]) & 3;
    if ( v42 )
    {
      if ( v42 != 3 && !v47 )
      {
        v47 = v42;
        if ( (BYTE4(v16->ProtocolReserved[1]) & 0x20) != 0 )
          v47 = 0;
      }
    }
    else
    {
      v47 = 0;
    }
    v14[1] = v47 | v44 & 0xFC;
    v48 = *((_BYTE *)v12 + 56);
    v49 = Parameter;
    v14[9] = v48;
    *((_DWORD *)v14 + 3) = ***(_DWORD ***)(*(_QWORD *)v49 + 16LL);
    *((_DWORD *)v14 + 4) = **((_DWORD **)v49 + 2);
    IppSelectFragmentIdBase(v49, a3, &v110, v26);
    do
      v52 = _InterlockedExchangeAdd(v110, v26) & 0x7FFF;
    while ( (unsigned int)(v52 + v26 - 1) > 0x7FFF );
    v53 = v111;
    *((_WORD *)v14 + 2) = __ROR2__(v52, 8);
  }
  else
  {
    v54 = (*(_BYTE *)(a3 + 403) >> 5) & 3;
    v53 = v103 + 14;
    if ( a1 )
      v53 = v103;
    if ( v23 != 1 )
      v55 = __ROR2__(v102, 8);
    else
      v55 = 0;
    *((_WORD *)v53 + 2) = v55;
    if ( *((_BYTE *)a5 + 17628) )
    {
      if ( TcpipGlobalDisableRandomFlowLabel )
        v56 = *(_DWORD *)(v15 + 208);
      else
        v56 = *((_DWORD *)v12 + 17);
    }
    else
    {
      v56 = 0;
    }
    if ( v54 )
    {
      if ( v54 == 3 || (BYTE4(v16->ProtocolReserved[1]) & 3) != 0 )
      {
        v54 = BYTE4(v16->ProtocolReserved[1]) & 3;
      }
      else if ( (BYTE4(v16->ProtocolReserved[1]) & 0x20) != 0 )
      {
        v54 = 0;
      }
    }
    v57 = v56 & 0xFFFFF | ((v54 | 0x600) << 20);
    if ( v56 && (v57 & 0xFFFFF) == 0 )
      v57 = (v56 >> 12) | v57 & 0xFFF00000;
    v50 = a3;
    *(_DWORD *)v53 = _byteswap_ulong(v57);
    v58 = *((_BYTE *)v12 + 56);
    v51 = Parameter;
    v53[6] = v58;
    v53[7] = a8;
    *(_OWORD *)(v53 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)v51 + 16LL);
    *(_OWORD *)(v53 + 24) = *(_OWORD *)*((_QWORD *)v51 + 2);
  }
  if ( !*(_DWORD *)(v15 + 208) )
    *(_QWORD *)(v15 + 208) = (unsigned int)v51[3];
  if ( !a1 )
  {
    v59 = a2 + v107;
    *(_QWORD *)(v15 + 112) = v103;
    v60 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * v121 + 3) + a6 + 208;
    v61 = *(_QWORD *)(v50 + 112);
    v62 = HIDWORD(v16->ProtocolReserved[0]) + v26 * v59;
    v63 = v112;
    v114[0] = v15;
    v114[1] = v60;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(v61 + 24) + 64LL))(*(_QWORD *)(v112 + 32), a10, v114);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v65 = *(_QWORD *)(*(_QWORD *)(v63 + 96) + 8 * LockArray_high);
    *(_QWORD *)(v65 + 16) += v98;
    v66 = *(_QWORD *)(*(_QWORD *)(v63 + 96) + 8 * LockArray_high);
    *(_QWORD *)(v66 + 24) += v62;
    v67 = 192 * LockArray_high;
    ++*(_QWORD *)(*((_QWORD *)a5 + 2276) + v67 + 32);
    *(_QWORD *)(*((_QWORD *)a5 + 2276) + v67 + 48) += v98;
    *(_QWORD *)(*((_QWORD *)a5 + 2276) + v67 + 56) += v62;
    return;
  }
  if ( !a11 )
  {
    v97 = 1;
    v68 = *a9;
    v24 = &a9[80 * v68 + 2];
    *a9 = v68 + 1;
  }
  memset(v24, 0, 0x140uLL);
  v69 = *a4;
  *((_BYTE *)v24 + 88) ^= (*((_BYTE *)v24 + 88) ^ (2 * a7)) & 4;
  *((_BYTE *)v24 + 176) |= 0x10u;
  v70 = *((_BYTE *)v24 + 178) ^ (2 * a7);
  v71 = *((_BYTE *)v24 + 177) & 0xF7;
  v24[9] = -1;
  *((_BYTE *)v24 + 177) = v71 | (2 * (a7 & 4 | 0x20));
  *((_BYTE *)v24 + 178) ^= v70 & 0x40;
  v24[10] = 255;
  *((_QWORD *)v24 + 1) = v69;
  *(_QWORD *)(v24 + 45) = *(_QWORD *)a4[2];
  v24[47] = *((_DWORD *)a4 + 15);
  memmove(v24 + 56, *(const void **)(a4[4] + 16), *(unsigned __int16 *)(*((_QWORD *)a5 + 2) + 6LL));
  v72 = v113;
  *((_QWORD *)v24 + 30) = v24 + 56;
  v24[8] = *((unsigned __int16 *)a4 + 28);
  v73 = (__int64 *)a4[4];
  *((_QWORD *)v24 + 25) = v73;
  v74 = *v73;
  *((_QWORD *)v24 + 27) = v74;
  *((_QWORD *)v24 + 26) = v72;
  *((_QWORD *)v24 + 24) = **(_QWORD **)(v74 + 8);
  v75 = v14 + 12;
  if ( a5 != &Ipv4Global )
    v75 = v53 + 8;
  *((_QWORD *)v24 + 32) = v75;
  v76 = *((_QWORD *)v24 + 25);
  v24[62] = 1;
  if ( v76 && (*(_BYTE *)(v76 + 40) & 0x20) != 0 )
  {
    *((_BYTE *)v24 + 88) &= ~4u;
    *((_BYTE *)v24 + 89) |= 8u;
  }
  if ( v24[9] == -1 )
  {
    v77 = *(_BYTE *)(*(_QWORD *)(v72 + 8) + 456LL);
    if ( !v77 )
      v77 = *(_BYTE *)(*((_QWORD *)v24 + 24) + 65LL);
    v24[9] = v77;
  }
  v78 = v24[10];
  v79 = *((_QWORD *)v24 + 1);
  if ( v78 == 255 )
    v78 = 0;
  v80 = 0;
  v24[10] = v78;
  v81 = 0;
  *((_WORD *)v24 + 30) = *((_WORD *)a5 + 20);
  v82 = 0LL;
  v100 = 0LL;
  v101 = (__int64 **)&v100;
  v83 = *(_QWORD *)(v79 + 144);
  v116 = 0;
  if ( (v83 & 4) != 0 )
  {
    v81 = 1;
  }
  else
  {
    if ( (v83 & 8) == 0 )
      goto LABEL_100;
    v80 = 1;
    v116 = 1;
  }
  if ( v24[62] == 1 )
  {
    *((_BYTE *)v24 + 178) |= 8u;
    v82 = (__int64 **)v100;
  }
LABEL_100:
  v84 = *(_QWORD **)(v79 + 8);
  if ( !*v84 )
  {
    v85 = IppPendPacket(v24);
    if ( !v85 )
    {
      IppCompleteAndFreePacketList(v24, 0LL);
LABEL_103:
      v82 = (__int64 **)v100;
      goto LABEL_104;
    }
    HIDWORD(v120) = HIDWORD(v83);
    if ( v81 )
    {
      v89 = v83 & 0xFFFFFFF0 | 8;
    }
    else
    {
      if ( !v80 )
      {
LABEL_115:
        *v101 = (__int64 *)v85;
        v101 = (__int64 **)v85;
        goto LABEL_103;
      }
      v89 = v83 & 0xFFFFFFE4 | 0x10;
    }
    LODWORD(v120) = v89;
    *(_QWORD *)(v79 + 144) = v120;
    goto LABEL_115;
  }
  v90 = *(_QWORD **)(v79 + 8);
  if ( v84 )
  {
    while ( 1 )
    {
      v91 = (_QWORD *)*v90;
      *v90 = 0LL;
      *(_QWORD *)(v79 + 8) = v90;
      ClonePacket = IppCreateClonePacket(v24, a5);
      *v90 = v91;
      *(_QWORD *)(v79 + 8) = v84;
      if ( !ClonePacket )
        break;
      IppSetNdisChecksumForLoopbackPacket(
        *(_QWORD *)(ClonePacket + 8),
        v81,
        v116,
        *(_QWORD *)(*(_QWORD *)(ClonePacket + 8) + 144LL));
      v93[2] = 0LL;
      v93[3] = 0LL;
      *v101 = v93;
      v101 = (__int64 **)v93;
      v90 = (_QWORD *)*v90;
      if ( !v90 )
        goto LABEL_103;
    }
    if ( v100 )
      IppCompleteAndFreePacketList(v100, 0LL);
    goto LABEL_131;
  }
LABEL_104:
  if ( v82 )
  {
    v104 = 0LL;
    v105 = &v104;
    v86 = 0;
    while ( v82 )
    {
      v100 = (struct _NET_BUFFER *)*v82;
      *v82 = 0LL;
      v87 = (__int64 **)&v100;
      if ( v101 != v82 )
        v87 = v101;
      ++v86;
      v101 = v87;
      v88 = v82[26][1];
      *((_BYTE *)v82 + 177) &= ~0x40u;
      *v105 = (__int64)v82;
      v105 = (__int64 *)v82;
      v82[1][34] = *(unsigned int *)(v88 + 8);
      v82 = (__int64 **)v100;
    }
    if ( v104 )
    {
      v95 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a5 + 2271);
      if ( a5[4544] <= (unsigned int)a5[4408] )
      {
        if ( v104 )
        {
          **((_QWORD **)a5 + 2270) = v104;
          *((_QWORD *)a5 + 2270) = v105;
        }
        a5[4544] += v86;
        if ( !*((_BYTE *)a5 + 18192) && !*((_BYTE *)a5 + 18193) )
        {
          BugCheckOnFailure = (void *)*((_QWORD *)a5 + 2275);
          *((_BYTE *)a5 + 18193) = 1;
          Parameter = a5;
          v109 = v95;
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
        LOBYTE(v94) = 1;
        IppCompleteAndFreePacketList(v104, v94);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)a5 + 2271, v95);
    }
  }
LABEL_131:
  if ( v97 )
    --*a9;
}
