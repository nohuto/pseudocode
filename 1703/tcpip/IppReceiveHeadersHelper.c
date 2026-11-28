/*
 * XREFs of IppReceiveHeadersHelper @ 0x1C0020130
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C001F9C0 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppIsUdpEspPacket @ 0x1C0006044 (IppIsUdpEspPacket.c)
 *     ShimIpPacketInV4 @ 0x1C0020634 (ShimIpPacketInV4.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpIsInjectedByHandle @ 0x1C013D57C (WfpIsInjectedByHandle.c)
 *     WfpQueueRcvPacket @ 0x1C013DB78 (WfpQueueRcvPacket.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C016BD48 (WPP_SF__IPV4__IPV4_.c)
 */

__int64 *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  ULONG v9; // esi
  struct _NET_BUFFER *v10; // rbx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  __int64 v13; // rdx
  char *v14; // rcx
  _DWORD *v15; // r13
  char *v16; // r15
  char v17; // al
  bool v18; // zf
  ULONG v19; // ecx
  int v20; // ebx
  __int64 v21; // r12
  SCOPE_LEVEL (__stdcall *v22)(const UCHAR *); // rax
  int v23; // eax
  int *v24; // rdx
  HANDLE *v25; // rcx
  int v26; // eax
  __int64 v27; // rax
  int v28; // ecx
  int v29; // r12d
  char v30; // bl
  unsigned __int8 v31; // bl
  __int64 v32; // rax
  char v33; // r15
  char v34; // r15
  _DWORD *v35; // rax
  int v36; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v38; // rax
  int v39; // esi
  int v40; // r15d
  int *v41; // rbx
  int v42; // eax
  ULONG v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 *result; // rax
  int v47; // ebx
  int v48; // ecx
  int v49; // eax
  int v50; // eax
  HANDLE v51; // rcx
  int v52; // ecx
  BOOL v53; // r8d
  int v54; // r9d
  int *v55; // rsi
  int v56; // eax
  __int64 v57; // rcx
  int v58; // eax
  __int64 v59; // rcx
  unsigned int v60; // eax
  __int64 v61; // rcx
  int v62; // eax
  unsigned __int64 v63; // rax
  void *BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  __int64 v65; // [rsp+30h] [rbp-D0h]
  ULONG v66; // [rsp+30h] [rbp-D0h]
  int v67; // [rsp+50h] [rbp-B0h] BYREF
  int v68; // [rsp+54h] [rbp-ACh]
  _DWORD *v69; // [rsp+58h] [rbp-A8h] BYREF
  char *v70; // [rsp+60h] [rbp-A0h]
  HANDLE v71; // [rsp+68h] [rbp-98h] BYREF
  __int64 v72; // [rsp+70h] [rbp-90h]
  __int64 v73; // [rsp+78h] [rbp-88h]
  _WORD v74[2]; // [rsp+80h] [rbp-80h] BYREF
  int v75; // [rsp+84h] [rbp-7Ch]
  _QWORD *v76; // [rsp+88h] [rbp-78h]
  _DWORD *v77; // [rsp+90h] [rbp-70h]
  __int64 v78; // [rsp+98h] [rbp-68h]
  __int64 v79; // [rsp+A0h] [rbp-60h]
  __int64 v80; // [rsp+A8h] [rbp-58h]
  __int64 v81; // [rsp+B0h] [rbp-50h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-48h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v83; // [rsp+D0h] [rbp-30h] BYREF
  int v84; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v85; // [rsp+F0h] [rbp-10h]
  __int64 v86; // [rsp+F8h] [rbp-8h]
  int v87; // [rsp+104h] [rbp+4h]
  _DWORD v88[148]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v89[20]; // [rsp+360h] [rbp+260h] BYREF

  v6 = *(_QWORD *)(a1 + 8);
  v9 = *(unsigned __int16 *)(a2 + 40);
  v78 = a5;
  v10 = *(struct _NET_BUFFER **)(v6 + 8);
  v80 = a4;
  v81 = a3;
  CurrentMdl = v10->CurrentMdl;
  v73 = a2;
  v79 = a6;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v13 = 9LL;
  v14 = &MappedSystemVa[v10->CurrentMdlOffset];
  v15 = *(_DWORD **)(*(_QWORD *)(a1 + 216) + 8LL);
  if ( (int *)a2 == &Ipv4Global )
  {
    v16 = v14 + 12;
    v17 = *v14 & 0xF;
    v70 = v14 + 12;
    v9 = (unsigned __int8)(4 * v17);
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v14[9];
    v18 = *(_BYTE *)(a1 + 304) == 0;
    *(_WORD *)(a1 + 282) = 9;
    if ( v18 )
    {
      v13 = *((unsigned __int16 *)v14 + 3);
      if ( (__ROR2__(v13 & 0xFF1F, 8) & 0x1FFF) != 0 || (v13 & 0x20) != 0 )
        *(_DWORD *)(a1 + 44) = 44;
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
    v70 = v14 + 8;
  }
  if ( v9 )
  {
    v19 = v9 + v10->CurrentMdlOffset;
    if ( v19 >= *(_DWORD *)(v10->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v10, v9, 0, 0LL);
    }
    else
    {
      v10->DataOffset += v9;
      v10->DataLength -= v9;
      v10->CurrentMdlOffset = v19;
    }
  }
  v20 = 0;
  *(_BYTE *)(a1 + 16) ^= (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a1 + 176) >> 4)) & 1;
  v21 = *(_QWORD *)(*(_QWORD *)v15 + 40LL);
  v22 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v21 + 168);
  if ( v22 != Ipv4AddressScope )
  {
    v26 = ((__int64 (__fastcall *)(char *, __int64, __int64))v22)(v16, v13, 2LL);
    goto LABEL_18;
  }
  v23 = *(_DWORD *)v16;
  v67 = v23;
  if ( v23 == -1 )
    goto LABEL_57;
  v24 = &v67;
  v25 = (HANDLE *)&v67;
  if ( (v23 & 0xF0) != 0xE0 )
  {
    if ( ((unsigned __int8)&v67 & 3) != 0 )
    {
      LODWORD(v69) = v23;
      v24 = (int *)&v69;
    }
    if ( (unsigned __int16)*v24 != 0xFEA9 && (unsigned __int8)*v24 != 127 )
    {
      v26 = 14;
      goto LABEL_18;
    }
LABEL_57:
    v26 = 2;
    goto LABEL_18;
  }
  if ( ((unsigned __int8)&v67 & 3) != 0 )
  {
    LODWORD(v71) = v23;
    v25 = &v71;
  }
  v48 = *(_DWORD *)v25;
  if ( (v48 & 0xFFFFFF) == 0xE0 )
  {
    v26 = 2;
  }
  else if ( (_WORD)v48 == 0xFFEF )
  {
    v26 = 4;
  }
  else
  {
    v26 = 14;
    if ( (_BYTE)v48 == 0xEF )
      v26 = 5;
  }
