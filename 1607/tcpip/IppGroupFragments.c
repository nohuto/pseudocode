/*
 * XREFs of IppGroupFragments @ 0x1C016FFA4
 * Callers:
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C016C664 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IPsecPacketStateClone @ 0x1C00193A0 (IPsecPacketStateClone.c)
 *     IppCopyPacket @ 0x1C001B5EC (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C0038DF8 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     IppInsertReassembly @ 0x1C007A414 (IppInsertReassembly.c)
 *     IPsecVerifyFragment @ 0x1C007A4F0 (IPsecVerifyFragment.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     IppInspectForwardedFragmentGroup @ 0x1C014045C (IppInspectForwardedFragmentGroup.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C015D5F8 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IppParseHeaderIntoPacket @ 0x1C0166280 (IppParseHeaderIntoPacket.c)
 *     IppCheckReassemblyQuota @ 0x1C016F954 (IppCheckReassemblyQuota.c)
 *     IppDeleteFromReassemblySet @ 0x1C016FCD8 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C0170A10 (IppIncreaseReassemblySize.c)
 *     IppReassemblyHashKey @ 0x1C0170BF4 (IppReassemblyHashKey.c)
 */

char __fastcall IppGroupFragments(__int64 a1, char a2, __int64 a3, __int64 **a4)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, void **, void **, unsigned int *, unsigned int *, int *, unsigned int *); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char result; // al
  char v10; // dl
  KSPIN_LOCK *v11; // r15
  KIRQL v12; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  __int16 v14; // cx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
  KSPIN_LOCK *v16; // rcx
  KSPIN_LOCK *v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rax
  _LIST_ENTRY *v20; // r15
  __int64 v21; // rdx
  ULONG_PTR v22; // rcx
  unsigned int v23; // r11d
  unsigned int Signature; // edx
  ULONG_PTR *p_Signature; // r15
  ULONG_PTR v26; // rcx
  int v27; // r10d
  char *v28; // r12
  unsigned int v29; // r11d
  unsigned int v30; // r8d
  int v31; // r12d
  unsigned int v32; // eax
  __int64 *v33; // r12
  __int64 v34; // rax
  __int64 *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // r12
  _QWORD *v39; // rcx
  __int64 v40; // r9
  __int64 v41; // r10
  __int64 v42; // r11
  __int64 *v43; // rax
  char v44; // cl
  int v45; // eax
  __int64 v46; // rdx
  int v47; // r15d
  __int64 *v48; // r12
  bool v49; // sf
  __int64 v50; // r15
  __int64 *v51; // r12
  __int64 v52; // rax
  _QWORD *v53; // rcx
  __int64 v54; // rcx
  __int64 *v55; // rdx
  __int64 v56; // rax
  __int64 v57; // rdx
  SIZE_T v58; // rax
  __int64 v59; // r9
  unsigned __int64 v60; // r15
  SIZE_T v61; // rdx
  PVOID v62; // rax
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rdx
  _DWORD *v66; // rcx
  int v67; // [rsp+30h] [rbp-D8h]
  char v68; // [rsp+58h] [rbp-B0h]
  int v69; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 i; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v71; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v72; // [rsp+6Ch] [rbp-9Ch] BYREF
  ULONG_PTR v73; // [rsp+70h] [rbp-98h]
  __int64 v74; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v75; // [rsp+80h] [rbp-88h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-80h]
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  void *v78; // [rsp+98h] [rbp-70h] BYREF
  __int64 v79; // [rsp+A0h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v81; // [rsp+C8h] [rbp-40h] BYREF
  int v82; // [rsp+D0h] [rbp-38h]
  char v83; // [rsp+D4h] [rbp-34h]
  __int64 v84; // [rsp+D8h] [rbp-30h]
  int v85; // [rsp+E0h] [rbp-28h]
  char v86; // [rsp+E4h] [rbp-24h]
  __int64 v87; // [rsp+E8h] [rbp-20h]
  __int64 v88; // [rsp+F0h] [rbp-18h]
  int v89; // [rsp+F8h] [rbp-10h]
  __int64 v90; // [rsp+100h] [rbp-8h]
  __int64 v91; // [rsp+108h] [rbp+0h]
  char v92; // [rsp+110h] [rbp+8h]
  bool v93; // [rsp+111h] [rbp+9h]
  ULONG_PTR v94; // [rsp+118h] [rbp+10h]
  char v95[80]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v97; // [rsp+188h] [rbp+80h]
  _QWORD *v99; // [rsp+198h] [rbp+90h]

  v5 = a3;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, void **, void **, unsigned int *, unsigned int *, int *, unsigned int *))(a1 + 216);
  v7 = *(_QWORD *)(a3 + 272);
  v8 = *(_QWORD *)(a3 + 8);
  memset(&Context, 0, sizeof(Context));
  v68 = 0;
  result = v6(v8, v7, &Src, &v78, &v71, &v75, &v69, &v72);
  if ( !result )
    return result;
  if ( !*(_DWORD *)(a1 + 20500) )
  {
    v10 = 0;
LABEL_34:
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741285;
LABEL_35:
    IppCompleteAndFreePacketList((_QWORD *)v5, v10);
    return 1;
  }
  v11 = (KSPIN_LOCK *)(a1 + 20392);
  SpinLock = (PKSPIN_LOCK)(a1 + 20392);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 20392));
  v73 = (unsigned int)IppReassemblyHashKey(*(_QWORD *)(v5 + 192), v71, *(_QWORD *)(v5 + 272));
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20440), v73, &Context);
  if ( !NextEntryHashTable )
  {
LABEL_13:
    PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTagPriority(
                                                             (POOL_TYPE)512,
                                                             0xB0uLL,
                                                             0x67665049u,
                                                             LowPoolPriority);
    NextEntryHashTable = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      memset(PoolWithTagPriority, 0, 0xB0uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2]);
      NextEntryHashTable[2].Signature = 2LL;
      LODWORD(NextEntryHashTable[3].Linkage.Blink) = 0;
      LODWORD(NextEntryHashTable[3].Linkage.Flink) = 1024;
      NextEntryHashTable[2].Linkage.Blink = *(_LIST_ENTRY **)(v5 + 192);
      v18 = v71;
      LODWORD(NextEntryHashTable[3].Signature) = -1;
      LODWORD(NextEntryHashTable[4].Linkage.Flink) = v18;
      if ( !a2 && (*(_BYTE *)(*(_QWORD *)(v5 + 192) + 64LL) & 0x20) != 0 )
      {
        LOBYTE(v67) = 1;
        v74 = FwppGetvSwitchNblContext(*(_QWORD *)(v5 + 8));
        v19 = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, 0LL, 0LL, 0, v67);
        v20 = (_LIST_ENTRY *)v19;
        if ( !v19 )
          goto LABEL_38;
        if ( (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v74, v19, *(_QWORD *)(v5 + 8)) )
        {
          LOBYTE(v21) = 1;
          NetioFreeNetBufferAndNetBufferList(v20, v21);
          v20 = 0LL;
        }
        if ( !v20 )
        {
LABEL_38:
          v16 = SpinLock;
          goto LABEL_15;
        }
        v22 = v74;
        NextEntryHashTable[7].Linkage.Flink = v20;
        NextEntryHashTable[6].Signature = v22;
        FwppReferencevSwitchNblContext(v22);
      }
      NextEntryHashTable[1].Linkage.Flink = 0LL;
      NextEntryHashTable[1].Linkage.Blink = 0LL;
      NextEntryHashTable[1].Signature = 0LL;
      RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
      HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000;
      memmove((char *)&NextEntryHashTable[4].Linkage.Flink + 4, Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
      memmove((char *)&NextEntryHashTable[4].Signature + 4, v78, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
      NextEntryHashTable->Signature = v73;
      NextEntryHashTable[6].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
      LODWORD(NextEntryHashTable[6].Linkage.Blink) = *(_DWORD *)(*(_QWORD *)(v5 + 8) + 272LL);
      IppInsertReassembly(a1 + 20392, (__int64)NextEntryHashTable);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
      v17 = (KSPIN_LOCK *)(a1 + 20392);
      goto LABEL_26;
    }
    v16 = v11;
LABEL_15:
    KeReleaseSpinLock(v16, v12);
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741670;
    goto LABEL_16;
  }
  while ( 1 )
  {
    if ( NextEntryHashTable[2].Linkage.Blink != *(_LIST_ENTRY **)(v5 + 192)
      || LODWORD(NextEntryHashTable[4].Linkage.Flink) != v71
      || !INET_UNALIGNED_ADDR_EQUAL(
            *(_WORD *)(a1 + 28),
            (__int64)&NextEntryHashTable[4].Linkage.Flink + 4,
            (__int64)Src)
      || !INET_UNALIGNED_ADDR_EQUAL(v14, (__int64)&NextEntryHashTable[4].Signature + 4, (__int64)v78) )
    {
      goto LABEL_11;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
LABEL_11:
    NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20440), &Context);
    if ( !NextEntryHashTable )
    {
      v11 = (KSPIN_LOCK *)(a1 + 20392);
      goto LABEL_13;
    }
  }
  v17 = (KSPIN_LOCK *)(a1 + 20392);
