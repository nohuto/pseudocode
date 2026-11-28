/*
 * XREFs of IppReceiveHeadersHelper @ 0x1C00485C0
 * Callers:
 *     IppReceiveHeaderBatch @ 0x1C0047EA0 (IppReceiveHeaderBatch.c)
 * Callees:
 *     ShimIpPacketInV4 @ 0x1C0048A0C (ShimIpPacketInV4.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpIsInjectedByHandle @ 0x1C014702C (WfpIsInjectedByHandle.c)
 *     WfpIsNextHeaderIPsec @ 0x1C0147050 (WfpIsNextHeaderIPsec.c)
 *     WfpQueueRcvPacket @ 0x1C0147698 (WfpQueueRcvPacket.c)
 *     WPP_SF__IPV4__IPV4_ @ 0x1C0177350 (WPP_SF__IPV4__IPV4_.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01873C0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecIsInboundContextRecvPacketBatched @ 0x1C0235218 (IPSecIsInboundContextRecvPacketBatched.c)
 */

__int64 *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  ULONG v9; // esi
  struct _NET_BUFFER *v10; // rbx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v13; // rcx
  _DWORD *v14; // r13
  bool v15; // zf
  __int16 v16; // dx
  __int64 v17; // rax
  char *v18; // r12
  ULONG v19; // ecx
  int v20; // ebx
  __int64 v21; // r15
  int v22; // eax
  __int64 v23; // rax
  int v24; // ecx
  int v25; // eax
  char v26; // bl
  unsigned __int8 v27; // bl
  __int64 v28; // rax
  char v29; // r15
  int *v30; // rax
  int v31; // ecx
  __int64 DpcTimeCount; // rcx
  __int64 v33; // rax
  int v34; // esi
  int *v35; // rbx
  int v36; // eax
  ULONG v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 *result; // rax
  int v41; // eax
  int v42; // eax
  _DWORD *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 SecurityContext; // rax
  HANDLE v47; // rcx
  int v48; // r9d
  int *v49; // rsi
  int v50; // eax
  int v51; // eax
  __int64 v52; // rcx
  unsigned int v53; // eax
  __int64 v54; // rcx
  int v55; // eax
  unsigned __int64 v56; // rax
  void *BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  __int64 v58; // [rsp+30h] [rbp-D0h]
  unsigned int v59; // [rsp+50h] [rbp-B0h]
  int v60; // [rsp+54h] [rbp-ACh]
  _QWORD v61[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+68h] [rbp-98h]
  __int64 v63; // [rsp+70h] [rbp-90h]
  _DWORD *v64; // [rsp+78h] [rbp-88h]
  __int64 v65; // [rsp+80h] [rbp-80h]
  __int64 v66; // [rsp+88h] [rbp-78h]
  __int64 v67; // [rsp+90h] [rbp-70h]
  __int64 v68; // [rsp+98h] [rbp-68h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A0h] [rbp-60h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v70; // [rsp+B8h] [rbp-48h] BYREF
  int v71; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v72; // [rsp+D8h] [rbp-28h]
  __int64 v73; // [rsp+E0h] [rbp-20h]
  int v74; // [rsp+ECh] [rbp-14h]
  _DWORD v75[148]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v76[20]; // [rsp+350h] [rbp+250h] BYREF

  v6 = *(_QWORD *)(a1 + 8);
  v9 = *(unsigned __int16 *)(a2 + 40);
  v65 = a5;
  v10 = *(struct _NET_BUFFER **)(v6 + 8);
  v67 = a4;
  v68 = a3;
  CurrentMdl = v10->CurrentMdl;
  v63 = a2;
  v66 = a6;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v13 = &MappedSystemVa[v10->CurrentMdlOffset];
  v14 = *(_DWORD **)(*(_QWORD *)(a1 + 216) + 8LL);
  if ( (int *)a2 == &Ipv4Global )
  {
    v9 = (unsigned __int8)(4 * (*v13 & 0xF));
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v13[9];
    v15 = *(_BYTE *)(a1 + 304) == 0;
    *(_WORD *)(a1 + 282) = 9;
    if ( v15 )
    {
      v16 = *((_WORD *)v13 + 3);
      if ( (__ROR2__(v16 & 0xFF1F, 8) & 0x1FFF) != 0 || (v16 & 0x20) != 0 )
        *(_DWORD *)(a1 + 44) = 44;
    }
    else
    {
      *(_DWORD *)(a1 + 44) = 43;
    }
    v17 = 12LL;
  }
  else
  {
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v13[6];
    *(_WORD *)(a1 + 282) = 6;
    v17 = 8LL;
  }
  v18 = &v13[v17];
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
  v21 = *(_QWORD *)(*(_QWORD *)v14 + 40LL);
  v22 = (*(__int64 (__fastcall **)(char *))(v21 + 168))(v18);
  if ( v22 != 14 )
  {
    if ( *(_WORD *)(v21 + 28) == 23 )
    {
      if ( !*(_WORD *)v18
        && !*((_WORD *)v18 + 1)
        && !*((_WORD *)v18 + 2)
        && !*((_WORD *)v18 + 3)
        && !*((_WORD *)v18 + 4)
        && !*((_WORD *)v18 + 5)
        && !*((_WORD *)v18 + 6)
        && *((_WORD *)v18 + 7) == 256 )
      {
        goto LABEL_12;
      }
    }
    else if ( *v18 == 127 )
    {
      goto LABEL_12;
    }
    if ( v22 <= 1 )
    {
      v43 = v14 + 2;
    }
    else if ( v22 >= 14 )
    {
      v43 = *(_DWORD **)v14;
    }
    else
    {
      v43 = &v14[v22 + 192];
    }
    v20 = *v43 & 0xFFFFFFF;
  }
