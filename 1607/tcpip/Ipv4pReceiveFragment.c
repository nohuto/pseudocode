/*
 * XREFs of Ipv4pReceiveFragment @ 0x1C00B30B0
 * Callers:
 *     Ipv4pReceiveFragmentList @ 0x1C00B3060 (Ipv4pReceiveFragmentList.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     IpSecSetSecurityContext @ 0x1C0078D0C (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     IppRestructureHashTableUnderLock @ 0x1C00A2BF8 (IppRestructureHashTableUnderLock.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B4670 (Ipv4pReassembleDatagram.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     IppLogThrottledEvent @ 0x1C0166210 (IppLogThrottledEvent.c)
 *     IppDeleteFragmentGroup @ 0x1C016FC44 (IppDeleteFragmentGroup.c)
 *     IppDeleteFromReassemblySet @ 0x1C016FCD8 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C0170A10 (IppIncreaseReassemblySize.c)
 *     IPsecGetEffectiveSaFromContext @ 0x1C0175A5C (IPsecGetEffectiveSaFromContext.c)
 *     IPsecMatchSas @ 0x1C0175AF0 (IPsecMatchSas.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C020CEC8 (IPSecDestroyInboundPacketContext.c)
 */

void __fastcall Ipv4pReceiveFragment(__int64 a1)
{
  bool v1; // zf
  __int64 v2; // r15
  __int64 v3; // rdi
  __int64 v4; // r8
  _BYTE *v5; // rsi
  _LIST_ENTRY *Blink; // r14
  __int64 LockArray_high; // rcx
  _DWORD *v8; // r13
  __int64 v9; // r12
  __int16 v10; // r13
  __int64 v11; // rax
  unsigned __int16 v12; // r13
  KSPIN_LOCK *v13; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v14; // rax
  int v15; // edx
  int v16; // ebx
  int v17; // ecx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  _LIST_ENTRY *v22; // rdi
  _LIST_ENTRY *Flink; // rax
  _BYTE *v24; // rdx
  _LIST_ENTRY *v25; // rcx
  _LIST_ENTRY *v26; // rax
  unsigned int Flink_high; // ebx
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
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
  ULONG_PTR Signature; // r8
  unsigned __int64 v45; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v46; // rcx
  _LIST_ENTRY *v47; // rcx
  unsigned int v48; // edi
  int v49; // eax
  int v50; // edx
  __int64 v51; // r9
  unsigned __int16 v52; // dx
  _LIST_ENTRY *v53; // rdi
  __int64 SecurityContext; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r9
  __int64 v59; // rdx
  __int64 EffectiveSaFromContext; // rax
  __int64 v61; // r8
  __int64 v62; // r8
  int v63; // edi
  unsigned __int32 v64; // eax
  __int128 v65; // xmm0
  TraceLoggingHProvider v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rdi
  unsigned int v69; // ecx
  int v70; // r8d
  unsigned int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // r8
  ULONG *p_DivisorMask; // rax
  SIZE_T v75; // rdx
  char *v76; // rax
  _LIST_ENTRY *v77; // rdi
  __int64 v78; // r9
  __int64 v79; // r10
  unsigned __int16 v80; // r9
  unsigned __int16 v81; // ax
  _BYTE *v82; // rcx
  unsigned __int8 v83; // al
  unsigned __int16 v84; // dx
  _LIST_ENTRY *v85; // rax
  const wchar_t *v86; // r9
  unsigned int Blink_high; // edx
  __int64 v88; // rax
  _LIST_ENTRY *v89; // rcx
  PKSPIN_LOCK v90; // r14
  int v91; // eax
  int v92; // esi
  _LIST_ENTRY **p_Flink; // r8
  _LIST_ENTRY *v94; // rdx
  unsigned __int16 v95; // ax
  __int64 v96; // rdx
  TraceLoggingHProvider v97; // rcx
  unsigned int v98; // edi
  bool v99; // si
  unsigned __int32 v100; // edx
  int v101; // ett
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v102; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v103; // rdi
  __int64 v104; // rsi
  KIRQL v105; // al
  _RTL_DYNAMIC_HASH_TABLE *v106; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v107; // r8
  unsigned int v108; // r15d
  unsigned int v109; // r14d
  int v110; // eax
  unsigned int v111; // r9d
  unsigned int v112; // r10d
  unsigned int v113; // eax
  KIRQL v114; // r13
  _RTL_DYNAMIC_HASH_TABLE *v115; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v116; // rbx
  KSPIN_LOCK v117; // rcx
  _LIST_ENTRY *v118; // rcx
  _LIST_ENTRY *v119; // rax
  ULONG_PTR v120; // rcx
  _SLIST_ENTRY *v121; // rcx
  _QWORD *v122; // rbx
  void *v123; // rcx
  _LIST_ENTRY *v124; // rbx
  _LIST_ENTRY *v125; // rcx
  _LIST_ENTRY *v126; // rcx
  __int64 v127; // rax
  char v128; // [rsp+40h] [rbp-C0h]
  KIRQL v129; // [rsp+40h] [rbp-C0h]
  int v130; // [rsp+44h] [rbp-BCh]
  int v131; // [rsp+44h] [rbp-BCh]
  int v132; // [rsp+44h] [rbp-BCh]
  int v133; // [rsp+44h] [rbp-BCh]
  KIRQL v134; // [rsp+48h] [rbp-B8h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+50h] [rbp-B0h]
  _RTL_DYNAMIC_HASH_TABLE *HashTablea; // [rsp+50h] [rbp-B0h]
  PRTL_DYNAMIC_HASH_TABLE HashTableb; // [rsp+50h] [rbp-B0h]
  PRTL_DYNAMIC_HASH_TABLE HashTablec; // [rsp+50h] [rbp-B0h]
  PRTL_DYNAMIC_HASH_TABLE HashTabled; // [rsp+50h] [rbp-B0h]
  PRTL_DYNAMIC_HASH_TABLE HashTablee; // [rsp+50h] [rbp-B0h]
  _DWORD *v141; // [rsp+60h] [rbp-A0h]
  _LIST_ENTRY *v142; // [rsp+68h] [rbp-98h]
  char *v143; // [rsp+68h] [rbp-98h]
  _LIST_ENTRY *v144; // [rsp+68h] [rbp-98h]
  char v145[8]; // [rsp+70h] [rbp-90h] BYREF
  int v146; // [rsp+78h] [rbp-88h] BYREF
  __int64 v147; // [rsp+80h] [rbp-80h]
  _LIST_ENTRY *v148; // [rsp+88h] [rbp-78h]
  _BYTE *v149; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-68h]
  unsigned int *v151; // [rsp+A0h] [rbp-60h]
  unsigned int *v152; // [rsp+A8h] [rbp-58h]
  __int64 v153; // [rsp+B0h] [rbp-50h]
  int v154; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE *v155; // [rsp+C0h] [rbp-40h]
  _WORD v156[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v157; // [rsp+CCh] [rbp-34h]
  _QWORD *v158; // [rsp+D0h] [rbp-30h]
  char v159[8]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v160; // [rsp+E0h] [rbp-20h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+E8h] [rbp-18h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v162; // [rsp+100h] [rbp+0h] BYREF
  int v163; // [rsp+120h] [rbp+20h] BYREF
  __int128 v164; // [rsp+124h] [rbp+24h]
  __int128 v165; // [rsp+134h] [rbp+34h]
  __int64 v166; // [rsp+144h] [rbp+44h]
  __int64 v167; // [rsp+14Ch] [rbp+4Ch]
  __int64 v168; // [rsp+154h] [rbp+54h]
  int v169; // [rsp+15Ch] [rbp+5Ch]
  int v170; // [rsp+160h] [rbp+60h] BYREF
  __int64 v171; // [rsp+168h] [rbp+68h]
  __int64 v172; // [rsp+170h] [rbp+70h]
  char v173; // [rsp+17Ch] [rbp+7Ch]
  _DWORD v174[148]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v175[18]; // [rsp+3E0h] [rbp+2E0h] BYREF

  v1 = (*(_BYTE *)(a1 + 176) & 4) == 0;
  v2 = a1;
  v3 = *(_QWORD *)(a1 + 8);
  v160 = a1;
  v153 = v3;
  v4 = *(_QWORD *)(v3 + 8);
  v147 = v4;
  if ( !v1 )
  {
    *(_DWORD *)(v3 + 140) = -1073741250;
    return;
  }
  v5 = *(_BYTE **)(a1 + 272);
  v155 = v5;
  if ( v5[9] == 44 || *(_DWORD *)(a1 + 48) != (unsigned __int8)(4 * (*v5 & 0xF)) )
  {
    *(_DWORD *)(v3 + 140) = -1073741250;
    return;
  }
  v142 = *(_LIST_ENTRY **)(*(_QWORD *)(a1 + 208) + 8LL);
  Blink = v142->Flink[2].Blink;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = (_DWORD *)*((_QWORD *)&v142[54].Blink->Flink + LockArray_high);
  v9 = (__int64)&Blink[1136].Blink[12 * LockArray_high];
  v141 = v8;
  ++*v8;
  ++*(_DWORD *)(v9 + 132);
  if ( !HIDWORD(Blink[1281].Flink) )
  {
LABEL_231:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_da802fbde5b3394a830396f28c3799bb_Traceguids);
    }
    ++v8[2];
    ++*(_DWORD *)(v9 + 140);
    goto LABEL_236;
  }
  v10 = *((_WORD *)v5 + 3) & 0xFF1F;
  LODWORD(v148) = *(_DWORD *)(v4 + 24);
  LODWORD(v152) = *((unsigned __int16 *)v5 + 2);
  LODWORD(v151) = *(_DWORD *)(v2 + 48);
  v128 = *(_BYTE *)(v2 + 16) & 1;
  v11 = *(_QWORD *)(v2 + 216);
  v12 = 8 * __ROR2__(v10, 8);
  v130 = *(_DWORD *)(v11 + 24);
  v13 = *(KSPIN_LOCK **)(v2 + 208);
  v149 = *(_BYTE **)(v11 + 8);
  v14 = *(_RTL_DYNAMIC_HASH_TABLE **)(v2 + 256);
  SpinLock = v13;
  HashTable = v14;
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    goto LABEL_15;
  v146 = 1;
  v170 = 4097;
  v171 = 0LL;
  v172 = 0LL;
  memset(v174, 0, sizeof(v174));
  v15 = v174[0];
  v16 = 32;
  if ( v128 )
    v16 = 33;
  v174[0] |= 0x800u;
  v17 = **(_DWORD **)v149;
  v174[10] = (_DWORD)v151;
  v174[21] = (_DWORD)v152;
  v174[23] = (_DWORD)v148;
  v174[20] = v17;
  v174[0] = v15 | 0x1804;
  v158 = v175;
  LOWORD(v174[22]) = v12;
  v156[0] = 0;
  v157 = 9;
  memset(v175, 0, sizeof(v175));
  LODWORD(v175[6]) = 4;
  LODWORD(v175[4]) = 1;
  LOBYTE(v175[5]) = *((_BYTE *)SpinLock + 24);
  v175[7] = SpinLock[1] + 16;
  LODWORD(v175[1]) = _byteswap_ulong(**(_DWORD **)SpinLock[2]);
  LODWORD(v175[0]) = 3;
  LODWORD(v175[2]) = 3;
  LODWORD(v175[12]) = 3;
  LODWORD(v175[3]) = _byteswap_ulong(HashTable->Flags);
  v18 = *((_QWORD *)v149 + 5);
  LODWORD(v175[9]) = *((_DWORD *)v149 + 2);
  LODWORD(v175[11]) = v130;
  LODWORD(v175[13]) = v16;
  LODWORD(v175[8]) = 3;
  LODWORD(v175[10]) = 3;
  LODWORD(v175[15]) = *(_DWORD *)(v18 + 20);
  LODWORD(v175[14]) = 3;
  LODWORD(v175[17]) = *(_DWORD *)(v18 + 24);
  LODWORD(v175[16]) = 3;
  v19 = KfdClassify(0LL, v156, v174, v3, 0LL, &v170);
  if ( v19 )
  {
    WfpReportSysErrorAsNtStatus(v20, (int)"KfdClassify", v19);
LABEL_11:
    WfpShimIndicateDiscardGeneral(0LL, (int)v156, (int)v174, v3, 0, (__int64)&v170);
    v21 = v146;
    goto LABEL_16;
  }
  if ( v170 != 4097 )
  {
LABEL_15:
    v21 = 0;
  }
  else
  {
    if ( (v173 & 1) == 0 )
      goto LABEL_11;
    v21 = 3;
  }
