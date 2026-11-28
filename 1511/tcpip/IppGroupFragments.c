/*
 * XREFs of IppGroupFragments @ 0x1C0163784
 * Callers:
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C015FEF4 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IPsecPacketStateClone @ 0x1C00759D0 (IPsecPacketStateClone.c)
 *     IppCopyPacket @ 0x1C007A3BC (IppCopyPacket.c)
 *     INET_ADDR_EQUAL @ 0x1C00B42E4 (INET_ADDR_EQUAL.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppInspectForwardedFragmentGroup @ 0x1C0138168 (IppInspectForwardedFragmentGroup.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C01536D4 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IppParseHeaderIntoPacket @ 0x1C015AB34 (IppParseHeaderIntoPacket.c)
 *     IppCheckReassemblyQuota @ 0x1C0163148 (IppCheckReassemblyQuota.c)
 *     IppDeleteFromReassemblySet @ 0x1C01634B8 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C0164170 (IppIncreaseReassemblySize.c)
 *     IppInsertReassembly @ 0x1C01641B4 (IppInsertReassembly.c)
 *     IppReassemblyHashKey @ 0x1C0164414 (IppReassemblyHashKey.c)
 *     IPsecVerifyFragment @ 0x1C0168D44 (IPsecVerifyFragment.c)
 */

