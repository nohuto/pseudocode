/*
 * XREFs of Ipv4pReceiveFragment @ 0x1C00B0560
 * Callers:
 *     Ipv4pReceiveFragmentList @ 0x1C00B0510 (Ipv4pReceiveFragmentList.c)
 * Callees:
 *     IppSendError @ 0x1C002A884 (IppSendError.c)
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C00529A8 (IpSecSetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0052AE0 (WfpShimIndicateDiscardGeneral.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B1A84 (Ipv4pReassembleDatagram.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     IppDeleteFragmentGroup @ 0x1C0163424 (IppDeleteFragmentGroup.c)
 *     IppDeleteFromReassemblySet @ 0x1C01634B8 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C0164170 (IppIncreaseReassemblySize.c)
 *     IPSecFireDiagEvent @ 0x1C016C0E8 (IPSecFireDiagEvent.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C01FBD94 (IPSecDestroyInboundPacketContext.c)
 */

void __fastcall Ipv4pReceiveFragment(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // r13
  __int64 v3; // r12
  __int64 v4; // r8
  __int64 v5; // rsi
  _LIST_ENTRY *v6; // rbx
  __int64 LockArray_high; // rcx
  _DWORD *v8; // r9
  __int64 v9; // rax
  __int16 v10; // r14
  __int64 v11; // rax
  unsigned __int16 v12; // r14
  int **v13; // rax
  _RTL_DYNAMIC_HASH_TABLE *v14; // rax
  int v15; // edi
  int v16; // edx
  int v17; // ebx
  int v18; // ecx
  int *v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v23; // rdx
  _LIST_ENTRY *v24; // rax
  __int64 v25; // rdi
  unsigned int Flink_high; // ebx
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
  _LIST_ENTRY *v32; // r8
  _LIST_ENTRY *v33; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v34; // rdx
  char *p_Blink; // rax
  unsigned int v36; // eax
  KIRQL v37; // di
  _LIST_ENTRY *v38; // rax
  unsigned int v39; // edi
  unsigned int v40; // eax
  unsigned int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // r8
  unsigned __int64 v44; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v45; // rcx
  _LIST_ENTRY *v46; // rdx
  int v47; // eax
  int v48; // ecx
  int Signature; // eax
  unsigned __int16 v50; // dx
  _LIST_ENTRY *v51; // rdi
  _LIST_ENTRY *v52; // rax
  _QWORD *v53; // rax
  _LIST_ENTRY *v54; // rax
  __int64 v55; // rax
  PVOID v56; // rcx
  _QWORD *v57; // rax
  int v58; // edx
  unsigned __int32 v59; // eax
  __int128 v60; // xmm0
  TraceLoggingHProvider v61; // rcx
  __int64 v62; // rdx
  unsigned int v63; // ecx
  int v64; // r8d
  unsigned int v65; // eax
  __int64 v66; // rcx
  __int64 v67; // r8
  SIZE_T v68; // r12
  SIZE_T v69; // rax
  SIZE_T v70; // rdx
  char *v71; // rax
  _LIST_ENTRY *v72; // rdi
  unsigned __int64 v73; // r12
  __int64 v74; // r9
  __int64 v75; // r10
  unsigned __int16 v76; // r9
  unsigned __int16 v77; // ax
  _BYTE *v78; // rcx
  unsigned __int8 v79; // al
  unsigned __int16 v80; // dx
  _LIST_ENTRY *v81; // rax
  __int64 v82; // rcx
  __int64 v83; // r8
  _LIST_ENTRY **v84; // rcx
  unsigned int Blink_high; // edx
  __int64 v86; // rax
  _LIST_ENTRY *v87; // rcx
  unsigned __int16 v88; // ax
  _LIST_ENTRY **p_Flink; // r8
  _LIST_ENTRY *v90; // rdx
  unsigned __int16 v91; // ax
  PKSPIN_LOCK v92; // r14
  int v93; // eax
  int v94; // esi
  unsigned int v95; // edi
  bool v96; // si
  __int64 v97; // rcx
  int v98; // ett
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v99; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v100; // rdi
  __int64 v101; // rsi
  KIRQL v102; // al
  _RTL_DYNAMIC_HASH_TABLE *v103; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v104; // r8
  unsigned int v105; // r13d
  unsigned int v106; // r14d
  int v107; // eax
  unsigned int v108; // r9d
  unsigned int v109; // r10d
  unsigned int v110; // eax
  KIRQL v111; // r12
  _RTL_DYNAMIC_HASH_TABLE *v112; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v113; // rbx
  KSPIN_LOCK v114; // rcx
  _LIST_ENTRY *v115; // rcx
  _LIST_ENTRY *v116; // rax
  ULONG_PTR v117; // rcx
  _SLIST_ENTRY *v118; // rcx
  _QWORD *v119; // rbx
  void *v120; // rcx
  _LIST_ENTRY *v121; // rbx
  _LIST_ENTRY *v122; // rcx
  _LIST_ENTRY *v123; // rcx
  __int64 v124; // rax
  char v125; // [rsp+40h] [rbp-C0h]
  KIRQL v126; // [rsp+40h] [rbp-C0h]
  int v127; // [rsp+44h] [rbp-BCh]
  int v128; // [rsp+44h] [rbp-BCh]
  int v129; // [rsp+44h] [rbp-BCh]
  unsigned int v130; // [rsp+44h] [rbp-BCh]
  int v131; // [rsp+44h] [rbp-BCh]
  KIRQL v132; // [rsp+48h] [rbp-B8h]
  _LIST_ENTRY *Blink; // [rsp+50h] [rbp-B0h]
  int **v134; // [rsp+58h] [rbp-A8h]
  char *v135; // [rsp+58h] [rbp-A8h]
  _LIST_ENTRY *v136; // [rsp+58h] [rbp-A8h]
  int v137; // [rsp+58h] [rbp-A8h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+60h] [rbp-A0h]
  PRTL_DYNAMIC_HASH_TABLE HashTablea; // [rsp+60h] [rbp-A0h]
  _RTL_DYNAMIC_HASH_TABLE *HashTableb; // [rsp+60h] [rbp-A0h]
  PRTL_DYNAMIC_HASH_TABLE HashTablec; // [rsp+60h] [rbp-A0h]
  PRTL_DYNAMIC_HASH_TABLE HashTabled; // [rsp+60h] [rbp-A0h]
  __int64 v143; // [rsp+68h] [rbp-98h]
  int v144; // [rsp+70h] [rbp-90h] BYREF
  char v145[8]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int *v146; // [rsp+80h] [rbp-80h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-78h]
  _LIST_ENTRY *v148; // [rsp+90h] [rbp-70h]
  unsigned int *v149; // [rsp+98h] [rbp-68h]
  int v150; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE *v151; // [rsp+A8h] [rbp-58h]
  _WORD v152[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v153; // [rsp+B4h] [rbp-4Ch]
  _QWORD *v154; // [rsp+B8h] [rbp-48h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v156; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD *v157; // [rsp+F0h] [rbp-10h]
  char v158[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v159; // [rsp+100h] [rbp+0h]
  __int64 v160; // [rsp+108h] [rbp+8h]
  int v161; // [rsp+110h] [rbp+10h] BYREF
  __int128 v162; // [rsp+114h] [rbp+14h]
  __int128 v163; // [rsp+124h] [rbp+24h]
  __int64 v164; // [rsp+134h] [rbp+34h]
  __int64 v165; // [rsp+13Ch] [rbp+3Ch]
  __int64 v166; // [rsp+144h] [rbp+44h]
  int v167; // [rsp+14Ch] [rbp+4Ch]
  int v168; // [rsp+150h] [rbp+50h] BYREF
  __int64 v169; // [rsp+158h] [rbp+58h]
  __int64 v170; // [rsp+160h] [rbp+60h]
  char v171; // [rsp+16Ch] [rbp+6Ch]
  _DWORD v172[148]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v173[18]; // [rsp+3D0h] [rbp+2D0h] BYREF

  v1 = (*(_BYTE *)(a1 + 176) & 4) == 0;
  v2 = a1;
  v3 = *(_QWORD *)(a1 + 8);
  v160 = a1;
  v4 = *(_QWORD *)(v3 + 8);
  v143 = v4;
  if ( !v1 )
  {
    *(_DWORD *)(v3 + 140) = -1073741250;
    return;
  }
  v5 = *(_QWORD *)(a1 + 272);
  v151 = (_BYTE *)v5;
  if ( *(_BYTE *)(v5 + 9) == 44 || *(_DWORD *)(a1 + 48) != (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF)) )
  {
    *(_DWORD *)(v3 + 140) = -1073741250;
    return;
  }
  v6 = *(_LIST_ENTRY **)(*(_QWORD *)(a1 + 208) + 8LL);
  v148 = v6;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  Blink = v6->Flink[7].Blink;
  v8 = (_DWORD *)*((_QWORD *)&v6[54].Flink->Flink + LockArray_high);
  v159 = (__int64)&Blink[1263].Blink[12 * LockArray_high];
  v9 = v159;
  ++*v8;
  v157 = v8;
  ++*(_DWORD *)(v9 + 132);
  v10 = *(_WORD *)(v5 + 6) & 0xFF1F;
  v127 = *(_DWORD *)(v4 + 24);
  LODWORD(v146) = *(unsigned __int16 *)(v5 + 4);
  LODWORD(v149) = *(_DWORD *)(v2 + 48);
  v125 = *(_BYTE *)(v2 + 16) & 1;
  v11 = *(_QWORD *)(v2 + 216);
  v12 = 8 * __ROR2__(v10, 8);
  LODWORD(LockArray_high) = *(_DWORD *)(v11 + 24);
  v13 = *(int ***)(v11 + 8);
  v144 = LockArray_high;
  v134 = v13;
  v14 = *(_RTL_DYNAMIC_HASH_TABLE **)(v2 + 256);
  SpinLock = *(PKSPIN_LOCK *)(v2 + 208);
  HashTable = v14;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
  {
    v15 = 0;
    goto LABEL_17;
  }
  v15 = 1;
  v168 = 4097;
  v169 = 0LL;
  v170 = 0LL;
  memset(v172, 0, sizeof(v172));
  v16 = v172[0];
  v17 = 32;
  if ( v125 )
    v17 = 33;
  v172[0] |= 0x800u;
  v18 = **v134;
  v172[10] = (_DWORD)v149;
  v172[21] = (_DWORD)v146;
  v172[23] = v127;
  v172[20] = v18;
  v172[0] = v16 | 0x1804;
  v154 = v173;
  LOWORD(v172[22]) = v12;
  v152[0] = 0;
  v153 = 9;
  memset(v173, 0, sizeof(v173));
  LODWORD(v173[6]) = 4;
  LODWORD(v173[4]) = 1;
  LOBYTE(v173[5]) = *((_BYTE *)SpinLock + 24);
  v173[7] = SpinLock[1] + 16;
  LODWORD(v173[1]) = _byteswap_ulong(**(_DWORD **)SpinLock[2]);
  LODWORD(v173[0]) = 3;
  LODWORD(v173[2]) = 3;
  LODWORD(v173[12]) = 3;
  LODWORD(v173[3]) = _byteswap_ulong(HashTable->Flags);
  v19 = v134[5];
  LODWORD(v173[9]) = *((_DWORD *)v134 + 2);
  LODWORD(v173[11]) = v144;
  LODWORD(v173[13]) = v17;
  LODWORD(v173[8]) = 3;
  LODWORD(v173[10]) = 3;
  LODWORD(v173[15]) = v19[5];
  LODWORD(v173[14]) = 3;
  LODWORD(v173[17]) = v19[6];
  LODWORD(v173[16]) = 3;
  v20 = KfdClassify(0LL, v152, v172, v3, 0LL, &v168);
  if ( v20 )
  {
    WfpReportSysErrorAsNtStatus(v21, (int)"KfdClassify", v20);
  }
  else
  {
    if ( v168 != 4097 )
    {
      v15 = 0;
      goto LABEL_16;
    }
    if ( (v171 & 1) != 0 )
    {
      v15 = 3;
      goto LABEL_16;
    }
  }
  WfpShimIndicateDiscardGeneral(0LL, (int)v152, (int)v172, v3, 0, (__int64)&v168);
LABEL_16:
  v6 = v148;
LABEL_17:
  *(_DWORD *)(v3 + 136) &= ~0x800000u;
  if ( v15 >= 1 )
    goto LABEL_232;
  Flink = v6->Flink;
  v144 = *(unsigned __int16 *)(v5 + 4);
  v128 = v144;
  v149 = (unsigned int *)(v5 + 16);
  HashTablea = (PRTL_DYNAMIC_HASH_TABLE)Flink[7].Blink;
  v23 = v5 + 12;
  memset(&Context, 0, sizeof(Context));
  v24 = Flink[7].Blink;
  v146 = (unsigned int *)(v5 + 12);
  if ( v24 == (_LIST_ENTRY *)&Ipv4Global )
  {
    v25 = v5 + 16;
  }
  else
  {
    v23 = v5 + 8;
    v25 = v5 + 24;
  }
  Flink_high = HIWORD(v24[1].Flink->Flink);
  v27 = RtlCompute37Hash((unsigned int)g_37HashSeed, v23, HIWORD(v24[1].Flink->Flink));
  v28 = RtlCompute37Hash(v27, v25, Flink_high);
  v29 = RtlCompute37Hash(v28, &v144, 4LL);
  SpinLock = (PKSPIN_LOCK)&HashTablea[509].DivisorMask;
  v126 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&HashTablea[509].DivisorMask);
  HashTableb = (PRTL_DYNAMIC_HASH_TABLE)((char *)HashTablea + 20384);
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable(HashTableb, v29 | 0x80000000LL, &Context);
  if ( !NextEntryHashTable )
  {
LABEL_29:
    v129 = *(unsigned __int16 *)(v5 + 4);
    HashTablec = *(PRTL_DYNAMIC_HASH_TABLE *)(v2 + 272);
    PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTagPriority(
                                                             (POOL_TYPE)512,
                                                             0xD8uLL,
                                                             0x65725049u,
                                                             LowPoolPriority);
    NextEntryHashTable = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      memset(PoolWithTagPriority, 0, 0xD8uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2]);
      NextEntryHashTable[2].Signature = 1LL;
      LODWORD(NextEntryHashTable[3].Linkage.Blink) = 0;
      NextEntryHashTable[1].Linkage.Flink = 0LL;
      NextEntryHashTable[1].Linkage.Blink = 0LL;
      NextEntryHashTable[1].Signature = 0LL;
      RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
      memmove(&NextEntryHashTable[5].Signature, HashTablec, WORD1(v148->Flink[7].Blink[2].Blink));
      v32 = v148;
      NextEntryHashTable[2].Linkage.Blink = v148;
      LODWORD(NextEntryHashTable[3].Signature) = v129;
      NextEntryHashTable[4].Signature = 0LL;
      NextEntryHashTable[5].Linkage.Blink = 0LL;
      NextEntryHashTable[7].Linkage.Blink = 0LL;
      HIDWORD(NextEntryHashTable[4].Linkage.Blink) = -1;
      LOWORD(NextEntryHashTable[4].Linkage.Blink) = 0;
      NextEntryHashTable[4].Linkage.Flink = 0LL;
      LODWORD(NextEntryHashTable[3].Linkage.Flink) = 1024;
      LODWORD(NextEntryHashTable[8].Linkage.Blink) = 0;
      v150 = v129;
      HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000LL;
      v33 = v32->Flink[7].Blink;
      if ( v33 == (_LIST_ENTRY *)&Ipv4Global )
      {
        v34 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)((char *)NextEntryHashTable + 148);
        p_Blink = (char *)&NextEntryHashTable[6].Linkage.Blink;
      }
      else
      {
        v34 = NextEntryHashTable + 6;
        p_Blink = (char *)&NextEntryHashTable[6].Signature;
      }
      v135 = p_Blink;
      v38 = v33[1].Flink;
      v39 = HIWORD(v38->Flink);
      v40 = RtlCompute37Hash((unsigned int)g_37HashSeed, v34, HIWORD(v38->Flink));
      v41 = RtlCompute37Hash(v40, v135, v39);
      NextEntryHashTable->Signature = (unsigned int)RtlCompute37Hash(v41, &v150, 4LL) | 0x80000000LL;
      NextEntryHashTable[8].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
      if ( (int)WfpCreateReassemblyContext(&NextEntryHashTable[8].Signature) >= 0 )
      {
        v44 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( LODWORD(NextEntryHashTable[2].Signature) == 1 )
          v45 = (_RTL_DYNAMIC_HASH_TABLE *)&Blink[1274];
        else
          v45 = (_RTL_DYNAMIC_HASH_TABLE *)&Blink[1276].Blink;
        RtlInsertEntryHashTable(v45, NextEntryHashTable, NextEntryHashTable->Signature, 0LL);
        v46 = Blink[1279].Flink;
        v47 = v44 + 120;
        v136 = v46;
        if ( (_DWORD)v44 == -120 )
          v47 = 1;
        v1 = v47 == 0;
        v130 = v47;
        v48 = v47;
        Signature = NextEntryHashTable[1].Signature;
        if ( v1 )
          v48 = 1;
        HIDWORD(NextEntryHashTable[1].Signature) = v48;
        if ( !Signature || v48 - Signature < 0 )
        {
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v46) )
            RtlResumeTimerWheel(v136, (unsigned int)v44);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v136, &NextEntryHashTable[1]) && v130 )
            IppTimerUpdateNextExpirationTick(v44, v130);
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&Blink[1279].Blink);
        LODWORD(Blink[1280].Flink) += LODWORD(NextEntryHashTable[3].Linkage.Flink);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&Blink[1279].Blink);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&Blink[1273].Blink);
        v37 = v126;
