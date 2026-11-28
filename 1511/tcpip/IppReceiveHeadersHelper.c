/*
 * XREFs of IppReceiveHeadersHelper @ 0x1C003D5D0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C003CE50 (IppReceiveHeaderBatch.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0052AE0 (WfpShimIndicateDiscardGeneral.c)
 *     IppIsUdpEspPacket @ 0x1C00B5E1C (IppIsUdpEspPacket.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpIsInjectedByHandle @ 0x1C01368A4 (WfpIsInjectedByHandle.c)
 *     WfpQueueRcvPacket @ 0x1C0136E80 (WfpQueueRcvPacket.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C015B48C (WPP_SF__IPV4__IPV4_.c)
 */

_QWORD *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  ULONG v9; // esi
  struct _NET_BUFFER *v11; // rbx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v14; // rcx
  __int64 v15; // r13
  char *v16; // rdx
  bool v17; // zf
  __int16 v18; // dx
  ULONG v19; // ecx
  int v20; // ebx
  __int64 v21; // r13
  int v22; // eax
  __int64 v23; // rax
  int v24; // ecx
  int **v25; // r13
  int v26; // eax
  char v27; // al
  bool v28; // bl
  int *v29; // r12
  int v30; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v32; // r13
  int v33; // esi
  int v34; // r12d
  int *v35; // rbx
  int v36; // eax
  ULONG v37; // eax
  _DWORD *v38; // rcx
  _QWORD *result; // rax
  int v40; // ebx
  int v41; // eax
  int v42; // eax
  __int64 v43; // rcx
  HANDLE v44; // rcx
  int v45; // ecx
  BOOL v46; // edx
  int v47; // r9d
  int v48; // ecx
  __int64 v49; // rcx
  int *v50; // rcx
  unsigned int v51; // eax
  __int64 v52; // rcx
  int v53; // ecx
  int *v54; // rcx
  unsigned int v55; // eax
  __int64 v56; // rcx
  unsigned __int64 v57; // rax
  __int64 v58; // rcx
  void *BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  __int64 v60; // [rsp+30h] [rbp-D0h]
  char v61; // [rsp+40h] [rbp-C0h]
  char *v62; // [rsp+48h] [rbp-B8h]
  int v63; // [rsp+50h] [rbp-B0h]
  int v64; // [rsp+50h] [rbp-B0h]
  int v65; // [rsp+50h] [rbp-B0h]
  int v66; // [rsp+54h] [rbp-ACh]
  int v67[2]; // [rsp+58h] [rbp-A8h]
  BOOL v68; // [rsp+58h] [rbp-A8h]
  HANDLE v69; // [rsp+60h] [rbp-A0h]
  __int64 v70; // [rsp+68h] [rbp-98h]
  _WORD v71[2]; // [rsp+70h] [rbp-90h] BYREF
  int v72; // [rsp+74h] [rbp-8Ch]
  _QWORD *v73; // [rsp+78h] [rbp-88h]
  _WORD v74[2]; // [rsp+80h] [rbp-80h] BYREF
  int v75; // [rsp+84h] [rbp-7Ch]
  _QWORD *v76; // [rsp+88h] [rbp-78h]
  __int64 v77; // [rsp+90h] [rbp-70h]
  __int64 v78; // [rsp+98h] [rbp-68h]
  __int64 v79; // [rsp+A0h] [rbp-60h]
  __int64 v80; // [rsp+A8h] [rbp-58h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B0h] [rbp-50h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v82; // [rsp+C8h] [rbp-38h] BYREF
  int v83; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v84; // [rsp+E8h] [rbp-18h]
  __int64 v85; // [rsp+F0h] [rbp-10h]
  char v86; // [rsp+FCh] [rbp-4h]
  int v87; // [rsp+108h] [rbp+8h] BYREF
  __int64 v88; // [rsp+110h] [rbp+10h]
  __int64 v89; // [rsp+118h] [rbp+18h]
  char v90; // [rsp+124h] [rbp+24h]
  _DWORD v91[148]; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v92[148]; // [rsp+380h] [rbp+280h] BYREF
  _QWORD v93[18]; // [rsp+5D0h] [rbp+4D0h] BYREF
  _QWORD v94[18]; // [rsp+660h] [rbp+560h] BYREF

  v6 = *(_QWORD *)(a1 + 8);
  v9 = *(unsigned __int16 *)(a2 + 42);
  v80 = a2;
  v11 = *(struct _NET_BUFFER **)(v6 + 8);
  v79 = a5;
  v77 = a4;
  CurrentMdl = v11->CurrentMdl;
  v78 = a6;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v14 = &MappedSystemVa[v11->CurrentMdlOffset];
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL);
  *(_QWORD *)v67 = v15;
  if ( (int *)a2 == &Ipv4Global )
  {
    v16 = v14 + 12;
    v62 = v14 + 12;
    v9 = (unsigned __int8)(4 * (*v14 & 0xF));
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v14[9];
    v17 = *(_BYTE *)(a1 + 304) == 0;
    *(_WORD *)(a1 + 282) = 9;
    if ( v17 )
    {
      v18 = *((_WORD *)v14 + 3);
      if ( (__ROR2__(v18 & 0xFF1F, 8) & 0x1FFF) != 0 || (v18 & 0x20) != 0 )
        *(_DWORD *)(a1 + 44) = 44;
      v16 = v14 + 12;
    }
    else
    {
      *(_DWORD *)(a1 + 44) = 43;
    }
  }
  else
  {
    v16 = v14 + 8;
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v14[6];
    *(_WORD *)(a1 + 282) = 6;
    v62 = v14 + 8;
  }
  if ( v9 )
  {
    v19 = v9 + v11->CurrentMdlOffset;
    if ( v19 >= *(_DWORD *)(v11->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v11, v9, 0, 0LL);
      v16 = v62;
    }
    else
    {
      v11->DataOffset += v9;
      v11->DataLength -= v9;
      v11->CurrentMdlOffset = v19;
    }
  }
  v20 = 0;
  *(_BYTE *)(a1 + 16) ^= (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a1 + 176) >> 4)) & 1;
  v21 = *(_QWORD *)(*(_QWORD *)v15 + 120LL);
  v22 = (*(__int64 (__fastcall **)(char *))(v21 + 168))(v16);
  if ( v22 != 14 )
  {
    if ( *(_WORD *)(v21 + 28) == 23 )
    {
      if ( !*(_WORD *)v62
        && !*((_WORD *)v62 + 1)
        && !*((_WORD *)v62 + 2)
        && !*((_WORD *)v62 + 3)
        && !*((_WORD *)v62 + 4)
        && !*((_WORD *)v62 + 5)
        && !*((_WORD *)v62 + 6)
        && *((_WORD *)v62 + 7) == 256 )
      {
        goto LABEL_12;
      }
    }
    else if ( *v62 == 127 )
    {
      goto LABEL_12;
    }
    if ( v22 <= 1 )
    {
      v40 = *(_DWORD *)(*(_QWORD *)v67 + 8LL);
    }
    else if ( v22 >= 14 )
    {
      v40 = ***(_DWORD ***)v67;
    }
    else
    {
      v40 = *(_DWORD *)(*(_QWORD *)v67 + 4LL * v22 + 760) & 0xFFFFFFF;
    }
    v20 = v40 & 0xFFFFFFF;
  }