LABEL_12:
  *(_DWORD *)(a1 + 20) = v20;
  *(_QWORD *)(a1 + 24) = v18;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 208);
  v23 = *(_QWORD *)(a1 + 208);
  if ( *(_DWORD *)(v23 + 24) == 1 )
    v24 = *(_DWORD *)(v23 + 156);
  else
    v24 = 0;
  *(_DWORD *)(a1 + 40) = v24;
  *(_DWORD *)(a1 + 48) = v9;
  *(_QWORD *)(a1 + 56) = v14;
  if ( (*(_BYTE *)(a1 + 176) & 0x10) != 0 )
    v25 = 0;
  else
    v25 = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 24LL);
  v26 = *(_BYTE *)(a1 + 16);
  *(_DWORD *)(a1 + 64) = v25;
  v27 = v26 & 1;
  v60 = v25;
  v62 = *(_QWORD *)(a1 + 32);
  v28 = v63;
  *(_QWORD *)(a1 + 72) = 0LL;
  v29 = (*(_BYTE *)(a1 + 176) & 8) != 0;
  v59 = *(_DWORD *)(v28 + 24);
  v30 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v61[0] = v30;
  v31 = *v30;
  if ( *v30 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v33 = v61[0] + 32LL;
  }
  else if ( v31 )
  {
    if ( v31 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v33 = (__int64)(v30 + 4);
    }
    else
    {
      if ( v31 != 3 )
        goto LABEL_19;
      ++v30[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v33 = (__int64)(v30 + 14);
    }
  }
  else
  {
    *v30 = 3;
    v64 = v30 + 14;
    memset(v30 + 14, 0, 0x30uLL);
    memset((void *)(v61[0] + 8LL), 0, 0x30uLL);
    *(_DWORD *)(v61[0] + 104LL) = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v33 = (__int64)v64;
  }
  *(_QWORD *)(v33 + 32) = DpcTimeCount;
LABEL_19:
  if ( (gWfpPacketQueue & 4) != 0 )
  {
    if ( (unsigned int)WfpIsNextHeaderIPsec(v59, a1, v6) )
    {
      if ( (gWfpPacketQueue & 4) == 0
        || (SecurityContext = IpSecGetSecurityContext(v6, v44, v45)) == 0
        || !(unsigned int)IPSecIsInboundContextRecvPacketBatched(SecurityContext) )
      {
        if ( !IPsecAddRecvPacketToBatchingQueue(v6, v59, v9, *(_DWORD *)(a1 + 44), v14[2]) )
        {
          v34 = 3;
          goto LABEL_24;
        }
LABEL_21:
        if ( !v59 || v59 == 4 )
        {
          v34 = ShimIpPacketInV4((_DWORD)v18, v62, (_DWORD)v14, v60, v27, v29, v9, a1, v6);
LABEL_23:
          *(_DWORD *)(v6 + 136) &= ~0x800000u;
          goto LABEL_24;
        }
        if ( v59 != 41 )
        {
          v34 = 1;
          goto LABEL_23;
        }
        if ( (unsigned int)KfdIsLayerEmpty(2LL) )
        {
LABEL_41:
          v34 = 0;
          goto LABEL_23;
        }
        v71 = 4097;
        v72 = 0LL;
        v73 = 0LL;
        memset(v75, 0, sizeof(v75));
        v75[10] = v9;
        v49 = *(int **)v14;
        v75[0] |= 0x804u;
        v50 = *v49;
        v75[1] |= 1u;
        v75[20] = v50;
        LOWORD(v61[0]) = 2;
        v61[1] = v76;
        HIDWORD(v61[0]) = 10;
        memset(v76, 0, sizeof(v76));
        LODWORD(v76[4]) = 1;
        LODWORD(v76[6]) = 4;
        LOBYTE(v76[5]) = *(_BYTE *)(v62 + 24);
        v76[7] = *(_QWORD *)(v62 + 8) + 16LL;
        v51 = v27 | 0x400;
        v76[1] = **(_QWORD **)(v62 + 16);
        v52 = *((_QWORD *)v14 + 5);
        LODWORD(v76[0]) = 11;
        if ( !v29 )
          v51 = v27;
        LODWORD(v76[2]) = 11;
        LODWORD(v76[13]) = v51;
        LODWORD(v76[9]) = v14[2];
        LODWORD(v76[11]) = v60;
        v76[3] = v18;
        LODWORD(v76[12]) = 3;
        LODWORD(v76[8]) = 3;
        LODWORD(v76[10]) = 3;
        LODWORD(v76[15]) = *(_DWORD *)(v52 + 20);
        LODWORD(v76[14]) = 3;
        LODWORD(v76[17]) = *(_DWORD *)(v52 + 24);
        LODWORD(v76[16]) = 3;
        LODWORD(v76[19]) = *v49;
        v75[70] = *(_DWORD *)(a1 + 20);
        LODWORD(v76[18]) = 3;
        v53 = KfdClassify(2LL, v61, v75, v6, 0LL, &v71);
        if ( v53 )
        {
          WfpReportSysErrorAsNtStatus(v54, "KfdClassify", v53);
          v34 = 1;
        }
        else
        {
          if ( v71 != 4097 )
            goto LABEL_41;
          v55 = v74 & 1;
          v34 = 2 * v55 + 1;
          if ( 2 * v55 )
            goto LABEL_23;
        }
        WfpShimIndicateDiscardGeneral(2, (unsigned int)v61, (unsigned int)v75, v6, 0, (__int64)&v71);
        goto LABEL_23;
      }
    }
  }
  if ( (gWfpPacketQueue & 1) == 0 || !(unsigned int)WfpIsNextHeaderIPsec(v59, a1, v6) )
    goto LABEL_21;
  v47 = injectionHandle;
  if ( (v59 & 0xFFFFFFFB) != 0 )
    v47 = qword_1C01F4298;
  if ( (unsigned __int8)WfpIsInjectedByHandle(v47, v6)
    || WfpQueueRcvPacket(v59, (int)v14, v60, v48, BugCheckOnFailure, v6, v58, v9) )
  {
    goto LABEL_21;
  }
  v34 = 3;
LABEL_24:
  v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v36 = *v35;
  if ( *v35 == 1 )
  {
    memset(&v70, 0, sizeof(v70));
    KeQueryDpcWatchdogInformation(&v70);
    v37 = v70.DpcTimeCount;
    v38 = 8LL;
LABEL_26:
    v35[v38 + 10] += v37 - v35[v38 + 8];
    goto LABEL_27;
  }
  if ( v36 == 2 )
  {
    v38 = 4LL;
    v37 = MEMORY[0xFFFFF78000000008];
    goto LABEL_26;
  }
  if ( v36 == 3 )
  {
    --v35[26];
    v37 = MEMORY[0xFFFFF78000000008];
    if ( !v35[26] )
      *v35 = 0;
    v38 = 14LL;
    goto LABEL_26;
  }
LABEL_27:
  if ( v34 >= 1 )
  {
    v56 = (unsigned __int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      v56 = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (v56 & 2) != 0 )
        v56 = WPP_SF__IPV4__IPV4_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11,
                (unsigned int)&WPP_1256829c491a3e0abd4679767965c1e6_Traceguids,
                (_DWORD)v18,
                **(_QWORD **)(*(_QWORD *)(a1 + 32) + 16LL));
    }
    if ( *(_QWORD *)(v6 + 112) == 255LL )
      *(_QWORD *)(v6 + 112) = 0LL;
    if ( v34 == 1 )
    {
      v56 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(v56 + 140) = -1073741285;
    }
    else if ( v34 == 2 )
    {
      v39 = v65;
      *(_DWORD *)(a1 + 296) = 11;
      goto LABEL_30;
    }
    LODWORD(v56) = HIDWORD(KeGetPcr()[1].LockArray);
    v39 = v66;
    ++*(_DWORD *)(192 * v56 + *(_QWORD *)(v63 + 18192) + 176);
  }
  else if ( *(_QWORD *)(v6 + 112) == 255LL )
  {
    v41 = *(_DWORD *)(v6 + 140);
    switch ( v41 )
    {
      case -1073741249:
        v42 = 4;
        break;
      case 1073741862:
        v42 = 256;
        break;
      case -1073741790:
        v42 = 11;
        break;
      case -1073741250:
        v42 = 3;
        break;
      case -1071513340:
        v42 = 9;
        break;
      default:
        v42 = 271;
        break;
    }
    *(_DWORD *)(a1 + 296) = v42;
    if ( v42 == 3 && *(int **)(*(_QWORD *)(a1 + 192) + 40LL) == &Ipv6Global )
      *(_DWORD *)(a1 + 300) = _byteswap_ulong(*(unsigned __int16 *)(a1 + 282));
    else
      *(_DWORD *)(a1 + 300) = 0;
    v39 = v67;
    *(_DWORD *)(v6 + 140) = -1073741250;
    *(_QWORD *)(v6 + 112) = 0LL;
  }
  else
  {
    v39 = v68;
    *(_DWORD *)(v6 + 140) = 261;
  }
LABEL_30:
  result = *(__int64 **)(v39 + 8);
  *result = a1;
  *(_QWORD *)(v39 + 8) = a1;
  return result;
}