LABEL_16:
  *(_DWORD *)(v3 + 136) &= ~0x800000u;
  if ( v21 >= 1 )
    goto LABEL_230;
  v22 = v142;
  v131 = *((unsigned __int16 *)v5 + 2);
  v146 = v131;
  v151 = (unsigned int *)(v5 + 16);
  Flink = v142->Flink;
  v148 = v142->Flink[2].Blink;
  v24 = v5 + 12;
  memset(&Context, 0, sizeof(Context));
  v25 = Flink[2].Blink;
  v152 = (unsigned int *)(v5 + 12);
  if ( v25 == (_LIST_ENTRY *)&Ipv4Global )
  {
    v149 = v5 + 16;
  }
  else
  {
    v149 = v5 + 24;
    v24 = v5 + 8;
  }
  v26 = v25[1].Flink;
  Flink_high = HIWORD(v26->Flink);
  v28 = RtlCompute37Hash((unsigned int)g_37HashSeed, v24, HIWORD(v26->Flink));
  v29 = RtlCompute37Hash(v28, v149, Flink_high);
  v30 = RtlCompute37Hash(v29, &v146, 4LL);
  SpinLock = (PKSPIN_LOCK)&v148[1274].Blink;
  v129 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v148[1274].Blink);
  HashTablea = (_RTL_DYNAMIC_HASH_TABLE *)&v148[1275];
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&v148[1275], v30 | 0x80000000LL, &Context);
  if ( !NextEntryHashTable )
  {
LABEL_28:
    v132 = *((unsigned __int16 *)v5 + 2);
    HashTableb = *(PRTL_DYNAMIC_HASH_TABLE *)(v2 + 272);
    PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTagPriority(
                                                             (POOL_TYPE)512,
                                                             0xE0uLL,
                                                             0x65725049u,
                                                             LowPoolPriority);
    NextEntryHashTable = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      memset(PoolWithTagPriority, 0, 0xE0uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2]);
      NextEntryHashTable[2].Signature = 1LL;
      LODWORD(NextEntryHashTable[3].Linkage.Blink) = 0;
      NextEntryHashTable[1].Linkage.Flink = 0LL;
      NextEntryHashTable[1].Linkage.Blink = 0LL;
      NextEntryHashTable[1].Signature = 0LL;
      RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
      memmove(&NextEntryHashTable[5].Signature, HashTableb, LOWORD(v22->Flink[2].Blink[2].Blink));
      NextEntryHashTable[2].Linkage.Blink = v22;
      LODWORD(NextEntryHashTable[3].Signature) = v132;
      NextEntryHashTable[4].Signature = 0LL;
      NextEntryHashTable[5].Linkage.Blink = 0LL;
      WORD1(NextEntryHashTable[7].Signature) = 0;
      NextEntryHashTable[7].Linkage.Blink = 0LL;
      HIDWORD(NextEntryHashTable[4].Linkage.Blink) = -1;
      LOWORD(NextEntryHashTable[4].Linkage.Blink) = 0;
      NextEntryHashTable[4].Linkage.Flink = 0LL;
      LODWORD(NextEntryHashTable[3].Linkage.Flink) = 1024;
      LODWORD(NextEntryHashTable[8].Linkage.Blink) = 0;
      LODWORD(NextEntryHashTable[9].Linkage.Flink) = 0;
      BYTE4(NextEntryHashTable[9].Linkage.Flink) = 0;
      v154 = v132;
      HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000LL;
      v33 = v22->Flink[2].Blink;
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
      v143 = p_Blink;
      v38 = v33[1].Flink;
      v39 = HIWORD(v38->Flink);
      v40 = RtlCompute37Hash((unsigned int)g_37HashSeed, v34, HIWORD(v38->Flink));
      v41 = RtlCompute37Hash(v40, v143, v39);
      NextEntryHashTable->Signature = (unsigned int)RtlCompute37Hash(v41, &v154, 4LL) | 0x80000000LL;
      NextEntryHashTable[8].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
      if ( (int)WfpCreateReassemblyContext(&NextEntryHashTable[8].Signature) >= 0 )
      {
        Signature = NextEntryHashTable->Signature;
        v45 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( LODWORD(NextEntryHashTable[2].Signature) == 1 )
        {
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Blink[1275], NextEntryHashTable, Signature, 0LL);
          v46 = (_RTL_DYNAMIC_HASH_TABLE *)&Blink[1275];
        }
        else
        {
          RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)&Blink[1277].Blink, NextEntryHashTable, Signature, 0LL);
          v46 = (_RTL_DYNAMIC_HASH_TABLE *)&Blink[1277].Blink;
        }
        IppRestructureHashTableUnderLock(v46);
        v47 = Blink[1280].Flink;
        v48 = v45 + 120;
        v144 = v47;
        if ( (_DWORD)v45 == -120 )
          v48 = 1;
        v49 = v48;
        if ( !v48 )
          v49 = 1;
        v50 = NextEntryHashTable[1].Signature;
        HIDWORD(NextEntryHashTable[1].Signature) = v49;
        if ( !v50 || v49 - v50 < 0 )
        {
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v47) )
            RtlResumeTimerWheel(v144, (unsigned int)v45);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v144, &NextEntryHashTable[1]) && v48 )
            IppTimerUpdateNextExpirationTick(v45, v48);
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&Blink[1280].Blink);
        LODWORD(Blink[1281].Flink) += LODWORD(NextEntryHashTable[3].Linkage.Flink);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&Blink[1280].Blink);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&Blink[1274].Blink);
        v5 = v155;
        v37 = v129;
