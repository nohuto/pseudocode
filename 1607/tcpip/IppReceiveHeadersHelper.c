/*
 * XREFs of IppReceiveHeadersHelper @ 0x1C004B5E0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C004AD00 (IppReceiveHeaderBatch.c)
 * Callees:
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     IppFillDiscardReason @ 0x1C009116C (IppFillDiscardReason.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpIsInjectedByHandle @ 0x1C013EB38 (WfpIsInjectedByHandle.c)
 *     WfpQueueRcvPacket @ 0x1C013F130 (WfpQueueRcvPacket.c)
 *     IppIsUdpEspPacket @ 0x1C0163A0C (IppIsUdpEspPacket.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C01670C8 (WPP_SF__IPV4__IPV4_.c)
 */

_QWORD *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, char *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  char *v8; // r12
  ULONG v9; // esi
  struct _NET_BUFFER *v11; // rbx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v14; // rcx
  int **v15; // rdx
  char v16; // al
  bool v17; // zf
  __int16 v18; // dx
  ULONG v19; // ecx
  int v20; // ebx
  __int64 v21; // r15
  SCOPE_LEVEL (__stdcall *v22)(const UCHAR *); // rax
  unsigned int *v23; // rcx
  unsigned int v24; // eax
  int *v25; // rcx
  int *v26; // rdx
  int v27; // eax
  __int64 v28; // rax
  int v29; // ecx
  int v30; // eax
  char v31; // al
  char v32; // r15
  int v33; // r13d
  bool v34; // r15
  int *v35; // rbx
  int v36; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v38; // r13
  int v39; // ebx
  int v40; // r13d
  int v41; // r15d
  int *v42; // rbx
  int v43; // eax
  ULONG v44; // eax
  _DWORD *v45; // rcx
  _QWORD *result; // rax
  int v47; // ecx
  int v48; // ebx
  __int64 v49; // rcx
  HANDLE v50; // rcx
  int v51; // ecx
  BOOL v52; // ebx
  char IsInjectedByHandle; // al
  int v54; // r9d
  int v55; // ecx
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // rcx
  unsigned int v59; // eax
  __int64 v60; // rcx
  int v61; // ecx
  __int64 v62; // rcx
  unsigned int v63; // eax
  __int64 v64; // rcx
  unsigned __int64 v65; // rax
  __int64 v66; // rcx
  void *BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  __int64 v68; // [rsp+30h] [rbp-D0h]
  char v69; // [rsp+40h] [rbp-C0h]
  int v70; // [rsp+44h] [rbp-BCh] BYREF
  int v71; // [rsp+48h] [rbp-B8h]
  unsigned int *v72; // [rsp+50h] [rbp-B0h]
  int v73[2]; // [rsp+58h] [rbp-A8h]
  int v74[2]; // [rsp+60h] [rbp-A0h]
  unsigned int v75; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v76; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v77; // [rsp+70h] [rbp-90h]
  _WORD v78[2]; // [rsp+78h] [rbp-88h] BYREF
  int v79; // [rsp+7Ch] [rbp-84h]
  _QWORD *v80; // [rsp+80h] [rbp-80h]
  _WORD v81[2]; // [rsp+88h] [rbp-78h] BYREF
  int v82; // [rsp+8Ch] [rbp-74h]
  _QWORD *v83; // [rsp+90h] [rbp-70h]
  __int64 v84; // [rsp+98h] [rbp-68h]
  __int64 v85; // [rsp+A0h] [rbp-60h]
  __int64 v86; // [rsp+A8h] [rbp-58h]
  __int64 v87; // [rsp+B0h] [rbp-50h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-48h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v89; // [rsp+D0h] [rbp-30h] BYREF
  int v90; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v91; // [rsp+F0h] [rbp-10h]
  __int64 v92; // [rsp+F8h] [rbp-8h]
  char v93; // [rsp+104h] [rbp+4h]
  int v94; // [rsp+110h] [rbp+10h] BYREF
  __int64 v95; // [rsp+118h] [rbp+18h]
  __int64 v96; // [rsp+120h] [rbp+20h]
  char v97; // [rsp+12Ch] [rbp+2Ch]
  _DWORD v98[148]; // [rsp+140h] [rbp+40h] BYREF
  _DWORD v99[148]; // [rsp+390h] [rbp+290h] BYREF
  _QWORD v100[18]; // [rsp+5E0h] [rbp+4E0h] BYREF
  _QWORD v101[18]; // [rsp+670h] [rbp+570h] BYREF

  v6 = *(_QWORD *)(a1 + 8);
  v8 = a3;
  v9 = *(unsigned __int16 *)(a2 + 40);
  v87 = a4;
  v11 = *(struct _NET_BUFFER **)(v6 + 8);
  v84 = a5;
  v85 = a2;
  CurrentMdl = v11->CurrentMdl;
  v86 = a6;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v14 = &MappedSystemVa[v11->CurrentMdlOffset];
  v15 = *(int ***)(*(_QWORD *)(a1 + 216) + 8LL);
  *(_QWORD *)v73 = v15;
  if ( (int *)a2 == &Ipv4Global )
  {
    a3 = v14 + 12;
    v16 = *v14 & 0xF;
    v72 = (unsigned int *)(v14 + 12);
    v9 = (unsigned __int8)(4 * v16);
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v14[9];
    v17 = *(_BYTE *)(a1 + 304) == 0;
    *(_WORD *)(a1 + 282) = 9;
    if ( v17 )
    {
      v18 = *((_WORD *)v14 + 3);
      if ( (__ROR2__(v18 & 0xFF1F, 8) & 0x1FFF) != 0 || (v18 & 0x20) != 0 )
        *(_DWORD *)(a1 + 44) = 44;
      v15 = *(int ***)v73;
    }
    else
    {
      *(_DWORD *)(a1 + 44) = 43;
    }
  }
  else
  {
    v72 = (unsigned int *)(v14 + 8);
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v14[6];
    *(_WORD *)(a1 + 282) = 6;
  }
  if ( v9 )
  {
    v19 = v9 + v11->CurrentMdlOffset;
    if ( v19 >= *(_DWORD *)(v11->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v11, v9, 0, 0LL);
      v15 = *(int ***)v73;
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
  v21 = *((_QWORD *)*v15 + 5);
  v22 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v21 + 168);
  v23 = v72;
  if ( v22 != Ipv4AddressScope )
  {
    v27 = ((__int64 (__fastcall *)(unsigned int *, int **, char *, _QWORD))v22)(v72, v15, a3, 0LL);
    goto LABEL_19;
  }
  v24 = *v72;
  v70 = v24;
  if ( v24 != -1 )
  {
    v25 = &v70;
    if ( (v24 & 0xF0) == 0xE0 )
    {
      if ( ((unsigned __int8)&v70 & 3) != 0 )
      {
        v75 = v24;
        v25 = (int *)&v75;
      }
      v47 = *v25;
      if ( (v47 & 0xFFFFFF) == 0xE0 )
      {
        v27 = 2;
      }
      else if ( (_WORD)v47 == 0xFFEF )
      {
        v27 = 4;
      }
      else
      {
        v27 = 14;
        if ( (_BYTE)v47 == 0xEF )
          v27 = 5;
      }
      goto LABEL_20;
    }
    v26 = &v70;
    if ( ((unsigned __int8)&v70 & 3) != 0 )
    {
      v76 = v24;
      v26 = (int *)&v76;
    }
    if ( (unsigned __int8)*v26 == 127 || (unsigned __int16)*v26 == 0xFEA9 )
      v27 = 2;
    else
      v27 = 14;
LABEL_19:
    v15 = *(int ***)v73;
LABEL_20:
    v23 = v72;
    goto LABEL_21;
  }
  v27 = 2;
LABEL_21:
  if ( v27 == 14 )
    goto LABEL_22;
  if ( *(_WORD *)(v21 + 28) == 23 )
  {
    if ( !*(_WORD *)v23
      && !*((_WORD *)v23 + 1)
      && !*((_WORD *)v23 + 2)
      && !*((_WORD *)v23 + 3)
      && !*((_WORD *)v23 + 4)
      && !*((_WORD *)v23 + 5)
      && !*((_WORD *)v23 + 6)
      && *((_WORD *)v23 + 7) == 256 )
    {
      goto LABEL_22;
    }
  }
  else if ( *(_BYTE *)v23 == 127 )
  {
    goto LABEL_22;
  }
  if ( v27 <= 1 )
  {
    v48 = *((_DWORD *)v15 + 2);
  }
  else if ( v27 >= 14 )
  {
    v48 = **v15;
  }
  else
  {
    v23 = v72;
    v48 = *((_DWORD *)v15 + v27 + 192) & 0xFFFFFFF;
  }
  v20 = v48 & 0xFFFFFFF;
LABEL_22:
  *(_DWORD *)(a1 + 20) = v20;
  *(_QWORD *)(a1 + 24) = v23;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 208);
  v28 = *(_QWORD *)(a1 + 208);
  if ( *(_DWORD *)(v28 + 24) == 1 )
    v29 = *(_DWORD *)(v28 + 156);
  else
    v29 = 0;
  *(_DWORD *)(a1 + 40) = v29;
  *(_DWORD *)(a1 + 48) = v9;
  *(_QWORD *)(a1 + 56) = v15;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) != 0 )
    v30 = 0;
  else
    v30 = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 24LL);
  *(_DWORD *)(a1 + 64) = v30;
  v71 = v30;
  v31 = *(_BYTE *)(a1 + 16) & 1;
  *(_QWORD *)(a1 + 72) = 0LL;
  v32 = *(_BYTE *)(a1 + 176);
  v33 = *(_DWORD *)(a2 + 24);
  v69 = v31;
  v77 = *(_QWORD *)(a1 + 32);
  v34 = (v32 & 8) != 0;
  v74[0] = v33;
  v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v36 = *v35;
  if ( *v35 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v38 = v35 + 8;
LABEL_28:
    *((_QWORD *)v38 + 4) = DpcTimeCount;
    v33 = v74[0];
    goto LABEL_29;
  }
  switch ( v36 )
  {
    case 0:
      *v35 = 3;
      v38 = v35 + 14;
      memset(v35 + 14, 0, 0x30uLL);
      memset(v35 + 2, 0, 0x30uLL);
      v35[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_28;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v38 = v35 + 4;
      goto LABEL_28;
    case 3:
      ++v35[26];
      v38 = v35 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_28;
  }
LABEL_29:
  if ( (gWfpPacketQueue & 1) == 0 )
  {
LABEL_30:
    v39 = v71;
    goto LABEL_31;
  }
  if ( (v33 & 0xFFFFFFFB) != 0 )
  {
    v50 = qword_1C01CD298;
    if ( (unsigned int)(*(_DWORD *)(a1 + 44) - 50) > 1 )
      goto LABEL_30;
  }
  else
  {
    v51 = *(_DWORD *)(a1 + 44);
    *(_QWORD *)v74 = injectionHandle;
    v52 = (unsigned int)(v51 - 50) <= 1;
    if ( (v51 != 17 || !(unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(v6 + 8))) && !v52 )
      goto LABEL_30;
    v50 = *(HANDLE *)v74;
  }
  IsInjectedByHandle = WfpIsInjectedByHandle(v50, v6);
  v39 = v71;
  if ( IsInjectedByHandle || WfpQueueRcvPacket(v33, v73[0], v71, v54, BugCheckOnFailure, v6, v68, v9) )
  {
LABEL_31:
    if ( v33 && v33 != 4 )
    {
      if ( v33 != 41 )
      {
        v40 = 1;
        goto LABEL_34;
      }
      if ( (unsigned int)KfdIsLayerEmpty(2LL) )
      {
        v40 = 0;
        goto LABEL_34;
      }
      v90 = 4097;
      v91 = 0LL;
      v92 = 0LL;
      memset(v98, 0, sizeof(v98));
      v40 = 1;
      v70 = v69 != 0;
      if ( v34 )
        v70 = (v69 != 0) | 0x400;
      v98[10] = v9;
      v98[0] |= 0x804u;
      v55 = ***(_DWORD ***)v73;
      v98[1] |= 1u;
      v78[0] = 2;
      v98[20] = v55;
      v80 = v100;
      v79 = 9;
      memset(v100, 0, sizeof(v100));
      v41 = (int)v72;
      LODWORD(v100[4]) = 1;
      LODWORD(v100[6]) = 4;
      LOBYTE(v100[5]) = *(_BYTE *)(v77 + 24);
      v100[7] = *(_QWORD *)(v77 + 8) + 16LL;
      v56 = **(_QWORD **)(v77 + 16);
      LODWORD(v100[13]) = v70;
      v57 = *(_DWORD *)(*(_QWORD *)v73 + 8LL);
      v100[1] = v56;
      v58 = *(_QWORD *)(*(_QWORD *)v73 + 40LL);
      LODWORD(v100[9]) = v57;
      LODWORD(v100[11]) = v39;
      LODWORD(v100[0]) = 11;
      LODWORD(v100[2]) = 11;
      v100[3] = v72;
      LODWORD(v100[12]) = 3;
      LODWORD(v100[8]) = 3;
      LODWORD(v100[10]) = 3;
      LODWORD(v100[15]) = *(_DWORD *)(v58 + 20);
      LODWORD(v100[14]) = 3;
      LODWORD(v100[17]) = *(_DWORD *)(v58 + 24);
      v98[70] = *(_DWORD *)(a1 + 20);
      LODWORD(v100[16]) = 3;
      v59 = KfdClassify(2LL, v78, v98, v6, 0LL, &v90);
      if ( v59 )
      {
        WfpReportSysErrorAsNtStatus(v60, "KfdClassify", v59);
LABEL_106:
        WfpShimIndicateDiscardGeneral(2, (unsigned int)v78, (unsigned int)v98, v6, 0, (__int64)&v90);
        goto LABEL_35;
      }
      if ( v90 == 4097 )
      {
        if ( (v93 & 1) != 0 )
        {
          v40 = 3;
          goto LABEL_35;
        }
        goto LABEL_106;
      }
LABEL_110:
      v40 = 0;
      goto LABEL_35;
    }
    if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    {
      v40 = 0;
LABEL_34:
      v41 = (int)v72;
LABEL_35:
      *(_DWORD *)(v6 + 136) &= ~0x800000u;
      goto LABEL_36;
    }
    v94 = 4097;
    v95 = 0LL;
    v96 = 0LL;
    memset(v99, 0, sizeof(v99));
    v40 = 1;
    v70 = v69 != 0;
    if ( v34 )
      v70 = (v69 != 0) | 0x400;
    v99[10] = v9;
    v99[0] |= 0x804u;
    v61 = ***(_DWORD ***)v73;
    v99[1] |= 1u;
    v81[0] = 0;
    v99[20] = v61;
    v83 = v101;
    v82 = 9;
    memset(v101, 0, sizeof(v101));
    v41 = (int)v72;
    LODWORD(v101[4]) = 1;
    LODWORD(v101[6]) = 4;
    LOBYTE(v101[5]) = *(_BYTE *)(v77 + 24);
    v101[7] = *(_QWORD *)(v77 + 8) + 16LL;
    v62 = *(_QWORD *)(*(_QWORD *)v73 + 40LL);
    LODWORD(v101[1]) = _byteswap_ulong(***(_DWORD ***)(v77 + 16));
    LODWORD(v101[3]) = _byteswap_ulong(*v72);
    LODWORD(v101[13]) = v70;
    LODWORD(v101[9]) = *(_DWORD *)(*(_QWORD *)v73 + 8LL);
    LODWORD(v101[0]) = 3;
    LODWORD(v101[2]) = 3;
    LODWORD(v101[12]) = 3;
    LODWORD(v101[8]) = 3;
    LODWORD(v101[10]) = 3;
    LODWORD(v101[11]) = v39;
    LODWORD(v101[15]) = *(_DWORD *)(v62 + 20);
    LODWORD(v101[14]) = 3;
    LODWORD(v101[17]) = *(_DWORD *)(v62 + 24);
    v99[70] = *(_DWORD *)(a1 + 20);
    LODWORD(v101[16]) = 3;
    v63 = KfdClassify(0LL, v81, v99, v6, 0LL, &v94);
    if ( v63 )
    {
      WfpReportSysErrorAsNtStatus(v64, "KfdClassify", v63);
    }
    else
    {
      if ( v94 != 4097 )
        goto LABEL_110;
      if ( (v97 & 1) != 0 )
      {
        v40 = 3;
        goto LABEL_35;
      }
    }
    WfpShimIndicateDiscardGeneral(0, (unsigned int)v81, (unsigned int)v99, v6, 0, (__int64)&v94);
    goto LABEL_35;
  }
  v41 = (int)v72;
  v40 = 3;
LABEL_36:
  v42 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v43 = *v42;
  if ( *v42 == 1 )
  {
    memset(&v89, 0, sizeof(v89));
    KeQueryDpcWatchdogInformation(&v89);
    v44 = v89.DpcTimeCount;
    v45 = v42 + 8;
LABEL_38:
    v45[10] += v44 - v45[8];
    goto LABEL_39;
  }
  if ( v43 == 2 )
  {
    v45 = v42 + 4;
    v44 = MEMORY[0xFFFFF78000000008];
    goto LABEL_38;
  }
  if ( v43 == 3 )
  {
    --v42[26];
    v45 = v42 + 14;
    v44 = MEMORY[0xFFFFF78000000008];
    if ( !v42[26] )
      *v42 = 0;
    goto LABEL_38;
  }
LABEL_39:
  if ( v40 >= 1 )
  {
    v65 = (unsigned __int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v65 = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (v65 & 2) != 0 )
        v65 = WPP_SF__IPV4__IPV4_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                (unsigned int)&WPP_dc17340b51bf32c6a83694ed8785d713_Traceguids,
                v41,
                **(_QWORD **)(*(_QWORD *)(a1 + 32) + 16LL));
    }
    if ( *(_QWORD *)(v6 + 112) == 255LL )
      *(_QWORD *)(v6 + 112) = 0LL;
    if ( v40 == 1 )
    {
      v65 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(v65 + 140) = -1073741285;
    }
    LODWORD(v65) = HIDWORD(KeGetPcr()[1].LockArray);
    v66 = v86;
    ++*(_DWORD *)(192 * v65 + *(_QWORD *)(v85 + 18184) + 176);
    result = *(_QWORD **)(v66 + 8);
    *result = a1;
    *(_QWORD *)(v66 + 8) = a1;
  }
  else if ( *(_QWORD *)(v6 + 112) == 255LL )
  {
    IppFillDiscardReason(a1, *(unsigned int *)(v6 + 140));
    v49 = v87;
    *(_DWORD *)(v6 + 140) = -1073741250;
    *(_QWORD *)(v6 + 112) = 0LL;
    result = *(_QWORD **)(v49 + 8);
    *result = a1;
    *(_QWORD *)(v49 + 8) = a1;
  }
  else
  {
    *(_DWORD *)(v6 + 140) = 261;
    result = (_QWORD *)*((_QWORD *)v8 + 1);
    *result = a1;
    *((_QWORD *)v8 + 1) = a1;
  }
  return result;
}