char __fastcall IppGroupFragments(__int64 a1, char a2, __int64 a3, __int64 **a4)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, void **, void **, unsigned int *, __int64 *, int *, __int64 *); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  char result; // al
  KSPIN_LOCK *v10; // r15
  KIRQL v11; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  __int16 v13; // cx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
  __int64 v15; // rdx
  KSPIN_LOCK *v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rax
  _LIST_ENTRY *v19; // r15
  __int64 v20; // rdx
  ULONG_PTR v21; // rcx
  int v22; // r11d
  unsigned int Signature; // edx
  KSPIN_LOCK *v24; // rcx
  ULONG_PTR *p_Signature; // r15
  ULONG_PTR v26; // rcx
  int v27; // r10d
  char *v28; // r12
  unsigned int v29; // r11d
  unsigned int v30; // r8d
  int v31; // r12d
  unsigned int v32; // eax
  _QWORD **v33; // r12
  __int128 *v34; // rax
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  __int64 *v37; // rdx
  __int64 v38; // rax
  __int64 v39; // r8
  __int64 v40; // r12
  _QWORD *v41; // rcx
  __int64 v42; // r9
  __int64 v43; // r10
  __int64 v44; // r11
  __int64 *v45; // rax
  char v46; // cl
  int v47; // eax
  __int64 v48; // rdx
  int v49; // r15d
  __int64 *v50; // r12
  bool v51; // sf
  __int64 v52; // r15
  __int64 *v53; // r12
  __int64 v54; // rax
  _QWORD *v55; // rcx
  __int64 v56; // rcx
  __int64 *v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rdx
  SIZE_T v60; // rax
  __int64 v61; // r9
  unsigned __int64 v62; // r15
  SIZE_T v63; // rdx
  PVOID v64; // rax
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rdx
  _DWORD *v68; // rcx
  int v69; // [rsp+30h] [rbp-D8h]
  ULONG_PTR v70; // [rsp+58h] [rbp-B0h]
  int v71; // [rsp+58h] [rbp-B0h]
  int v72; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v73; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v74; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v75; // [rsp+70h] [rbp-98h] BYREF
  __int64 v76; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v77; // [rsp+80h] [rbp-88h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-80h]
  void *v79; // [rsp+90h] [rbp-78h] BYREF
  __int64 v80; // [rsp+98h] [rbp-70h] BYREF
  void *Src; // [rsp+A0h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v83; // [rsp+C8h] [rbp-40h] BYREF
  int v84; // [rsp+D0h] [rbp-38h]
  char v85; // [rsp+D4h] [rbp-34h]
  __int64 v86; // [rsp+D8h] [rbp-30h]
  int v87; // [rsp+E0h] [rbp-28h]
  char v88; // [rsp+E4h] [rbp-24h]
  __int64 v89; // [rsp+E8h] [rbp-20h]
  __int64 v90; // [rsp+F0h] [rbp-18h]
  int v91; // [rsp+F8h] [rbp-10h]
  __int64 v92; // [rsp+100h] [rbp-8h]
  __int64 v93; // [rsp+108h] [rbp+0h]
  char v94; // [rsp+110h] [rbp+8h]
  bool v95; // [rsp+111h] [rbp+9h]
  ULONG_PTR v96; // [rsp+118h] [rbp+10h]
  char v97[80]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v99; // [rsp+188h] [rbp+80h]
  _QWORD *v101; // [rsp+198h] [rbp+90h]

  v5 = a3;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, void **, void **, unsigned int *, __int64 *, int *, __int64 *))(a1 + 216);
  v7 = *(_QWORD *)(a3 + 272);
  v8 = *(_QWORD *)(a3 + 8);
  memset(&Context, 0, sizeof(Context));
  result = v6(v8, v7, &Src, &v79, &v73, &v76, &v72, &v74);
  if ( !result )
    return result;
  v10 = (KSPIN_LOCK *)(a1 + 20376);
  SpinLock = (PKSPIN_LOCK)(a1 + 20376);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 20376));
  v70 = (unsigned int)IppReassemblyHashKey(*(_QWORD *)(v5 + 192), v73, *(_QWORD *)(v5 + 272));
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20424), v70, &Context);
  if ( !NextEntryHashTable )
  {
LABEL_11:
    PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTagPriority(
                                                             (POOL_TYPE)512,
                                                             0xB0uLL,
                                                             0x67665049u,
                                                             LowPoolPriority);
    NextEntryHashTable = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
    {
      KeReleaseSpinLock(v10, v11);
      *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741670;
      goto LABEL_30;
    }
    memset(PoolWithTagPriority, 0, 0xB0uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2]);
    NextEntryHashTable[2].Signature = 2LL;
    LODWORD(NextEntryHashTable[3].Linkage.Blink) = 0;
    LODWORD(NextEntryHashTable[3].Linkage.Flink) = 1024;
    NextEntryHashTable[2].Linkage.Blink = *(_LIST_ENTRY **)(v5 + 192);
    v17 = v73;
    LODWORD(NextEntryHashTable[3].Signature) = -1;
    LODWORD(NextEntryHashTable[4].Linkage.Flink) = v17;
    if ( !a2 && (*(_BYTE *)(*(_QWORD *)(v5 + 192) + 40LL) & 0x20) != 0 )
    {
      LOBYTE(v69) = 1;
      v75 = FwppGetvSwitchNblContext(*(_QWORD *)(v5 + 8));
      v18 = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, 0LL, 0LL, 0, v69);
      v19 = (_LIST_ENTRY *)v18;
      if ( !v18 )
        goto LABEL_33;
      if ( (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v75, v18, *(_QWORD *)(v5 + 8)) )
      {
        LOBYTE(v20) = 1;
        NetioFreeNetBufferAndNetBufferList(v19, v20);
        v19 = 0LL;
      }
      if ( !v19 )
      {
LABEL_33:
        v24 = SpinLock;
        goto LABEL_34;
      }
      v21 = v75;
      NextEntryHashTable[7].Linkage.Flink = v19;
      NextEntryHashTable[6].Signature = v21;
      FwppReferencevSwitchNblContext(v21);
    }
    NextEntryHashTable[1].Linkage.Flink = 0LL;
    NextEntryHashTable[1].Linkage.Blink = 0LL;
    NextEntryHashTable[1].Signature = 0LL;
    RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
    HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000;
    memmove((char *)&NextEntryHashTable[4].Linkage.Flink + 4, Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    memmove((char *)&NextEntryHashTable[4].Signature + 4, v79, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    NextEntryHashTable->Signature = v70;
    NextEntryHashTable[6].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
    LODWORD(NextEntryHashTable[6].Linkage.Blink) = *(_DWORD *)(*(_QWORD *)(v5 + 8) + 272LL);
    IppInsertReassembly(a1 + 20376, NextEntryHashTable);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    v16 = (KSPIN_LOCK *)(a1 + 20376);
    goto LABEL_22;
  }
  while ( 1 )
  {
    if ( NextEntryHashTable[2].Linkage.Blink != *(_LIST_ENTRY **)(v5 + 192)
      || LODWORD(NextEntryHashTable[4].Linkage.Flink) != v73
      || !INET_ADDR_EQUAL(*(_WORD *)(a1 + 28), (__int64)&NextEntryHashTable[4].Linkage.Flink + 4, (__int64)Src)
      || !INET_ADDR_EQUAL(v13, (__int64)&NextEntryHashTable[4].Signature + 4, (__int64)v79) )
    {
      goto LABEL_9;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
LABEL_9:
    NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20424), &Context);
    if ( !NextEntryHashTable )
    {
      v10 = (KSPIN_LOCK *)(a1 + 20376);
      goto LABEL_11;
    }
  }
  v16 = (KSPIN_LOCK *)(a1 + 20376);