LABEL_26:
  KeReleaseSpinLockFromDpcLevel(v17);
  if ( !a2
    && (int)IPsecVerifyFragment(
              (__int64 *)&NextEntryHashTable[6],
              *(_QWORD *)(v5 + 8),
              *(_DWORD *)(a1 + 24),
              *(unsigned int **)(v5 + 256),
              *(unsigned int **)(v5 + 240)) < 0 )
  {
LABEL_33:
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v12);
    v10 = v12 == 2;
    goto LABEL_34;
  }
  if ( LODWORD(NextEntryHashTable[6].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(v5 + 8) + 272LL) )
    LODWORD(NextEntryHashTable[6].Linkage.Blink) = 0;
  v23 = v72;
  Signature = NextEntryHashTable[3].Signature;
  if ( v72 != -1 )
  {
    if ( Signature == -1 && HIDWORD(NextEntryHashTable[3].Signature) < v72 )
      goto LABEL_41;
    goto LABEL_33;
  }
  if ( Signature != -1 && Signature < v75 + v69 )
    goto LABEL_33;
LABEL_41:
  p_Signature = &NextEntryHashTable[5].Signature;
  v26 = NextEntryHashTable[5].Signature;
  v27 = v69;
  LODWORD(i) = v69;
  v28 = (char *)&NextEntryHashTable[5].Signature;
  if ( v26 )
  {
    v29 = v75 + v69;
    do
    {
      v30 = *(unsigned __int16 *)(v26 + 10);
      if ( v29 > v30 )
      {
        v31 = *(unsigned __int16 *)(v26 + 8);
        v32 = v31 + v30;
        if ( v31 + v30 > v75 )
        {
          if ( v75 < v30 )
            v30 = v75;
          if ( v29 > v32 )
            v32 = v75 + v69;
          v27 += v32 - v31 - v30 - v69;
        }
      }
      v28 = (char *)v26;
      v26 = *(_QWORD *)v26;
    }
    while ( v26 );
    v23 = v72;
    LODWORD(i) = v27;
  }
  if ( v27 <= 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v12);
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741248;
    goto LABEL_16;
  }
  if ( (Signature == -1 || Signature != v27 + HIDWORD(NextEntryHashTable[3].Signature))
    && (v23 == -1 || v23 != v27 + HIDWORD(NextEntryHashTable[3].Signature)) )
  {
    *(_QWORD *)v28 = 0LL;
    v97 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL);
    v58 = MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v97 + 24));
    v59 = v97;
    v60 = (v58 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v61 = v60 + 16 + *(unsigned int *)(v97 + 24);
    if ( v61 >= v60 + 16 )
    {
      v62 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v61, 0x65725049u, LowPoolPriority);
      v59 = v97;
      *(_QWORD *)v28 = v62;
    }
    if ( *(_QWORD *)v28 )
    {
      **(_QWORD **)v28 = 0LL;
      *(_WORD *)(*(_QWORD *)v28 + 10LL) = v75;
      *(_WORD *)(*(_QWORD *)v28 + 8LL) = v69;
      v63 = *(_QWORD *)v28;
      v64 = *(unsigned int *)(v59 + 24);
      v65 = *(_QWORD *)v28 + v60 + 16;
      *(_QWORD *)(v63 + 16) = 0LL;
      *(_WORD *)(v63 + 26) = 0;
      *(_QWORD *)(v63 + 48) = v65 & 0xFFFFFFFFFFFFF000uLL;
      *(_WORD *)(v63 + 24) = 8 * (((v64 + (unsigned __int64)(v65 & 0xFFF) + 4095) >> 12) + 6);
      *(_DWORD *)(v63 + 60) = v65 & 0xFFF;
      *(_DWORD *)(v63 + 56) = v64;
      MmBuildMdlForNonPagedPool((PMDL)(*(_QWORD *)v28 + 16LL));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v97 + 8),
        *(unsigned int *)(v97 + 16),
        v60 + *(_QWORD *)v28 + 16LL,
        *(unsigned int *)(v97 + 24),
        v95);
      HIDWORD(NextEntryHashTable[3].Signature) += i;
      if ( v72 != -1 )
        LODWORD(NextEntryHashTable[3].Signature) = v72;
      IppIncreaseReassemblySize(
        SpinLock,
        NextEntryHashTable,
        (unsigned int)(*(_DWORD *)(v97 + 24) + 256),
        *(unsigned int *)(v97 + 24));
      IppCheckReassemblyQuota(SpinLock, (__int64)NextEntryHashTable, v12);
      if ( !a2 )
      {
        v66 = *(_DWORD **)(v5 + 208);
        if ( *v66 == 1701736521 )
          IppResolveNeighbor((__int64)v66, 0LL, 0);
      }
      *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