LABEL_45:
        if ( NextEntryHashTable )
        {
          LODWORD(NextEntryHashTable[8].Linkage.Blink) = *(_DWORD *)(*(_QWORD *)(v2 + 8) + 272LL);
          goto LABEL_65;
        }
        if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
          Template_z(v42, &TCPIP_MEMORY_FAILURES, v43, L"IPv6 reassembly structure (IPNG)");
LABEL_232:
        ++v157[2];
        ++*(_DWORD *)(v159 + 140);
        goto LABEL_233;
      }
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_d1ea316e80fe8a89e34e24e6c8e04525_Traceguids);
      }
      WfpFreeReassemblyContext(NextEntryHashTable[8].Signature);
      ExFreePoolWithTag(NextEntryHashTable, 0x65725049u);
      NextEntryHashTable = 0LL;
    }
    v37 = v126;
    KeReleaseSpinLock((PKSPIN_LOCK)&Blink[1273].Blink, v126);
    goto LABEL_45;
  }
  while ( 1 )
  {
    if ( NextEntryHashTable[2].Linkage.Blink != v148
      || LODWORD(NextEntryHashTable[3].Signature) != v128
      || HIDWORD(NextEntryHashTable[6].Linkage.Flink) != *(_DWORD *)(v5 + 12)
      || LODWORD(NextEntryHashTable[6].Linkage.Blink) != *(_DWORD *)(v5 + 16) )
    {
      goto LABEL_28;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
LABEL_28:
    NextEntryHashTable = RtlGetNextEntryHashTable(HashTableb, &Context);
    if ( !NextEntryHashTable )
      goto LABEL_29;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( BYTE1(NextEntryHashTable[6].Linkage.Flink) != *(_BYTE *)(v5 + 9) )
  {
    IppDeleteFromReassemblySet(&Blink[1273].Blink, NextEntryHashTable, v126);
    v36 = *(_DWORD *)(v2 + 48) + 9;
    goto LABEL_34;
  }
  v37 = v126;
  if ( LODWORD(NextEntryHashTable[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(v2 + 8) + 272LL) )
    LODWORD(NextEntryHashTable[8].Linkage.Blink) = 0;
LABEL_65:
  if ( (int)WfpTransferReassemblyContextForFragments(v3, NextEntryHashTable[8].Signature) < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_3c7d0802a7a358b4c2abc1e62b5c1cdd_Traceguids);
  }
  LODWORD(NextEntryHashTable[7].Linkage.Blink) |= *(_DWORD *)(v3 + 136) & 0xFFF00003;
  LODWORD(NextEntryHashTable[7].Linkage.Blink) |= 1 << (*(_BYTE *)(v5 + 1) & 3);
  if ( v12 || WORD2(NextEntryHashTable[7].Linkage.Blink) )
    v50 = -21;
  else
    v50 = -1 - (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF));
  if ( (unsigned int)v12 + *(_DWORD *)(v143 + 24) > v50 )
  {
    IppDeleteFromReassemblySet(&Blink[1273].Blink, NextEntryHashTable, v37);
    v36 = *(_DWORD *)(v2 + 48) + 6;
LABEL_34:
    IppSendError(0, (__int64)&Ipv4Global, v2, 12, 0, _byteswap_ulong(v36), 0);
    goto LABEL_232;
  }
  v51 = Blink;
  v131 = (int)Blink[1].Blink;
  v52 = NextEntryHashTable[8].Linkage.Flink;
  if ( v52 == (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer )
  {
    v53 = (_QWORD *)WfpNblInfoGet(v3);
    if ( !v53 || v53 == MmBadPointer )
      v54 = 0LL;
    else
      v54 = (_LIST_ENTRY *)v53[3];
    NextEntryHashTable[8].Linkage.Flink = v54;
    if ( v54 )
    {
      v55 = IpSecSetSecurityContext(v3, 0LL);
      goto LABEL_90;
    }
    goto LABEL_102;
  }
  if ( v52 )
  {
    if ( IpSecGetSecurityContext(v3) )
    {
      if ( NextEntryHashTable[8].Linkage.Flink )
        goto LABEL_102;
      goto LABEL_86;
    }
  }
  else
  {
LABEL_86:
    v57 = (_QWORD *)WfpNblInfoGet(v3);
    if ( !v57 )
      goto LABEL_102;
    v56 = MmBadPointer;
    if ( v57 == MmBadPointer || !v57[3] )
      goto LABEL_102;
  }
  v55 = WfpReportSysErrorAsNtStatus((__int64)v56, (int)"IPsecVerifyFragment", -1070202873);
LABEL_90:
  v137 = v55;
  v58 = v55;
  if ( v55 )
  {
    v162 = 0uLL;
    v163 = 0uLL;
    v164 = 0LL;
    v165 = 0LL;
    v166 = 0LL;
    v167 = 0;
    if ( v131 )
    {
      v60 = *(_OWORD *)v146;
      v161 = 6;
      v162 = v60;
      v163 = *(_OWORD *)v149;
    }
    else
    {
      v59 = _byteswap_ulong(*v146);
      v161 = 4;
      *(_QWORD *)&v162 = __PAIR64__(_byteswap_ulong(*v149), v59);
    }
    IPSecFireDiagEvent((unsigned int)&v161, 0, 0, 1, 0, v58, v3);
    v58 = v137;
  }
  if ( v58 >= 0 )
  {
LABEL_102:
    v63 = *(_DWORD *)(v143 + 24);
    if ( !v63 )
    {
      v61 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_168;
      }
      v62 = 14LL;
      goto LABEL_100;
    }
    if ( (v151[6] & 0x20) != 0 )
    {
      if ( (v63 & 7) != 0 )
      {
        IppDeleteFromReassemblySet(&Blink[1273].Blink, NextEntryHashTable, v126);
        IppSendError(0, (__int64)&Ipv4Global, v2, 12, 0, 0x2000000, 0);
        goto LABEL_232;
      }
      Blink_high = HIDWORD(NextEntryHashTable[4].Linkage.Blink);
      if ( Blink_high == -1 || v12 + v63 <= Blink_high )
        goto LABEL_116;
    }
    else
    {
      v64 = HIDWORD(NextEntryHashTable[4].Linkage.Blink);
      if ( v64 != -1 )
      {
        if ( v12 + v63 != v64 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15LL,
              &WPP_3c7d0802a7a358b4c2abc1e62b5c1cdd_Traceguids,
              v63,
              v64 - v12);
          }
          goto LABEL_168;
        }
LABEL_116:
        v68 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v143 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        v69 = v68 + 16;
        if ( v68 < 0xFFFFFFFFFFFFFFF0uLL )
        {
          v66 = v143;
          v70 = v69 + *(unsigned int *)(v143 + 24);
          if ( v70 >= v69 )
          {
            v71 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v70, 0x65725049u, LowPoolPriority);
            v72 = (_LIST_ENTRY *)v71;
            if ( v71 )
            {
              v73 = (unsigned __int64)&v71[v68 + 16];
              v74 = *(unsigned int *)(v143 + 24);
              *((_QWORD *)v71 + 2) = 0LL;
              *((_QWORD *)v71 + 6) = v73 & 0xFFFFFFFFFFFFF000uLL;
              *((_WORD *)v71 + 13) = 0;
              *((_DWORD *)v71 + 15) = v73 & 0xFFF;
              *((_DWORD *)v71 + 14) = v74;
              *((_WORD *)v71 + 12) = 8 * ((((v73 & 0xFFF) + v74 + 4095) >> 12) + 6);
              MmBuildMdlForNonPagedPool((PMDL)(v71 + 16));
              v75 = v143;
              v76 = *(_WORD *)(v143 + 24);
              LOWORD(v72->Blink) = v76;
              WORD1(v72->Blink) = v12;
              v72->Flink = 0LL;
              v77 = WORD2(NextEntryHashTable[7].Linkage.Blink);
              if ( v12 == v77 )
              {
                if ( NextEntryHashTable[4].Signature )
                {
                  NextEntryHashTable[5].Linkage.Flink->Flink = v72;
                }
                else
                {
                  v78 = v151;
                  NextEntryHashTable[4].Signature = (ULONG_PTR)v72;
                  BYTE2(NextEntryHashTable[7].Signature) = v78[9];
                  v79 = 4 * (*v78 & 0xF);
                  v80 = v79 - 20;
                  LOWORD(NextEntryHashTable[4].Linkage.Blink) = v80;
                  if ( v79 != 20 )
                  {
                    v81 = (_LIST_ENTRY *)ExAllocatePoolWithTagPriority(
                                           (POOL_TYPE)512,
                                           v80,
                                           0x65725049u,
                                           LowPoolPriority);
                    NextEntryHashTable[4].Linkage.Flink = v81;
                    if ( !v81 )
                    {
                      if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
                        Template_z(
                          v82,
                          &TCPIP_MEMORY_FAILURES,
                          v83,
                          L"space for IPv4 reassembly unfragmentable data (IPNG)");
                      v84 = &Blink[1273].Blink;
LABEL_231:
                      IppDeleteFromReassemblySet(v84, NextEntryHashTable, v126);
                      goto LABEL_232;
                    }
                    IppIncreaseReassemblySize(
                      &Blink[1273].Blink,
                      NextEntryHashTable,
                      LOWORD(NextEntryHashTable[4].Linkage.Blink),
                      LOWORD(NextEntryHashTable[4].Linkage.Blink));
                    RtlCopyMdlToBuffer(
                      *(_QWORD *)(v143 + 32),
                      (unsigned int)(*(_DWORD *)(v143 + 40) - *(_DWORD *)(v2 + 48)) + 20LL,
                      NextEntryHashTable[4].Linkage.Flink,
                      LOWORD(NextEntryHashTable[4].Linkage.Blink),
                      v158);
                    v75 = v143;
                  }
                  v86 = *(_QWORD *)(v2 + 272);
                  NextEntryHashTable[5].Signature = *(_QWORD *)v86;
                  LODWORD(NextEntryHashTable[6].Linkage.Flink) = *(_DWORD *)(v86 + 8);
                }
                NextEntryHashTable[5].Linkage.Flink = v72;
                WORD2(NextEntryHashTable[7].Linkage.Blink) += *(_WORD *)(v75 + 24);
                v87 = NextEntryHashTable[5].Linkage.Blink;
                if ( !v87 )
                  goto LABEL_154;
                while ( 1 )
                {
                  v88 = WORD2(NextEntryHashTable[7].Linkage.Blink);
                  if ( WORD1(v87->Blink) != v88 )
                    break;
                  NextEntryHashTable[5].Linkage.Flink->Flink = v87;
                  NextEntryHashTable[5].Linkage.Flink = v87;
                  WORD2(NextEntryHashTable[7].Linkage.Blink) += LOWORD(v87->Blink);
                  NextEntryHashTable[5].Linkage.Blink = v87->Flink;
                  v87->Flink = 0LL;
                  v87 = NextEntryHashTable[5].Linkage.Blink;
                  if ( !v87 )
                    goto LABEL_154;
                }
                if ( WORD1(v87->Blink) > v88 )
                {
LABEL_154:
                  RtlCopyMdlToBuffer(
                    *(_QWORD *)(v75 + 32),
                    *(unsigned int *)(v75 + 40),
                    v73,
                    *(unsigned int *)(v75 + 24),
                    v158);
                  v92 = (PKSPIN_LOCK)&Blink[1273].Blink;
                  SpinLock = (PKSPIN_LOCK)&Blink[1273].Blink;
                  v93 = *(_DWORD *)(v143 + 24);
                  LODWORD(NextEntryHashTable[3].Linkage.Blink) += v93;
                  v94 = v93 + 256;
                  LODWORD(NextEntryHashTable[3].Linkage.Flink) += v93 + 256;
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&Blink[1279].Blink);
                  LODWORD(Blink[1280].Flink) += v94;
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&Blink[1279].Blink);
                  if ( WORD2(NextEntryHashTable[7].Linkage.Blink) == HIDWORD(NextEntryHashTable[4].Linkage.Blink) )
                  {
                    Ipv4pReassembleDatagram(v2, NextEntryHashTable, v126);
LABEL_224:
                    *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741248;
                    goto LABEL_225;
                  }
                  v95 = HIDWORD(Blink[1280].Flink) >> 1;
                  v96 = 0;
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&Blink[1279].Blink);
                  if ( LODWORD(Blink[1280].Flink) > v95 )
                  {
                    do
                    {
                      v97 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
                      v98 = IppRandomValue;
                    }
                    while ( v98 != _InterlockedCompareExchange(&IppRandomValue, v97, IppRandomValue) );
                    v96 = ((unsigned __int64)v95 * v97) >> 32 < LODWORD(Blink[1280].Flink) - v95;
                  }
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&Blink[1279].Blink);
                  if ( !v96 )
                  {
                    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v126);
                    goto LABEL_224;
                  }
                  memset(&v156, 0, sizeof(v156));
                  v99 = 0LL;
                  v100 = 0LL;
                  v101 = MEMORY[0xFFFFF78000000014] / 100000LL;
                  HashTabled = (PRTL_DYNAMIC_HASH_TABLE)NextEntryHashTable->Signature;
                  KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v126);
                  v102 = KeAcquireSpinLockRaiseToDpc(v92);
                  v1 = LODWORD(NextEntryHashTable[2].Signature) == 1;
                  v103 = (_RTL_DYNAMIC_HASH_TABLE *)&Blink[1274];
                  v132 = v102;
                  if ( !v1 )
                    v103 = (_RTL_DYNAMIC_HASH_TABLE *)&Blink[1276].Blink;
                  *(_OWORD *)&v156.ChainHead = 0LL;
                  v104 = RtlLookupEntryHashTable(v103, (ULONG_PTR)HashTabled, &v156);
                  if ( v104 )
                  {
                    v105 = 0;
                    v106 = 0;
                    do
                    {
                      if ( !HIDWORD(v104[2].Signature) )
                      {
                        v107 = HIDWORD(v104[3].Linkage.Flink);
                        v108 = (unsigned int)v104[3].Linkage.Blink;
                        if ( (_DWORD)v101 == v107 )
                          v109 = (unsigned int)v104[3].Linkage.Blink;
                        else
                          v109 = v108 / ((int)v101 - v107);
                        v110 = v108 / (LODWORD(v104[3].Linkage.Flink) - v108);
                        if ( v109 < 0x32 && (!v100 || v106 > v109) )
                        {
                          v100 = v104;
                          v106 = v109;
                        }
                        if ( v110 < 6 && (!v99 || v110 < v105) )
                        {
                          v99 = v104;
                          v105 = v108 / (LODWORD(v104[3].Linkage.Flink) - v108);
                        }
                      }
                      v104 = RtlGetNextEntryHashTable(v103, &v156);
                    }
                    while ( v104 );
                    v92 = SpinLock;
                    v2 = v160;
                    if ( v100 )
                      goto LABEL_192;
                  }
                  v100 = v99;
                  if ( v99 )
                  {
LABEL_192:
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v100[2]);
                    if ( !HIDWORD(v100[2].Signature) )
                    {
                      KeReleaseSpinLockFromDpcLevel(v92);
LABEL_195:
                      if ( v100 )
                      {
                        HIDWORD(v100[2].Signature) = 1;
                        KeReleaseSpinLock((PKSPIN_LOCK)&v100[2], v126);
                        v111 = KeAcquireSpinLockRaiseToDpc(v92);
                        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v100[2]);
                        if ( HIDWORD(v100[2].Signature) != 2 )
                        {
                          v112 = (_RTL_DYNAMIC_HASH_TABLE *)(v92 + 1);
                          if ( LODWORD(v100[2].Signature) != 1 )
                            v112 = (_RTL_DYNAMIC_HASH_TABLE *)(v92 + 6);
                          RtlRemoveEntryHashTable(v112, v100, 0LL);
                          v113 = v100 + 1;
                          if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v113->Linkage.Flink != v113 )
                          {
                            v1 = LODWORD(v100[1].Signature) == 0;
                            v114 = v92[11];
                            HIDWORD(v100[1].Signature) = 0;
                            if ( v1 )
                            {
                              v115 = v113->Linkage.Flink;
                              v116 = v100[1].Linkage.Blink;
                              if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v113->Linkage.Flink->Blink != v113
                                || (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v116->Flink != v113 )
                              {
                                __fastfail(3u);
                              }
                              v116->Flink = v115;
                              v115->Blink = v116;
                            }
                            else
                            {
                              RtlCleanupTimerWheelEntry(v114, &v100[1], v145);
                            }
                            v113->Linkage.Flink = 0LL;
                            v100[1].Linkage.Blink = 0LL;
                            v100[1].Signature = 0LL;
                            RtlInitializeTimerWheelEntry(0LL, &v100[1], 0LL, 0LL);
                          }
                          KeAcquireSpinLockAtDpcLevel(v92 + 12);
                          *((_DWORD *)v92 + 26) -= LODWORD(v100[3].Linkage.Flink);
                          KeReleaseSpinLockFromDpcLevel(v92 + 12);
                          v100[2].Linkage.Blink = 0LL;
                        }
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v100[2]);
                        KeReleaseSpinLock(v92, v111);
                        if ( LODWORD(v100[2].Signature) == 1 )
                        {
                          v117 = v100[8].Signature;
                          if ( v117 )
                          {
                            WfpFreeReassemblyContext(v117);
                            v100[8].Signature = 0LL;
                          }
                          v118 = (_SLIST_ENTRY *)v100[8].Linkage.Flink;
                          if ( v118 != (_SLIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer && v118 )
                            IPSecDestroyInboundPacketContext(v118);
                          v100[8].Linkage.Flink = 0LL;
                          v119 = (_QWORD *)v100[4].Signature;
                          while ( v119 )
                          {
                            v120 = v119;
                            v119 = (_QWORD *)*v119;
                            ExFreePoolWithTag(v120, 0);
                          }
                          v121 = v100[5].Linkage.Blink;
                          while ( v121 )
                          {
                            v122 = v121;
                            v121 = v121->Flink;
                            ExFreePoolWithTag(v122, 0);
                          }
                          v123 = v100[4].Linkage.Flink;
                          if ( v123 )
                            ExFreePoolWithTag(v123, 0);
                          ExFreePoolWithTag(v100, 0);
                        }
                        else
                        {
                          IppDeleteFragmentGroup(v100);
                        }
                      }
                      goto LABEL_224;
                    }
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v100[2]);
                    v100 = 0LL;
                  }
                  KeReleaseSpinLock(v92, v132);
                  goto LABEL_195;
                }
              }
              else
              {
                if ( v12 > v77 )
                {
                  p_Flink = &NextEntryHashTable[5].Linkage.Blink;
                  v90 = NextEntryHashTable[5].Linkage.Blink;
                  if ( !v90 )
                  {
LABEL_152:
                    HIWORD(NextEntryHashTable[7].Linkage.Blink) = v12 + v76;
LABEL_153:
                    v72->Flink = *p_Flink;
                    *p_Flink = v72;
                    goto LABEL_154;
                  }
                  while ( 1 )
                  {
                    v91 = WORD1(v90->Blink);
                    if ( v12 < v91 )
                      break;
                    if ( v91 >= v12 )
                    {
                      if ( v76 != LOWORD(v90->Blink) )
                        goto LABEL_163;
                      goto LABEL_157;
                    }
                    if ( v91 + LOWORD(v90->Blink) > v12 )
                      goto LABEL_163;
                    p_Flink = &v90->Flink;
                    v90 = v90->Flink;
                    if ( !v90 )
                      goto LABEL_152;
                  }
                  if ( v12 + v76 <= WORD1(v90->Blink) )
                    goto LABEL_153;
                }
                else if ( v12 + v76 <= v77 )
                {
LABEL_157:
                  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                  {
                    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_3c7d0802a7a358b4c2abc1e62b5c1cdd_Traceguids);
                  }
                  ExFreePoolWithTag(v72, 0);
                  KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v126);
                  goto LABEL_233;
                }