LABEL_18:
  if ( v26 == 14 )
    goto LABEL_19;
  if ( *(_WORD *)(v21 + 28) == 23 )
  {
    if ( !*(_WORD *)v16
      && !*((_WORD *)v16 + 1)
      && !*((_WORD *)v16 + 2)
      && !*((_WORD *)v16 + 3)
      && !*((_WORD *)v16 + 4)
      && !*((_WORD *)v16 + 5)
      && !*((_WORD *)v16 + 6)
      && *((_WORD *)v16 + 7) == 256 )
    {
      goto LABEL_19;
    }
  }
  else if ( *v16 == 127 )
  {
    goto LABEL_19;
  }
  if ( v26 <= 1 )
  {
    v47 = v15[2];
  }
  else if ( v26 >= 14 )
  {
    v47 = **(_DWORD **)v15;
  }
  else
  {
    v47 = v15[v26 + 192] & 0xFFFFFFF;
  }
  v20 = v47 & 0xFFFFFFF;
LABEL_19:
  *(_DWORD *)(a1 + 20) = v20;
  *(_QWORD *)(a1 + 24) = v16;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 208);
  v27 = *(_QWORD *)(a1 + 208);
  if ( *(_DWORD *)(v27 + 24) == 1 )
    v28 = *(_DWORD *)(v27 + 156);
  else
    v28 = 0;
  *(_DWORD *)(a1 + 40) = v28;
  *(_DWORD *)(a1 + 48) = v9;
  *(_QWORD *)(a1 + 56) = v15;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) != 0 )
    v29 = 0;
  else
    v29 = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 24LL);
  v30 = *(_BYTE *)(a1 + 16);
  v72 = *(_QWORD *)(a1 + 32);
  v31 = v30 & 1;
  v32 = v73;
  *(_DWORD *)(a1 + 64) = v29;
  *(_QWORD *)(a1 + 72) = 0LL;
  v33 = *(_BYTE *)(a1 + 176) >> 3;
  v68 = *(_DWORD *)(v32 + 24);
  v34 = v33 & 1;
  v35 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v69 = v35;
  v36 = *v35;
  if ( *v35 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v38 = v69 + 8;
LABEL_25:
    *((_QWORD *)v38 + 4) = DpcTimeCount;
    goto LABEL_26;
  }
  switch ( v36 )
  {
    case 0:
      *v35 = 3;
      v77 = v35 + 14;
      memset(v35 + 14, 0, 0x30uLL);
      memset(v69 + 2, 0, 0x30uLL);
      v69[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v38 = v77;
      goto LABEL_25;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v38 = v35 + 4;
      goto LABEL_25;
    case 3:
      ++v35[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v38 = v35 + 14;
      goto LABEL_25;
  }
LABEL_26:
  if ( (gWfpPacketQueue & 1) == 0 )
    goto LABEL_27;
  if ( (v68 & 0xFFFFFFFB) == 0 )
  {
    v52 = *(_DWORD *)(a1 + 44);
    v71 = injectionHandle;
    v53 = (unsigned int)(v52 - 50) <= 1;
    LODWORD(v69) = v53;
    if ( v52 == 17 )
    {
      if ( IppIsUdpEspPacket(*(PNET_BUFFER *)(v6 + 8)) )
      {
LABEL_99:
        v51 = v71;
        goto LABEL_100;
      }
      v53 = (int)v69;
    }
    if ( !v53 )
      goto LABEL_27;
    goto LABEL_99;
  }
  v51 = qword_1C01E2318;
  if ( (unsigned int)(*(_DWORD *)(a1 + 44) - 50) > 1 )
    goto LABEL_27;
LABEL_100:
  if ( (unsigned __int8)WfpIsInjectedByHandle(v51, v6)
    || WfpQueueRcvPacket(v68, (int)v15, v29, v54, BugCheckOnFailure, v6, v65, v9) )
  {
LABEL_27:
    if ( !v68 || v68 == 4 )
    {
      v66 = v9;
      v39 = (int)v70;
      v40 = ShimIpPacketInV4((_DWORD)v70, v72, (_DWORD)v15, v29, v31, v34, v66, a1, v6);
LABEL_29:
      *(_DWORD *)(v6 + 136) &= ~0x800000u;
      goto LABEL_30;
    }
    if ( v68 != 41 )
    {
      v40 = 1;
      goto LABEL_46;
    }
    if ( (unsigned int)KfdIsLayerEmpty(2LL) )
      goto LABEL_45;
    v84 = 4097;
    v85 = 0LL;
    v86 = 0LL;
    memset(v88, 0, sizeof(v88));
    v88[10] = v9;
    v55 = *(int **)v15;
    v88[0] |= 0x804u;
    v56 = *v55;
    v88[1] |= 1u;
    v88[20] = v56;
    v74[0] = 2;
    v76 = v89;
    v75 = 10;
    memset(v89, 0, sizeof(v89));
    LODWORD(v89[4]) = 1;
    LODWORD(v89[6]) = 4;
    LOBYTE(v89[5]) = *(_BYTE *)(v72 + 24);
    v89[7] = *(_QWORD *)(v72 + 8) + 16LL;
    v57 = **(_QWORD **)(v72 + 16);
    v89[3] = v70;
    v58 = v31 | 0x400;
    v89[1] = v57;
    v59 = *((_QWORD *)v15 + 5);
    LODWORD(v89[0]) = 11;
    if ( !v34 )
      v58 = v31;
    LODWORD(v89[2]) = 11;
    LODWORD(v89[13]) = v58;
    LODWORD(v89[9]) = v15[2];
    LODWORD(v89[12]) = 3;
    LODWORD(v89[8]) = 3;
    LODWORD(v89[10]) = 3;
    LODWORD(v89[11]) = v29;
    LODWORD(v89[15]) = *(_DWORD *)(v59 + 20);
    LODWORD(v89[14]) = 3;
    LODWORD(v89[17]) = *(_DWORD *)(v59 + 24);
    LODWORD(v89[16]) = 3;
    LODWORD(v89[19]) = *v55;
    v88[70] = *(_DWORD *)(a1 + 20);
    LODWORD(v89[18]) = 3;
    v60 = KfdClassify(2LL, v74, v88, v6, 0LL, &v84);
    if ( v60 )
    {
      WfpReportSysErrorAsNtStatus(v61, "KfdClassify", v60);
      v40 = 1;
    }
    else
    {
      if ( v84 != 4097 )
      {
LABEL_45:
        v40 = 0;
LABEL_46:
        v39 = (int)v70;
        goto LABEL_29;
      }
      v62 = v87 & 1;
      v40 = 2 * v62 + 1;
      if ( 2 * v62 )
        goto LABEL_46;
    }
    WfpShimIndicateDiscardGeneral(2, (unsigned int)v74, (unsigned int)v88, v6, 0, (__int64)&v84);
    goto LABEL_46;
  }
  v39 = (int)v70;
  v40 = 3;
LABEL_30:
  v41 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v42 = *v41;
  if ( *v41 == 1 )
  {
    memset(&v83, 0, sizeof(v83));
    KeQueryDpcWatchdogInformation(&v83);
    v43 = v83.DpcTimeCount;
    v44 = 8LL;
LABEL_32:
    v41[v44 + 10] += v43 - v41[v44 + 8];
    goto LABEL_33;
  }
  if ( v42 == 2 )
  {
    v44 = 4LL;
    v43 = MEMORY[0xFFFFF78000000008];
    goto LABEL_32;
  }
  if ( v42 == 3 )
  {
    --v41[26];
    v43 = MEMORY[0xFFFFF78000000008];
    if ( !v41[26] )
      *v41 = 0;
    v44 = 14LL;
    goto LABEL_32;
  }
LABEL_33:
  if ( v40 >= 1 )
  {
    v63 = (unsigned __int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v63 = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (v63 & 2) != 0 )
        v63 = WPP_SF__IPV4__IPV4_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                (unsigned int)&WPP_dc17340b51bf32c6a83694ed8785d713_Traceguids,
                v39,
                **(_QWORD **)(*(_QWORD *)(a1 + 32) + 16LL));
    }
    if ( *(_QWORD *)(v6 + 112) == 255LL )
      *(_QWORD *)(v6 + 112) = 0LL;
    if ( v40 == 1 )
    {
      v63 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(v63 + 140) = -1073741285;
    }
    else if ( v40 == 2 )
    {
      v45 = v78;
      *(_DWORD *)(a1 + 296) = 11;
      goto LABEL_36;
    }
    LODWORD(v63) = HIDWORD(KeGetPcr()[1].LockArray);
    v45 = v79;
    ++*(_DWORD *)(192 * v63 + *(_QWORD *)(v73 + 18208) + 176);
  }
  else if ( *(_QWORD *)(v6 + 112) == 255LL )
  {
    v49 = *(_DWORD *)(v6 + 140);
    switch ( v49 )
    {
      case -1073741249:
        v50 = 4;
        break;
      case 1073741862:
        v50 = 256;
        break;
      case -1073741790:
        v50 = 11;
        break;
      case -1073741250:
        v50 = 3;
        break;
      case -1071513340:
        v50 = 9;
        break;
      default:
        v50 = 271;
        break;
    }
    *(_DWORD *)(a1 + 296) = v50;
    if ( v50 == 3 && *(int **)(*(_QWORD *)(a1 + 192) + 40LL) == &Ipv6Global )
      *(_DWORD *)(a1 + 300) = _byteswap_ulong(*(unsigned __int16 *)(a1 + 282));
    else
      *(_DWORD *)(a1 + 300) = 0;
    v45 = v80;
    *(_DWORD *)(v6 + 140) = -1073741250;
    *(_QWORD *)(v6 + 112) = 0LL;
  }
  else
  {
    v45 = v81;
    *(_DWORD *)(v6 + 140) = 261;
  }
LABEL_36:
  result = *(__int64 **)(v45 + 8);
  *result = a1;
  *(_QWORD *)(v45 + 8) = a1;
  return result;
}