LABEL_44:
        if ( NextEntryHashTable )
        {
          LODWORD(NextEntryHashTable[8].Linkage.Blink) = *(_DWORD *)(*(_QWORD *)(v2 + 8) + 272LL);
          goto LABEL_64;
        }
        if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
          Template_z(v42, &TCPIP_MEMORY_FAILURES, v43, L"IPv4 reassembly structure (IPNG)");
LABEL_230:
        v8 = v141;
        goto LABEL_231;
      }
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_cdd2b7b660183e1673e04a612f6ec01d_Traceguids);
      }
      WfpFreeReassemblyContext(NextEntryHashTable[8].Signature);
      ExFreePoolWithTag(NextEntryHashTable, 0x65725049u);
      NextEntryHashTable = 0LL;
    }
    v37 = v129;
    KeReleaseSpinLock((PKSPIN_LOCK)&Blink[1274].Blink, v129);
    goto LABEL_44;
  }
  while ( 1 )
  {
    if ( NextEntryHashTable[2].Linkage.Blink != v22
      || LODWORD(NextEntryHashTable[3].Signature) != v131
      || HIDWORD(NextEntryHashTable[6].Linkage.Flink) != *((_DWORD *)v5 + 3)
      || LODWORD(NextEntryHashTable[6].Linkage.Blink) != *((_DWORD *)v5 + 4) )
    {
      goto LABEL_27;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    v22 = v142;
LABEL_27:
    NextEntryHashTable = RtlGetNextEntryHashTable(HashTablea, &Context);
    if ( !NextEntryHashTable )
      goto LABEL_28;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  if ( BYTE1(NextEntryHashTable[6].Linkage.Flink) != v5[9] )
  {
    IppDeleteFromReassemblySet(&Blink[1274].Blink, NextEntryHashTable, v129);
    v36 = *(_DWORD *)(v2 + 48) + 9;
    goto LABEL_33;
  }
  v37 = v129;
  if ( LODWORD(NextEntryHashTable[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(v2 + 8) + 272LL) )
    LODWORD(NextEntryHashTable[8].Linkage.Blink) = 0;
LABEL_64:
  if ( (int)WfpTransferReassemblyContextForFragments(v153, NextEntryHashTable[8].Signature) < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_da802fbde5b3394a830396f28c3799bb_Traceguids);
  }
  v51 = v153;
  LODWORD(NextEntryHashTable[7].Linkage.Blink) |= *(_DWORD *)(v153 + 136) & 0xFFF00003;
  LODWORD(NextEntryHashTable[7].Linkage.Blink) |= 1 << (v5[1] & 3);
  if ( v12 || WORD2(NextEntryHashTable[7].Linkage.Blink) )
    v52 = -21;
  else
    v52 = -1 - (unsigned __int8)(4 * (*v5 & 0xF));
  if ( (unsigned int)v12 + *(_DWORD *)(v147 + 24) > v52 )
  {
    IppDeleteFromReassemblySet(&Blink[1274].Blink, NextEntryHashTable, v37);
    v36 = *(_DWORD *)(v2 + 48) + 6;
LABEL_33:
    IppSendError(0, (__int64)&Ipv4Global, v2, 0xCu, 0, _byteswap_ulong(v36), 0);
    goto LABEL_230;
  }
  v53 = NextEntryHashTable[8].Linkage.Flink;
  v133 = (int)Blink[1].Blink;
  if ( v53 == (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer )
  {
    SecurityContext = IpSecGetSecurityContext(v51);
    NextEntryHashTable[8].Linkage.Flink = (_LIST_ENTRY *)SecurityContext;
    if ( SecurityContext )
    {
      v55 = IpSecSetSecurityContext(v153, 0LL);
      goto LABEL_87;
    }
    goto LABEL_99;
  }
  v56 = IpSecGetSecurityContext(v51);
  if ( !v53 )
  {
    if ( !v56 )
      goto LABEL_99;
    goto LABEL_85;
  }
  if ( !v56 )
  {
LABEL_85:
    v62 = 3224764423LL;
    goto LABEL_86;
  }
  IPsecGetEffectiveSaFromContext(v53, v56);
  EffectiveSaFromContext = IPsecGetEffectiveSaFromContext(v59, v59);
  if ( v61 && EffectiveSaFromContext && (unsigned __int8)IPsecMatchSas(v61, EffectiveSaFromContext) )
    goto LABEL_99;
  v62 = 3224764419LL;
LABEL_86:
  v55 = WfpReportAppErrorAsNtStatus(v57, "IPsecVerifyFragment", v62, v58);
LABEL_87:
  v63 = v55;
  if ( v55 )
  {
    v164 = 0uLL;
    v165 = 0uLL;
    v166 = 0LL;
    v167 = 0LL;
    v168 = 0LL;
    v169 = 0;
    if ( v133 )
    {
      v65 = *(_OWORD *)v152;
      v163 = 6;
      v164 = v65;
      v165 = *(_OWORD *)v151;
    }
    else
    {
      v64 = _byteswap_ulong(*v152);
      v163 = 4;
      *(_QWORD *)&v164 = __PAIR64__(_byteswap_ulong(*v151), v64);
    }
    IPSecFireDiagEvent((unsigned int)&v163, 0, 0, 1, 0, v63, v153);
  }
  if ( v63 >= 0 )
  {
LABEL_99:
    v68 = v147;
    v69 = *(_DWORD *)(v147 + 24);
    if ( !v69 )
    {
      v66 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        goto LABEL_98;
      }
      v67 = 15LL;
      goto LABEL_97;
    }
    if ( (v155[6] & 0x20) != 0 )
    {
      if ( (v69 & 7) != 0 )
      {
        IppDeleteFromReassemblySet(&Blink[1274].Blink, NextEntryHashTable, v129);
        IppSendError(0, (__int64)&Ipv4Global, v2, 0xCu, 0, 0x2000000, 0);
        goto LABEL_230;
      }
      Blink_high = HIDWORD(NextEntryHashTable[4].Linkage.Blink);
      if ( Blink_high == -1 || v12 + v69 <= Blink_high )
        goto LABEL_113;
    }
    else
    {
      v70 = HIDWORD(NextEntryHashTable[4].Linkage.Blink);
      if ( v70 != -1 )
      {
        if ( v12 + v69 != v70 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              16LL,
              &WPP_da802fbde5b3394a830396f28c3799bb_Traceguids,
              v69,
              v70 - v12);
          }
          goto LABEL_98;
        }
        goto LABEL_113;
      }
      v71 = WORD2(NextEntryHashTable[7].Linkage.Blink);
      HIDWORD(NextEntryHashTable[4].Linkage.Blink) = v12 + v69;
      if ( v71 <= v12 + v69 && HIWORD(NextEntryHashTable[7].Linkage.Blink) <= v12 + v69 )
      {
LABEL_113:
        HashTablec = (PRTL_DYNAMIC_HASH_TABLE)((MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v68 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL);
        p_DivisorMask = &HashTablec->DivisorMask;
        if ( (unsigned __int64)HashTablec >= 0xFFFFFFFFFFFFFFF0uLL
          || (v75 = (SIZE_T)p_DivisorMask + *(unsigned int *)(v68 + 24), v75 < (unsigned __int64)p_DivisorMask)
          || (v76 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v75, 0x65725049u, LowPoolPriority),
              (v77 = (_LIST_ENTRY *)v76) == 0LL) )
        {
          if ( dword_1C01C9064 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
            goto LABEL_229;
          v86 = L"shim for IPv4 reassembly (IPNG)";
          goto LABEL_228;
        }
        v78 = *(unsigned int *)(v147 + 24);
        *((_QWORD *)v76 + 2) = 0LL;
        *((_WORD *)v76 + 13) = 0;
        HashTabled = (PRTL_DYNAMIC_HASH_TABLE)((char *)&HashTablec->DivisorMask + (_QWORD)v76);
        *((_DWORD *)v76 + 14) = v78;
        *((_WORD *)v76 + 12) = 8 * ((((unsigned __int64)((unsigned __int16)HashTabled & 0xFFF) + v78 + 4095) >> 12) + 6);
        *((_QWORD *)v76 + 6) = (unsigned __int64)HashTabled & 0xFFFFFFFFFFFFF000uLL;
        *((_DWORD *)v76 + 15) = (unsigned __int16)HashTabled & 0xFFF;
        MmBuildMdlForNonPagedPool((PMDL)(v76 + 16));
        v79 = v147;
        v80 = *(_WORD *)(v147 + 24);
        LOWORD(v77->Blink) = v80;
        WORD1(v77->Blink) = v12;
        v77->Flink = 0LL;
        v81 = WORD2(NextEntryHashTable[7].Linkage.Blink);
        if ( v12 == v81 )
        {
          if ( NextEntryHashTable[4].Signature )
          {
            NextEntryHashTable[5].Linkage.Flink->Flink = v77;
          }
          else
          {
            v82 = v155;
            NextEntryHashTable[4].Signature = (ULONG_PTR)v77;
            BYTE4(NextEntryHashTable[7].Signature) = v82[9];
            LODWORD(NextEntryHashTable[9].Linkage.Flink) = *(_DWORD *)(v2 + 308);
            BYTE4(NextEntryHashTable[9].Linkage.Flink) = *(_BYTE *)(v2 + 304);
            v83 = 4 * (*v82 & 0xF);
            v84 = v83 - 20;
            LOWORD(NextEntryHashTable[4].Linkage.Blink) = v84;
            if ( v83 != 20 )
            {
              v85 = (_LIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v84, 0x65725049u, LowPoolPriority);
              NextEntryHashTable[4].Linkage.Flink = v85;
              if ( !v85 )
              {
                if ( dword_1C01C9064 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
                  goto LABEL_229;
                v86 = L"space for IPv4 reassembly unfragmentable data (IPNG)";
LABEL_228:
                Template_z(v72, &TCPIP_MEMORY_FAILURES, v73, v86);
LABEL_229:
                IppDeleteFromReassemblySet(&Blink[1274].Blink, NextEntryHashTable, v129);
                goto LABEL_230;
              }
              IppIncreaseReassemblySize(
                &Blink[1274].Blink,
                NextEntryHashTable,
                LOWORD(NextEntryHashTable[4].Linkage.Blink),
                LOWORD(NextEntryHashTable[4].Linkage.Blink));
              RtlCopyMdlToBuffer(
                *(_QWORD *)(v147 + 32),
                (unsigned int)(*(_DWORD *)(v147 + 40) - *(_DWORD *)(v2 + 48)) + 20LL,
                NextEntryHashTable[4].Linkage.Flink,
                LOWORD(NextEntryHashTable[4].Linkage.Blink),
                v159);
              v79 = v147;
            }
            v88 = *(_QWORD *)(v2 + 272);
            NextEntryHashTable[5].Signature = *(_QWORD *)v88;
            LODWORD(NextEntryHashTable[6].Linkage.Flink) = *(_DWORD *)(v88 + 8);
          }
          NextEntryHashTable[5].Linkage.Flink = v77;
          WORD2(NextEntryHashTable[7].Linkage.Blink) += *(_WORD *)(v79 + 24);
          v89 = NextEntryHashTable[5].Linkage.Blink;
          if ( !v89 )
            goto LABEL_137;
          while ( WORD1(v89->Blink) == WORD2(NextEntryHashTable[7].Linkage.Blink) )
          {
            NextEntryHashTable[5].Linkage.Flink->Flink = v89;
            NextEntryHashTable[5].Linkage.Flink = v89;
            WORD2(NextEntryHashTable[7].Linkage.Blink) += LOWORD(v89->Blink);
            NextEntryHashTable[5].Linkage.Blink = v89->Flink;
            v89->Flink = 0LL;
            --WORD1(NextEntryHashTable[7].Signature);
            v89 = NextEntryHashTable[5].Linkage.Blink;
            if ( !v89 )
              goto LABEL_137;
          }
          if ( WORD1(v89->Blink) > WORD2(NextEntryHashTable[7].Linkage.Blink) )
          {
LABEL_137:
            RtlCopyMdlToBuffer(
              *(_QWORD *)(v79 + 32),
              *(unsigned int *)(v79 + 40),
              HashTabled,
              *(unsigned int *)(v79 + 24),
              v159);
            v90 = (PKSPIN_LOCK)&Blink[1274].Blink;
            SpinLock = v90;
            v91 = *(_DWORD *)(v147 + 24);
            LODWORD(NextEntryHashTable[3].Linkage.Blink) += v91;
            v92 = v91 + 256;
            LODWORD(NextEntryHashTable[3].Linkage.Flink) += v91 + 256;
            KeAcquireSpinLockAtDpcLevel(v90 + 12);
            *((_DWORD *)v90 + 26) += v92;
            KeReleaseSpinLockFromDpcLevel(v90 + 12);
            if ( WORD2(NextEntryHashTable[7].Linkage.Blink) == HIDWORD(NextEntryHashTable[4].Linkage.Blink) )
            {
              Ipv4pReassembleDatagram(v2, NextEntryHashTable, v129);
LABEL_223:
              *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741248;
              goto LABEL_224;
            }
            v98 = *((_DWORD *)v90 + 27) >> 1;
            v99 = 0;
            KeAcquireSpinLockAtDpcLevel(v90 + 12);
            if ( *((_DWORD *)v90 + 26) > v98 )
            {
              do
              {
                v100 = 1664525 * IppRandomValue + 1013904223;
                v101 = IppRandomValue;
              }
              while ( v101 != _InterlockedCompareExchange(&IppRandomValue, v100, IppRandomValue) );
              v99 = (v100 * (unsigned __int64)v98) >> 32 < *((_DWORD *)v90 + 26) - v98;
            }
            KeReleaseSpinLockFromDpcLevel(v90 + 12);
            if ( !v99 )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v129);
              goto LABEL_223;
            }
            memset(&v162, 0, sizeof(v162));
            v102 = 0LL;
            v103 = 0LL;
            v104 = MEMORY[0xFFFFF78000000014] / 100000LL;
            HashTablee = (PRTL_DYNAMIC_HASH_TABLE)NextEntryHashTable->Signature;
            KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v129);
            v105 = KeAcquireSpinLockRaiseToDpc(v90);
            v1 = LODWORD(NextEntryHashTable[2].Signature) == 1;
            v106 = (_RTL_DYNAMIC_HASH_TABLE *)(v90 + 1);
            v134 = v105;
            if ( !v1 )
              v106 = (_RTL_DYNAMIC_HASH_TABLE *)(v90 + 6);
            *(_OWORD *)&v162.ChainHead = 0LL;
            v107 = RtlLookupEntryHashTable(v106, (ULONG_PTR)HashTablee, &v162);
            if ( v107 )
            {
              v108 = 0;
              v109 = 0;
              do
              {
                if ( !HIDWORD(v107[2].Signature) )
                {
                  v110 = HIDWORD(v107[3].Linkage.Flink);
                  v111 = (unsigned int)v107[3].Linkage.Blink;
                  if ( (_DWORD)v104 == v110 )
                    v112 = (unsigned int)v107[3].Linkage.Blink;
                  else
                    v112 = v111 / ((int)v104 - v110);
                  v113 = v111 / (LODWORD(v107[3].Linkage.Flink) - v111);
                  if ( v112 < 0x32 && (!v103 || v109 > v112) )
                  {
                    v103 = v107;
                    v109 = v112;
                  }
                  if ( v113 < 6 && (!v102 || v113 < v108) )
                  {
                    v102 = v107;
                    v108 = v111 / (LODWORD(v107[3].Linkage.Flink) - v111);
                  }
                }
                v107 = RtlGetNextEntryHashTable(v106, &v162);
              }
              while ( v107 );
              v90 = SpinLock;
              v2 = v160;
              if ( v103 )
                goto LABEL_191;
            }
            v103 = v102;
            if ( v102 )
            {
LABEL_191:
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v103[2]);
              if ( !HIDWORD(v103[2].Signature) )
              {
                KeReleaseSpinLockFromDpcLevel(v90);
LABEL_194:
                if ( v103 )
                {
                  HIDWORD(v103[2].Signature) = 1;
                  KeReleaseSpinLock((PKSPIN_LOCK)&v103[2], v129);
                  v114 = KeAcquireSpinLockRaiseToDpc(v90);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v103[2]);
                  if ( HIDWORD(v103[2].Signature) != 2 )
                  {
                    v115 = (_RTL_DYNAMIC_HASH_TABLE *)(v90 + 1);
                    if ( LODWORD(v103[2].Signature) != 1 )
                      v115 = (_RTL_DYNAMIC_HASH_TABLE *)(v90 + 6);
                    RtlRemoveEntryHashTable(v115, v103, 0LL);
                    v116 = v103 + 1;
                    if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v116->Linkage.Flink != v116 )
                    {
                      v1 = LODWORD(v103[1].Signature) == 0;
                      v117 = v90[11];
                      HIDWORD(v103[1].Signature) = 0;
                      if ( v1 )
                      {
                        v118 = v116->Linkage.Flink;
                        v119 = v103[1].Linkage.Blink;
                        if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v116->Linkage.Flink->Blink != v116
                          || (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v119->Flink != v116 )
                        {
                          __fastfail(3u);
                        }
                        v119->Flink = v118;
                        v118->Blink = v119;
                      }
                      else
                      {
                        RtlCleanupTimerWheelEntry(v117, &v103[1], v145);
                      }
                      v116->Linkage.Flink = 0LL;
                      v103[1].Linkage.Blink = 0LL;
                      v103[1].Signature = 0LL;
                      RtlInitializeTimerWheelEntry(0LL, &v103[1], 0LL, 0LL);
                    }
                    KeAcquireSpinLockAtDpcLevel(v90 + 12);
                    *((_DWORD *)v90 + 26) -= LODWORD(v103[3].Linkage.Flink);
                    KeReleaseSpinLockFromDpcLevel(v90 + 12);
                    v103[2].Linkage.Blink = 0LL;
                  }
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v103[2]);
                  KeReleaseSpinLock(v90, v114);
                  if ( LODWORD(v103[2].Signature) == 1 )
                  {
                    v120 = v103[8].Signature;
                    if ( v120 )
                    {
                      WfpFreeReassemblyContext(v120);
                      v103[8].Signature = 0LL;
                    }
                    v121 = (_SLIST_ENTRY *)v103[8].Linkage.Flink;
                    if ( v121 != (_SLIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer && v121 )
                      IPSecDestroyInboundPacketContext(v121);
                    v103[8].Linkage.Flink = 0LL;
                    v122 = (_QWORD *)v103[4].Signature;
                    while ( v122 )
                    {
                      v123 = v122;
                      v122 = (_QWORD *)*v122;
                      ExFreePoolWithTag(v123, 0);
                    }
                    v124 = v103[5].Linkage.Blink;
                    while ( v124 )
                    {
                      v125 = v124;
                      v124 = v124->Flink;
                      ExFreePoolWithTag(v125, 0);
                    }
                    v126 = v103[4].Linkage.Flink;
                    if ( v126 )
                      ExFreePoolWithTag(v126, 0);
                    ExFreePoolWithTag(v103, 0);
                  }
                  else
                  {
                    IppDeleteFragmentGroup(v103);
                  }
                }
                goto LABEL_223;
              }
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v103[2]);
              v103 = 0LL;
            }
            KeReleaseSpinLock(v90, v134);
            goto LABEL_194;
          }
        }
        else
        {
          if ( v12 > v81 )
          {
            p_Flink = &NextEntryHashTable[5].Linkage.Blink;
            v94 = NextEntryHashTable[5].Linkage.Blink;
            if ( !v94 )
            {
LABEL_149:
              HIWORD(NextEntryHashTable[7].Linkage.Blink) = v12 + v80;
LABEL_150:
              v77->Flink = *p_Flink;
              *p_Flink = v77;
              v96 = WORD1(NextEntryHashTable[7].Signature);
              LOWORD(v96) = v96 + 1;
              WORD1(NextEntryHashTable[7].Signature) = v96;
              if ( (unsigned __int16)v96 > LOWORD(Blink[1282].Flink) )
              {
                v97 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    20LL,
                    &WPP_da802fbde5b3394a830396f28c3799bb_Traceguids,
                    (unsigned __int16)v96);
                }
                IppLogThrottledEvent(v97, v96, &Blink[1281].Blink);
                goto LABEL_98;
              }
              goto LABEL_137;
            }
            while ( 1 )
            {
              v95 = WORD1(v94->Blink);
              if ( v12 < v95 )
                break;
              if ( v95 >= v12 )
              {
                if ( v80 != LOWORD(v94->Blink) )
                  goto LABEL_163;
                goto LABEL_157;
              }
              if ( v95 + LOWORD(v94->Blink) > v12 )
                goto LABEL_163;
              p_Flink = &v94->Flink;
              v94 = v94->Flink;
              if ( !v94 )
                goto LABEL_149;
            }
            if ( v12 + v80 <= WORD1(v94->Blink) )
              goto LABEL_150;
          }
          else if ( v12 + v80 <= v81 )
          {
LABEL_157:
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_da802fbde5b3394a830396f28c3799bb_Traceguids);
            }
            ExFreePoolWithTag(v77, 0);
            KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v129);
            goto LABEL_236;
          }
LABEL_163:
          ExFreePoolWithTag(v77, 0);
        }
        v66 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
        {
          goto LABEL_98;
        }
        v67 = 18LL;
LABEL_97:
        WPP_SF_(*((_QWORD *)v66 + 3), v67, &WPP_da802fbde5b3394a830396f28c3799bb_Traceguids);
        goto LABEL_98;
      }
    }
    v66 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      goto LABEL_98;
    }
    v67 = 17LL;
    goto LABEL_97;
  }
  v66 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v67 = 14LL;
    goto LABEL_97;
  }
LABEL_98:
  IppDeleteFromReassemblySet(&Blink[1274].Blink, NextEntryHashTable, v129);
LABEL_236:
  v127 = *(_QWORD *)(v2 + 8);
  if ( v127 )
    *(_DWORD *)(v127 + 140) = -1073741285;
LABEL_224:
  *(_DWORD *)(v2 + 44) = 59;
}