LABEL_163:
                ExFreePoolWithTag(v72, 0);
              }
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_3c7d0802a7a358b4c2abc1e62b5c1cdd_Traceguids);
              }
              goto LABEL_168;
            }
            v51 = Blink;
          }
        }
        if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
          Template_z(v66, &TCPIP_MEMORY_FAILURES, v67, L"shim for IPv4 reassembly (IPNG)");
        v84 = &v51[1273].Blink;
        goto LABEL_231;
      }
      v65 = WORD2(NextEntryHashTable[7].Linkage.Blink);
      HIDWORD(NextEntryHashTable[4].Linkage.Blink) = v12 + v63;
      if ( v65 <= v12 + v63 && HIWORD(NextEntryHashTable[7].Linkage.Blink) <= v12 + v63 )
        goto LABEL_116;
    }
    v61 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_168;
    }
    v62 = 16LL;
LABEL_100:
    WPP_SF_(*((_QWORD *)v61 + 3), v62, &WPP_3c7d0802a7a358b4c2abc1e62b5c1cdd_Traceguids);
    goto LABEL_168;
  }
  v61 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v62 = 13LL;
    goto LABEL_100;
  }
LABEL_168:
  IppDeleteFromReassemblySet(&Blink[1273].Blink, NextEntryHashTable, v126);
LABEL_233:
  v124 = *(_QWORD *)(v2 + 8);
  if ( v124 )
    *(_DWORD *)(v124 + 140) = -1073741285;
LABEL_225:
  *(_DWORD *)(v2 + 44) = 59;
}