LABEL_22:
  KeReleaseSpinLockFromDpcLevel(v16);
  if ( !a2
    && (int)IPsecVerifyFragment(
              (int)NextEntryHashTable + 144,
              *(_QWORD *)(v5 + 8),
              *(_DWORD *)(a1 + 24),
              *(_QWORD *)(v5 + 256),
              *(_QWORD *)(v5 + 240)) < 0 )
  {
LABEL_29:
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v11);
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741285;
    goto LABEL_30;
  }
  if ( LODWORD(NextEntryHashTable[6].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(v5 + 8) + 272LL) )
    LODWORD(NextEntryHashTable[6].Linkage.Blink) = 0;
  v22 = v74;
  Signature = NextEntryHashTable[3].Signature;
  if ( (_DWORD)v74 != -1 )
  {
    if ( Signature == -1 && HIDWORD(NextEntryHashTable[3].Signature) < (unsigned int)v74 )
      goto LABEL_37;
    goto LABEL_29;
  }
  if ( Signature != -1 && Signature < (int)v76 + v72 )
    goto LABEL_29;
LABEL_37:
  p_Signature = &NextEntryHashTable[5].Signature;
  v26 = NextEntryHashTable[5].Signature;
  v27 = v72;
  v71 = v72;
  v28 = (char *)&NextEntryHashTable[5].Signature;
  if ( v26 )
  {
    v29 = v76 + v72;
    do
    {
      v30 = *(unsigned __int16 *)(v26 + 10);
      if ( v29 > v30 )
      {
        v31 = *(unsigned __int16 *)(v26 + 8);
        v32 = v31 + v30;
        if ( v31 + v30 > (unsigned int)v76 )
        {
          if ( (unsigned int)v76 < v30 )
            v30 = v76;
          if ( v29 > v32 )
            v32 = v76 + v72;
          v27 += v32 - v31 - v30 - v72;
        }
      }
      v28 = (char *)v26;
      v26 = *(_QWORD *)v26;
    }
    while ( v26 );
    v22 = v74;
    v71 = v27;
  }
  if ( v27 <= 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v11);
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741248;
    goto LABEL_30;
  }
  if ( (Signature == -1 || Signature != v27 + HIDWORD(NextEntryHashTable[3].Signature))
    && (v22 == -1 || v22 != v27 + HIDWORD(NextEntryHashTable[3].Signature)) )
  {
    *(_QWORD *)v28 = 0LL;
    v99 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL);
    v60 = MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v99 + 24));
    v61 = v99;
    v62 = (v60 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v63 = v62 + 16 + *(unsigned int *)(v99 + 24);
    if ( v63 >= v62 + 16 )
    {
      v64 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v63, 0x65725049u, LowPoolPriority);
      v61 = v99;
      *(_QWORD *)v28 = v64;
    }
    if ( *(_QWORD *)v28 )
    {
      **(_QWORD **)v28 = 0LL;
      *(_WORD *)(*(_QWORD *)v28 + 10LL) = v76;
      *(_WORD *)(*(_QWORD *)v28 + 8LL) = v72;
      v65 = *(_QWORD *)v28;
      v66 = *(unsigned int *)(v61 + 24);
      v67 = *(_QWORD *)v28 + v62 + 16;
      *(_QWORD *)(v65 + 16) = 0LL;
      *(_WORD *)(v65 + 26) = 0;
      *(_QWORD *)(v65 + 48) = v67 & 0xFFFFFFFFFFFFF000uLL;
      *(_WORD *)(v65 + 24) = 8 * (((v66 + (unsigned __int64)(v67 & 0xFFF) + 4095) >> 12) + 6);
      *(_DWORD *)(v65 + 60) = v67 & 0xFFF;
      *(_DWORD *)(v65 + 56) = v66;
      MmBuildMdlForNonPagedPool((PMDL)(*(_QWORD *)v28 + 16LL));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v99 + 8),
        *(unsigned int *)(v99 + 16),
        v62 + *(_QWORD *)v28 + 16LL,
        *(unsigned int *)(v99 + 24),
        v97);
      HIDWORD(NextEntryHashTable[3].Signature) += v71;
      if ( (_DWORD)v74 != -1 )
        LODWORD(NextEntryHashTable[3].Signature) = v74;
      IppIncreaseReassemblySize(
        SpinLock,
        NextEntryHashTable,
        (unsigned int)(*(_DWORD *)(v99 + 24) + 256),
        *(unsigned int *)(v99 + 24));
      IppCheckReassemblyQuota(SpinLock, (__int64)NextEntryHashTable, v11);
      if ( !a2 )
      {
        v68 = *(_DWORD **)(v5 + 208);
        if ( *v68 == 1701736521 )
          IppResolveNeighbor((__int64)v68, 0LL, 0);
      }
      *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = 0;