LABEL_12:
  *(_QWORD *)(a1 + 24) = v62;
  *(_DWORD *)(a1 + 20) = v20;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 208);
  v23 = *(_QWORD *)(a1 + 208);
  if ( *(_DWORD *)(v23 + 24) == 1 )
    v24 = *(_DWORD *)(v23 + 156);
  else
    v24 = 0;
  v25 = *(int ***)v67;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)v67;
  *(_DWORD *)(a1 + 40) = v24;
  *(_DWORD *)(a1 + 48) = v9;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) != 0 )
    v26 = 0;
  else
    v26 = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 24LL);
  *(_DWORD *)(a1 + 64) = v26;
  v66 = v26;
  v27 = *(_BYTE *)(a1 + 16) & 1;
  *(_QWORD *)(a1 + 72) = 0LL;
  v61 = v27;
  v70 = *(_QWORD *)(a1 + 32);
  v63 = *(_DWORD *)(a2 + 24);
  v28 = (*(_BYTE *)(a1 + 176) & 8) != 0;
  v29 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v30 = *v29;
  if ( *v29 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v32 = v29 + 8;
LABEL_18:
    *((_QWORD *)v32 + 4) = DpcTimeCount;
    v25 = *(int ***)v67;
    goto LABEL_19;
  }
  switch ( v30 )
  {
    case 0:
      *v29 = 3;
      v32 = v29 + 14;
      memset(v29 + 14, 0, 0x30uLL);
      memset(v29 + 2, 0, 0x30uLL);
      v29[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_18;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v32 = v29 + 4;
      goto LABEL_18;
    case 3:
      ++v29[26];
      v32 = v29 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_18;
  }
LABEL_19:
  if ( (gWfpPacketQueue & 1) == 0 )
    goto LABEL_20;
  if ( (v63 & 0xFFFFFFFB) == 0 )
  {
    v45 = *(_DWORD *)(a1 + 44);
    v69 = injectionHandle;
    v46 = (unsigned int)(v45 - 50) <= 1;
    v68 = v46;
    if ( v45 == 17 )
    {
      if ( (unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(v6 + 8)) )
      {
LABEL_84:
        v44 = v69;
        goto LABEL_85;
      }
      v46 = v68;
    }
    if ( !v46 )
      goto LABEL_20;
    goto LABEL_84;
  }
  v44 = qword_1C01BC018;
  if ( (unsigned int)(*(_DWORD *)(a1 + 44) - 50) > 1 )
    goto LABEL_20;
LABEL_85:
  if ( (unsigned __int8)WfpIsInjectedByHandle(v44, v6)
    || WfpQueueRcvPacket(v63, (int)v25, v66, v47, BugCheckOnFailure, v6, v60, v9) )
  {
LABEL_20:
    if ( v63 && v63 != 4 )
    {
      if ( v63 != 41 )
      {
        v33 = 1;
        goto LABEL_23;
      }
      if ( (unsigned int)KfdIsLayerEmpty(2LL) )
      {
        v33 = 0;
        goto LABEL_23;
      }
      v83 = 4097;
      v84 = 0LL;
      v85 = 0LL;
      memset(v92, 0, sizeof(v92));
      v64 = v61 != 0;
      if ( v28 )
        v64 = (v61 != 0) | 0x400;
      v92[10] = v9;
      v92[0] |= 0x804u;
      v48 = **v25;
      v92[1] |= 1u;
      v92[20] = v48;
      v76 = v94;
      v74[0] = 2;
      v75 = 9;
      memset(v94, 0, sizeof(v94));
      v34 = (int)v62;
      LODWORD(v94[6]) = 4;
      v33 = 1;
      LODWORD(v94[4]) = 1;
      LOBYTE(v94[5]) = *(_BYTE *)(v70 + 24);
      v94[7] = *(_QWORD *)(v70 + 8) + 16LL;
      v49 = **(_QWORD **)(v70 + 16);
      LODWORD(v94[13]) = v64;
      LODWORD(v94[9]) = *((_DWORD *)v25 + 2);
      v94[1] = v49;
      v50 = v25[5];
      LODWORD(v94[11]) = v66;
      LODWORD(v94[0]) = 11;
      LODWORD(v94[2]) = 11;
      v94[3] = v62;
      LODWORD(v94[12]) = 3;
      LODWORD(v94[8]) = 3;
      LODWORD(v94[10]) = 3;
      LODWORD(v94[15]) = v50[5];
      LODWORD(v94[14]) = 3;
      LODWORD(v94[17]) = v50[6];
      v92[70] = *(_DWORD *)(a1 + 20);
      LODWORD(v94[16]) = 3;
      v51 = KfdClassify(2LL, v74, v92, v6, 0LL, &v83);
      if ( v51 )
      {
        WfpReportSysErrorAsNtStatus(v52, "KfdClassify", v51);
LABEL_92:
        WfpShimIndicateDiscardGeneral(2, (unsigned int)v74, (unsigned int)v92, v6, 0, (__int64)&v83);
        goto LABEL_24;
      }
      if ( v83 == 4097 )
      {
        if ( (v86 & 1) != 0 )
        {
          v33 = 3;
          goto LABEL_24;
        }
        goto LABEL_92;
      }
LABEL_96:
      v33 = 0;
      goto LABEL_24;
    }
    if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    {
      v33 = 0;
LABEL_23:
      v34 = (int)v62;
LABEL_24:
      *(_DWORD *)(v6 + 136) &= ~0x800000u;
      goto LABEL_25;
    }
    v87 = 4097;
    v88 = 0LL;
    v89 = 0LL;
    memset(v91, 0, sizeof(v91));
    v65 = v61 != 0;
    if ( v28 )
      v65 = (v61 != 0) | 0x400;
    v91[10] = v9;
    v91[0] |= 0x804u;
    v53 = **v25;
    v91[1] |= 1u;
    v91[20] = v53;
    v73 = v93;
    v71[0] = 0;
    v72 = 9;
    memset(v93, 0, sizeof(v93));
    v34 = (int)v62;
    LODWORD(v93[6]) = 4;
    v33 = 1;
    LODWORD(v93[4]) = 1;
    LOBYTE(v93[5]) = *(_BYTE *)(v70 + 24);
    v93[7] = *(_QWORD *)(v70 + 8) + 16LL;
    v54 = v25[5];
    LODWORD(v93[1]) = _byteswap_ulong(***(_DWORD ***)(v70 + 16));
    LODWORD(v93[3]) = _byteswap_ulong(*(_DWORD *)v62);
    LODWORD(v93[13]) = v65;
    LODWORD(v93[9]) = *((_DWORD *)v25 + 2);
    LODWORD(v93[11]) = v66;
    LODWORD(v93[0]) = 3;
    LODWORD(v93[2]) = 3;
    LODWORD(v93[12]) = 3;
    LODWORD(v93[8]) = 3;
    LODWORD(v93[10]) = 3;
    LODWORD(v93[15]) = v54[5];
    LODWORD(v93[14]) = 3;
    LODWORD(v93[17]) = v54[6];
    v91[70] = *(_DWORD *)(a1 + 20);
    LODWORD(v93[16]) = 3;
    v55 = KfdClassify(0LL, v71, v91, v6, 0LL, &v87);
    if ( v55 )
    {
      WfpReportSysErrorAsNtStatus(v56, "KfdClassify", v55);
    }
    else
    {
      if ( v87 != 4097 )
        goto LABEL_96;
      if ( (v90 & 1) != 0 )
      {
        v33 = 3;
        goto LABEL_24;
      }
    }
    WfpShimIndicateDiscardGeneral(0, (unsigned int)v71, (unsigned int)v91, v6, 0, (__int64)&v87);
    goto LABEL_24;
  }
  v34 = (int)v62;
  v33 = 3;
LABEL_25:
  v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v36 = *v35;
  if ( *v35 == 1 )
  {
    memset(&v82, 0, sizeof(v82));
    KeQueryDpcWatchdogInformation(&v82);
    v37 = v82.DpcTimeCount;
    v38 = v35 + 8;
LABEL_27:
    v38[10] += v37 - v38[8];
    goto LABEL_28;
  }
  if ( v36 == 2 )
  {
    v38 = v35 + 4;
    v37 = MEMORY[0xFFFFF78000000008];
    goto LABEL_27;
  }
  if ( v36 == 3 )
  {
    --v35[26];
    v38 = v35 + 14;
    v37 = MEMORY[0xFFFFF78000000008];
    if ( !v35[26] )
      *v35 = 0;
    goto LABEL_27;
  }
LABEL_28:
  if ( v33 >= 1 )
  {
    v57 = (unsigned __int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v57 = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (v57 & 2) != 0 )
        v57 = WPP_SF__IPV4__IPV4_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                (unsigned int)&WPP_af66dcdc5386d913eabc714f8f54d388_Traceguids,
                v34,
                **(_QWORD **)(*(_QWORD *)(a1 + 32) + 16LL));
    }
    if ( *(_QWORD *)(v6 + 112) == 255LL )
      *(_QWORD *)(v6 + 112) = 0LL;
    if ( v33 == 1 )
    {
      v57 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(v57 + 140) = -1073741285;
    }
    LODWORD(v57) = HIDWORD(KeGetPcr()[1].LockArray);
    v58 = v78;
    ++*(_DWORD *)(192 * v57 + *(_QWORD *)(v80 + 20216) + 176);
    result = *(_QWORD **)(v58 + 8);
    *result = a1;
    *(_QWORD *)(v58 + 8) = a1;
  }
  else if ( *(_QWORD *)(v6 + 112) == 255LL )
  {
    v41 = *(_DWORD *)(v6 + 140);
    switch ( v41 )
    {
      case 1073741862:
        v42 = 256;
        break;
      case -1073741249:
        v42 = 4;
        break;
      case -1071513340:
        v42 = 9;
        break;
      case -1073741790:
        v42 = 11;
        break;
      case -1073741250:
        v42 = 3;
        break;
      default:
        v42 = 266;
        break;
    }
    *(_DWORD *)(a1 + 296) = v42;
    if ( v42 == 3 && *(int **)(*(_QWORD *)(a1 + 192) + 120LL) == &Ipv6Global )
      *(_DWORD *)(a1 + 300) = _byteswap_ulong(*(unsigned __int16 *)(a1 + 282));
    else
      *(_DWORD *)(a1 + 300) = 0;
    v43 = v77;
    *(_DWORD *)(v6 + 140) = -1073741250;
    *(_QWORD *)(v6 + 112) = 0LL;
    result = *(_QWORD **)(v43 + 8);
    *result = a1;
    *(_QWORD *)(v43 + 8) = a1;
  }
  else
  {
    *(_DWORD *)(v6 + 140) = 261;
    result = *(_QWORD **)(a3 + 8);
    *result = a1;
    *(_QWORD *)(a3 + 8) = a1;
  }
  return result;
}