LABEL_16:
      v10 = v12 == 2;
      goto LABEL_35;
    }
    v16 = (KSPIN_LOCK *)&NextEntryHashTable[2];
    goto LABEL_15;
  }
  if ( a2 )
  {
    v51 = &v74;
    v74 = 0LL;
    if ( *p_Signature )
    {
      do
      {
        LOBYTE(v67) = 1;
        v52 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                IppFragmentGroupNetBufferListsComplete,
                *p_Signature,
                *p_Signature + 16,
                0LL,
                *(_DWORD *)(*p_Signature + 56),
                v67);
        *v51 = v52;
        if ( !v52 )
          break;
        *(_QWORD *)(v52 + 272) = LODWORD(NextEntryHashTable[6].Linkage.Blink);
        v53 = *(_QWORD **)*p_Signature;
        *p_Signature = (ULONG_PTR)v53;
        v51 = (__int64 *)*v51;
      }
      while ( v53 );
      v54 = v74;
      if ( *p_Signature )
      {
        v50 = v74;
        *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741670;
        while ( v54 )
        {
          *(_DWORD *)(v54 + 140) = -1073741670;
          v54 = *(_QWORD *)v54;
        }
        goto LABEL_99;
      }
    }
    v55 = *(__int64 **)(v5 + 8);
    *v51 = (__int64)v55;
    v56 = v74;
    *(_QWORD *)(v5 + 8) = 0LL;
    **a4 = v56;
    *a4 = v55;