LABEL_30:
      LOBYTE(v15) = v11 == 2;
      IppCompleteAndFreePacketList(v5, v15);
      return 1;
    }
    v24 = (KSPIN_LOCK *)&NextEntryHashTable[2];
LABEL_34:
    KeReleaseSpinLock(v24, v11);
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741670;
    goto LABEL_30;
  }
  if ( a2 )
  {
    v53 = &v75;
    v75 = 0LL;
    if ( *p_Signature )
    {
      do
      {
        LOBYTE(v69) = 1;
        v54 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                IppFragmentGroupNetBufferListsComplete,
                *p_Signature,
                *p_Signature + 16,
                0LL,
                *(_DWORD *)(*p_Signature + 56),
                v69);
        *v53 = v54;
        if ( !v54 )
          break;
        *(_QWORD *)(v54 + 272) = LODWORD(NextEntryHashTable[6].Linkage.Blink);
        v55 = *(_QWORD **)*p_Signature;
        *p_Signature = (ULONG_PTR)v55;
        v53 = (__int64 *)*v53;
      }
      while ( v55 );
      v56 = v75;
      if ( *p_Signature )
      {
        v52 = v75;
        *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = -1073741670;
        while ( v56 )
        {
          *(_DWORD *)(v56 + 140) = -1073741670;
          v56 = *(_QWORD *)v56;
        }
        goto LABEL_84;
      }
    }
    v57 = *(__int64 **)(v5 + 8);
    *v53 = (__int64)v57;
    v58 = v75;
    *(_QWORD *)(v5 + 8) = 0LL;
    **a4 = v58;
    *a4 = v57;
LABEL_80:
    v52 = 0LL;
    goto LABEL_84;
  }
  v33 = &v77;
  v77 = 0LL;
  if ( *p_Signature )
  {
    do
    {
      v34 = IppCopyPacket(a1, v5);
      *v33 = v34;
      if ( !v34 )
        break;
      *((_BYTE *)v34 + 177) |= 0x20u;
      LOBYTE(v69) = 1;
      (*v33)[1] = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                    IppFragmentGroupNetBufferListsComplete,
                    *p_Signature,
                    *p_Signature + 16,
                    0LL,
                    *(_DWORD *)(*p_Signature + 56),
                    v69);
      v35 = (*v33)[1];
      if ( !v35
        || ((__int64)NextEntryHashTable[2].Linkage.Blink[2].Blink & 0x20) != 0
        && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(
                           NextEntryHashTable[6].Signature,
                           v35,
                           NextEntryHashTable[7].Linkage.Flink) )
      {
        break;
      }
      if ( (int)IPsecPacketStateClone(*(_QWORD *)(v5 + 8), (*v33)[1]) < 0 )
        break;
      *(_QWORD *)((*v33)[1] + 272LL) = LODWORD(NextEntryHashTable[6].Linkage.Blink);
      IppParseHeaderIntoPacket((int *)a1, *v33);
      v36 = *(_QWORD **)*p_Signature;
      *p_Signature = (ULONG_PTR)v36;
      v33 = (_QWORD **)*v33;
    }
    while ( v36 );
    if ( *p_Signature )
    {
      *v33 = (_QWORD *)v5;
      v5 = (__int64)v77;
      goto LABEL_80;
    }
  }
  *(_BYTE *)(v5 + 177) |= 0x20u;
  v37 = &v80;
  *v33 = (_QWORD *)v5;
  v38 = *(_QWORD *)(v5 + 208);
  v39 = *(_QWORD *)(v5 + 216);
  v40 = (__int64)v77;
  v80 = 0LL;
  v41 = v77;
  v42 = *(_QWORD *)(v38 + 16);
  v43 = *(_QWORD *)(v39 + 8);
  v101 = (_QWORD *)v5;
  v44 = *(_QWORD *)(v42 + 8);
  do
  {
    v45 = (__int64 *)v41[1];
    *v37 = (__int64)v45;
    v37 = v45;
    v41 = (_QWORD *)*v41;
  }
  while ( v41 );
  v94 = 1;
  v46 = *(_BYTE *)(*(_QWORD *)v43 + 40LL);
  v96 = NextEntryHashTable[6].Signature;
  v83 = v43;
  v95 = (v46 & 0x20) != 0;
  v84 = *(_DWORD *)(v39 + 24);
  v86 = v44;
  v87 = *(_DWORD *)(v42 + 24);
  v89 = *(_QWORD *)(v40 + 256);
  v90 = *(_QWORD *)(v40 + 240);
  v91 = *(_DWORD *)(v40 + 248);
  v92 = *(_QWORD *)(v40 + 208);
  v93 = v80;
  v85 = 0;
  v88 = 0;
  v47 = IppInspectForwardedFragmentGroup(*(unsigned int *)(a1 + 24), (__int64)&v83);
  v5 = v40;
  if ( v47 == 3 )
  {
    do
    {
      LOBYTE(v48) = v11 == 2;
      NetioDereferenceNetBufferList(*(_QWORD *)(v5 + 8), v48);
      *(_QWORD *)(v5 + 8) = 0LL;
      v5 = *(_QWORD *)v5;
    }
    while ( v5 );
    v5 = v40;
    goto LABEL_80;
  }
  v49 = -1073741285;
  if ( (unsigned int)(v47 - 1) > 1 )
    v49 = 0;
  do
  {
    *(_DWORD *)(*(_QWORD *)(v5 + 8) + 140LL) = v49;
    IppOptionalUpdateTosFieldOnFwdPkt((int *)a1, v5);
    v5 = *(_QWORD *)v5;
  }
  while ( v5 );
  v50 = v77;
  v51 = v49 < 0;
  v52 = 0LL;
  if ( v51 )
  {
    v5 = (__int64)v77;
  }
  else
  {
    *v101 = *a4;
    *a4 = v50;
  }
LABEL_84:
  IppDeleteFromReassemblySet(SpinLock, (__int64)NextEntryHashTable);
  if ( v5 )
  {
    LOBYTE(v59) = v11 == 2;
    IppCompleteAndFreePacketList(v5, v59);
  }
  if ( v52 )
  {
    LOBYTE(v59) = v11 == 2;
    NetioDereferenceNetBufferListChain(v52, v59);
  }
  return 1;
}