LABEL_95:
    v50 = 0LL;
    goto LABEL_99;
  }
  v33 = &i;
  for ( i = 0LL; *p_Signature; v33 = (__int64 *)*v33 )
  {
    v34 = IppCopyPacket(a1, (__int128 **)v5);
    *v33 = v34;
    if ( !v34 )
      break;
    *(_BYTE *)(v34 + 177) |= 0x20u;
    LOBYTE(v67) = 1;
    *(_QWORD *)(*v33 + 8) = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                              IppFragmentGroupNetBufferListsComplete,
                              *p_Signature,
                              *p_Signature + 16,
                              0LL,
                              *(_DWORD *)(*p_Signature + 56),
                              v67);
    if ( !*(_QWORD *)(*v33 + 8) )
      break;
    if ( EvaluateCurrentState((unsigned int **)&g_Feature_618900794_62351063_FeatureDescriptorDetails) )
      *p_Signature = *(_QWORD *)*p_Signature;
    if ( ((__int64)NextEntryHashTable[2].Linkage.Blink[4].Flink & 0x20) != 0
      && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(
                         NextEntryHashTable[6].Signature,
                         *(_QWORD *)(*v33 + 8),
                         NextEntryHashTable[7].Linkage.Flink)
      || (int)IPsecPacketStateClone(*(_QWORD *)(v5 + 8), *(_QWORD *)(*v33 + 8)) < 0 )
    {
      break;
    }
    *(_QWORD *)(*(_QWORD *)(*v33 + 8) + 272LL) = LODWORD(NextEntryHashTable[6].Linkage.Blink);
    IppParseHeaderIntoPacket((int *)a1, (_QWORD *)*v33);
    if ( EvaluateCurrentState((unsigned int **)&g_Feature_618900794_62351063_FeatureDescriptorDetails) )
    {
      if ( !*p_Signature )
        v68 = 1;
    }
    else
    {
      *p_Signature = *(_QWORD *)*p_Signature;
    }
  }
  if ( (!EvaluateCurrentState((unsigned int **)&g_Feature_618900794_62351063_FeatureDescriptorDetails) || !v68 || !i)
    && (EvaluateCurrentState((unsigned int **)&g_Feature_618900794_62351063_FeatureDescriptorDetails)
     || *p_Signature
     || !i) )
  {
    *v33 = v5;
    v5 = i;
    goto LABEL_95;
  }
  *(_BYTE *)(v5 + 177) |= 0x20u;
  v35 = &v79;
  *v33 = v5;
  v36 = *(_QWORD *)(v5 + 208);
  v37 = *(_QWORD *)(v5 + 216);
  v38 = i;
  v79 = 0LL;
  v39 = (_QWORD *)i;
  v40 = *(_QWORD *)(v36 + 16);
  v41 = *(_QWORD *)(v37 + 8);
  v99 = (_QWORD *)v5;
  v42 = *(_QWORD *)(v40 + 8);
  do
  {
    v43 = (__int64 *)v39[1];
    *v35 = (__int64)v43;
    v35 = v43;
    v39 = (_QWORD *)*v39;
  }
  while ( v39 );
  v92 = 1;
  v44 = *(_BYTE *)(*(_QWORD *)v41 + 64LL);
  v94 = NextEntryHashTable[6].Signature;
  v81 = v41;
  v93 = (v44 & 0x20) != 0;
  v82 = *(_DWORD *)(v37 + 24);
  v84 = v42;
  v85 = *(_DWORD *)(v40 + 24);
  v87 = *(_QWORD *)(v38 + 256);
  v88 = *(_QWORD *)(v38 + 240);
  v89 = *(_DWORD *)(v38 + 248);
  v90 = *(_QWORD *)(v38 + 208);
  v91 = v79;
  v83 = 0;
  v86 = 0;
  v45 = IppInspectForwardedFragmentGroup(*(unsigned int *)(a1 + 24), (__int64)&v81);
  v5 = v38;
  if ( v45 == 3 )
  {
    do
    {
      LOBYTE(v46) = v12 == 2;
      NetioDereferenceNetBufferList(*(_QWORD *)(v5 + 8), v46);
      *(_QWORD *)(v5 + 8) = 0LL;
      v5 = *(_QWORD *)v5;
    }
    while ( v5 );
    v5 = v38;
    goto LABEL_95;
  }
  v47 = -1073741285;
  if ( (unsigned int)(v45 - 1) > 1 )
    v47 = 0;
  do
  {
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = v47;
    IppOptionalUpdateTosFieldOnFwdPkt((int *)a1, v5);
    v5 = *(_QWORD *)v5;
  }
  while ( v5 );
  v48 = (__int64 *)i;
  v49 = v47 < 0;
  v50 = 0LL;
  if ( v49 )
  {
    v5 = i;
  }
  else
  {
    *v99 = *a4;
    *a4 = v48;
  }
LABEL_99:
  IppDeleteFromReassemblySet(SpinLock, (__int64)NextEntryHashTable);
  if ( v5 )
    IppCompleteAndFreePacketList((_QWORD *)v5, v12 == 2);
  if ( v50 )
  {
    LOBYTE(v57) = v12 == 2;
    NetioDereferenceNetBufferListChain(v50, v57);
  }
  return 1;
}
