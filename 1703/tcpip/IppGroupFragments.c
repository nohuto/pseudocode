/*
 * XREFs of IppGroupFragments @ 0x1C01759AC
 * Callers:
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C01718A0 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     IPsecPacketStateClone @ 0x1C0073FF0 (IPsecPacketStateClone.c)
 *     IppCopyPacket @ 0x1C0076200 (IppCopyPacket.c)
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00794D0 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     IppInsertReassembly @ 0x1C007B040 (IppInsertReassembly.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppInspectForwardedFragmentGroup @ 0x1C013F150 (IppInspectForwardedFragmentGroup.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C0165C2C (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IppParseHeaderIntoPacket @ 0x1C016B3F8 (IppParseHeaderIntoPacket.c)
 *     IppCheckReassemblyQuota @ 0x1C017533C (IppCheckReassemblyQuota.c)
 *     IppDeleteFromReassemblySet @ 0x1C01756C4 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C01763AC (IppIncreaseReassemblySize.c)
 *     IppReassemblyHashKey @ 0x1C01765A8 (IppReassemblyHashKey.c)
 *     IPsecVerifyFragment @ 0x1C017B928 (IPsecVerifyFragment.c)
 */

char __fastcall IppGroupFragments(__int64 a1, char a2, __int64 a3, __int64 **a4)
{
  char result; // al
  char v7; // dl
  KSPIN_LOCK *v8; // r15
  KIRQL v9; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  __int16 v11; // cx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
  KSPIN_LOCK *v13; // rcx
  KSPIN_LOCK *v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rax
  _LIST_ENTRY *v17; // r15
  __int64 v18; // rdx
  ULONG_PTR v19; // rcx
  int v20; // r11d
  unsigned int Signature; // edx
  ULONG_PTR *p_Signature; // r15
  ULONG_PTR v23; // rcx
  int v24; // r10d
  char *v25; // r12
  unsigned int v26; // r11d
  unsigned int v27; // r8d
  int v28; // r12d
  unsigned int v29; // eax
  _QWORD **v30; // r12
  __int128 *v31; // rax
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  __int64 *v34; // rdx
  __int64 v35; // rax
  __int64 v36; // r8
  __int64 v37; // r12
  _QWORD *v38; // rcx
  __int64 v39; // r9
  __int64 v40; // r10
  __int64 v41; // r11
  __int64 *v42; // rax
  char v43; // cl
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // r8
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
  __int64 v59; // r10
  unsigned __int64 v60; // r15
  PVOID v61; // rax
  __int64 v62; // r9
  __int64 v63; // r8
  __int64 v64; // rdx
  _DWORD *v65; // rcx
  int v66; // [rsp+30h] [rbp-D8h]
  ULONG_PTR v67; // [rsp+58h] [rbp-B0h]
  int v68; // [rsp+58h] [rbp-B0h]
  int v69; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v70; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v71; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v72; // [rsp+70h] [rbp-98h] BYREF
  __int64 v73; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v74; // [rsp+80h] [rbp-88h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-80h]
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  void *v77; // [rsp+98h] [rbp-70h] BYREF
  __int64 v78; // [rsp+A0h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v80; // [rsp+C8h] [rbp-40h] BYREF
  int v81; // [rsp+D0h] [rbp-38h]
  char v82; // [rsp+D4h] [rbp-34h]
  __int64 v83; // [rsp+D8h] [rbp-30h]
  int v84; // [rsp+E0h] [rbp-28h]
  char v85; // [rsp+E4h] [rbp-24h]
  __int64 v86; // [rsp+E8h] [rbp-20h]
  __int64 v87; // [rsp+F0h] [rbp-18h]
  int v88; // [rsp+F8h] [rbp-10h]
  __int64 v89; // [rsp+100h] [rbp-8h]
  __int64 v90; // [rsp+108h] [rbp+0h]
  char v91; // [rsp+110h] [rbp+8h]
  bool v92; // [rsp+111h] [rbp+9h]
  ULONG_PTR v93; // [rsp+118h] [rbp+10h]
  char v94[80]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v96; // [rsp+188h] [rbp+80h]
  _QWORD *v98; // [rsp+198h] [rbp+90h]

  memset(&Context, 0, sizeof(Context));
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **, void **, unsigned int *, __int64 *, int *, __int64 *))(a1 + 216))(
             *(_QWORD *)(a3 + 8),
             *(_QWORD *)(a3 + 272),
             &Src,
             &v77,
             &v70,
             &v73,
             &v69,
             &v71);
  if ( !result )
    return result;
  if ( !*(_DWORD *)(a1 + 20524) )
  {
    v7 = 0;
LABEL_34:
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741285;
LABEL_35:
    IppCompleteAndFreePacketList(a3, v7);
    return 1;
  }
  v8 = (KSPIN_LOCK *)(a1 + 20416);
  SpinLock = (PKSPIN_LOCK)(a1 + 20416);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 20416));
  v67 = (unsigned int)IppReassemblyHashKey(*(_QWORD *)(a3 + 192), v70, *(_QWORD *)(a3 + 272));
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20464), v67, &Context);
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
      NextEntryHashTable[2].Linkage.Blink = *(_LIST_ENTRY **)(a3 + 192);
      v15 = v70;
      LODWORD(NextEntryHashTable[3].Signature) = -1;
      LODWORD(NextEntryHashTable[4].Linkage.Flink) = v15;
      if ( !a2 && (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 64LL) & 0x20) != 0 )
      {
        LOBYTE(v66) = 1;
        v72 = FwppGetvSwitchNblContext(*(_QWORD *)(a3 + 8));
        v16 = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, 0LL, 0LL, 0, v66);
        v17 = (_LIST_ENTRY *)v16;
        if ( !v16 )
          goto LABEL_38;
        if ( (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v72, v16, *(_QWORD *)(a3 + 8)) )
        {
          LOBYTE(v18) = 1;
          NetioFreeNetBufferAndNetBufferList(v17, v18);
          v17 = 0LL;
        }
        if ( !v17 )
        {
LABEL_38:
          v13 = SpinLock;
          goto LABEL_15;
        }
        v19 = v72;
        NextEntryHashTable[7].Linkage.Flink = v17;
        NextEntryHashTable[6].Signature = v19;
        FwppReferencevSwitchNblContext(v19);
      }
      NextEntryHashTable[1].Linkage.Flink = 0LL;
      NextEntryHashTable[1].Linkage.Blink = 0LL;
      NextEntryHashTable[1].Signature = 0LL;
      RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
      HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000;
      memmove((char *)&NextEntryHashTable[4].Linkage.Flink + 4, Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
      memmove((char *)&NextEntryHashTable[4].Signature + 4, v77, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
      NextEntryHashTable->Signature = v67;
      NextEntryHashTable[6].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
      LODWORD(NextEntryHashTable[6].Linkage.Blink) = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 272LL);
      IppInsertReassembly(a1 + 20416, (__int64)NextEntryHashTable);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
      v14 = (KSPIN_LOCK *)(a1 + 20416);
      goto LABEL_26;
    }
    v13 = v8;
LABEL_15:
    KeReleaseSpinLock(v13, v9);
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741670;
    goto LABEL_16;
  }
  while ( 1 )
  {
    if ( NextEntryHashTable[2].Linkage.Blink != *(_LIST_ENTRY **)(a3 + 192)
      || LODWORD(NextEntryHashTable[4].Linkage.Flink) != v70
      || !INET_UNALIGNED_ADDR_EQUAL(
            *(_WORD *)(a1 + 28),
            (__int64)&NextEntryHashTable[4].Linkage.Flink + 4,
            (__int64)Src)
      || !INET_UNALIGNED_ADDR_EQUAL(v11, (__int64)&NextEntryHashTable[4].Signature + 4, (__int64)v77) )
    {
      goto LABEL_11;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
    if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
LABEL_11:
    NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 20464), &Context);
    if ( !NextEntryHashTable )
    {
      v8 = (KSPIN_LOCK *)(a1 + 20416);
      goto LABEL_13;
    }
  }
  v14 = (KSPIN_LOCK *)(a1 + 20416);
LABEL_26:
  KeReleaseSpinLockFromDpcLevel(v14);
  if ( !a2
    && (int)IPsecVerifyFragment(
              (int)NextEntryHashTable + 144,
              *(_QWORD *)(a3 + 8),
              *(_DWORD *)(a1 + 24),
              *(_QWORD *)(a3 + 256),
              *(_QWORD *)(a3 + 240)) < 0 )
  {
LABEL_33:
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v9);
    v7 = v9 == 2;
    goto LABEL_34;
  }
  if ( LODWORD(NextEntryHashTable[6].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a3 + 8) + 272LL) )
    LODWORD(NextEntryHashTable[6].Linkage.Blink) = 0;
  v20 = v71;
  Signature = NextEntryHashTable[3].Signature;
  if ( (_DWORD)v71 != -1 )
  {
    if ( Signature == -1 && HIDWORD(NextEntryHashTable[3].Signature) < (unsigned int)v71 )
      goto LABEL_41;
    goto LABEL_33;
  }
  if ( Signature != -1 && Signature < (int)v73 + v69 )
    goto LABEL_33;
LABEL_41:
  p_Signature = &NextEntryHashTable[5].Signature;
  v23 = NextEntryHashTable[5].Signature;
  v24 = v69;
  v68 = v69;
  v25 = (char *)&NextEntryHashTable[5].Signature;
  if ( v23 )
  {
    v26 = v73 + v69;
    do
    {
      v27 = *(unsigned __int16 *)(v23 + 10);
      if ( v26 > v27 )
      {
        v28 = *(unsigned __int16 *)(v23 + 8);
        v29 = v28 + v27;
        if ( v28 + v27 > (unsigned int)v73 )
        {
          if ( (unsigned int)v73 < v27 )
            v27 = v73;
          if ( v26 > v29 )
            v29 = v73 + v69;
          v24 += v29 - v28 - v27 - v69;
        }
      }
      v25 = (char *)v23;
      v23 = *(_QWORD *)v23;
    }
    while ( v23 );
    v20 = v71;
    v68 = v24;
  }
  if ( v24 <= 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v9);
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741248;
    goto LABEL_16;
  }
  if ( (Signature == -1 || Signature != v24 + HIDWORD(NextEntryHashTable[3].Signature))
    && (v20 == -1 || v20 != v24 + HIDWORD(NextEntryHashTable[3].Signature)) )
  {
    *(_QWORD *)v25 = 0LL;
    v96 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
    v58 = MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v96 + 24));
    v59 = v96;
    v60 = (v58 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v60 + 16 + *(unsigned int *)(v96 + 24) >= v60 + 16 )
    {
      v61 = ExAllocatePoolWithTagPriority(
              (POOL_TYPE)512,
              v60 + 16 + *(unsigned int *)(v96 + 24),
              0x65725049u,
              LowPoolPriority);
      v59 = v96;
      *(_QWORD *)v25 = v61;
    }
    if ( *(_QWORD *)v25 )
    {
      **(_QWORD **)v25 = 0LL;
      *(_WORD *)(*(_QWORD *)v25 + 10LL) = v73;
      *(_WORD *)(*(_QWORD *)v25 + 8LL) = v69;
      v62 = *(unsigned int *)(v59 + 24);
      v63 = *(_QWORD *)v25;
      v64 = *(_QWORD *)v25 + v60 + 16;
      *(_QWORD *)(v63 + 16) = 0LL;
      *(_WORD *)(v63 + 26) = 0;
      *(_QWORD *)(v63 + 48) = v64 & 0xFFFFFFFFFFFFF000uLL;
      *(_WORD *)(v63 + 24) = 8 * (((v62 + (unsigned __int64)(v64 & 0xFFF) + 4095) >> 12) + 6);
      *(_DWORD *)(v63 + 60) = v64 & 0xFFF;
      *(_DWORD *)(v63 + 56) = v62;
      MmBuildMdlForNonPagedPool((PMDL)(*(_QWORD *)v25 + 16LL));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v96 + 8),
        *(unsigned int *)(v96 + 16),
        v60 + *(_QWORD *)v25 + 16LL,
        *(unsigned int *)(v96 + 24),
        v94);
      HIDWORD(NextEntryHashTable[3].Signature) += v68;
      if ( (_DWORD)v71 != -1 )
        LODWORD(NextEntryHashTable[3].Signature) = v71;
      IppIncreaseReassemblySize(
        SpinLock,
        NextEntryHashTable,
        (unsigned int)(*(_DWORD *)(v96 + 24) + 256),
        *(unsigned int *)(v96 + 24));
      IppCheckReassemblyQuota(SpinLock, (__int64)NextEntryHashTable, v9);
      if ( !a2 )
      {
        v65 = *(_DWORD **)(a3 + 208);
        if ( *v65 == 1701736521 )
          IppResolveNeighbor((__int64)v65, 0LL, 0, 0);
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = 0;
LABEL_16:
      v7 = v9 == 2;
      goto LABEL_35;
    }
    v13 = (KSPIN_LOCK *)&NextEntryHashTable[2];
    goto LABEL_15;
  }
  if ( a2 )
  {
    v51 = &v72;
    v72 = 0LL;
    if ( *p_Signature )
    {
      do
      {
        LOBYTE(v66) = 1;
        v52 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                IppFragmentGroupNetBufferListsComplete,
                *p_Signature,
                *p_Signature + 16,
                0LL,
                *(_DWORD *)(*p_Signature + 56),
                v66);
        *v51 = v52;
        if ( !v52 )
          break;
        *(_QWORD *)(v52 + 272) = LODWORD(NextEntryHashTable[6].Linkage.Blink);
        v53 = *(_QWORD **)*p_Signature;
        *p_Signature = (ULONG_PTR)v53;
        v51 = (__int64 *)*v51;
      }
      while ( v53 );
      v54 = v72;
      if ( *p_Signature )
      {
        v50 = v72;
        *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741670;
        while ( v54 )
        {
          *(_DWORD *)(v54 + 140) = -1073741670;
          v54 = *(_QWORD *)v54;
        }
        goto LABEL_88;
      }
    }
    v55 = *(__int64 **)(a3 + 8);
    *v51 = (__int64)v55;
    v56 = v72;
    *(_QWORD *)(a3 + 8) = 0LL;
    **a4 = v56;
    *a4 = v55;
LABEL_84:
    v50 = 0LL;
    goto LABEL_88;
  }
  v30 = &v74;
  v74 = 0LL;
  if ( *p_Signature )
  {
    do
    {
      v31 = IppCopyPacket(a1, a3);
      *v30 = v31;
      if ( !v31 )
        break;
      *((_BYTE *)v31 + 177) |= 0x20u;
      LOBYTE(v66) = 1;
      (*v30)[1] = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                    IppFragmentGroupNetBufferListsComplete,
                    *p_Signature,
                    *p_Signature + 16,
                    0LL,
                    *(_DWORD *)(*p_Signature + 56),
                    v66);
      v32 = (*v30)[1];
      if ( !v32
        || ((__int64)NextEntryHashTable[2].Linkage.Blink[4].Flink & 0x20) != 0
        && (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(
                           NextEntryHashTable[6].Signature,
                           v32,
                           NextEntryHashTable[7].Linkage.Flink) )
      {
        break;
      }
      if ( (int)IPsecPacketStateClone(*(_QWORD *)(a3 + 8), (*v30)[1]) < 0 )
        break;
      *(_QWORD *)((*v30)[1] + 272LL) = LODWORD(NextEntryHashTable[6].Linkage.Blink);
      IppParseHeaderIntoPacket((int *)a1, *v30);
      v33 = *(_QWORD **)*p_Signature;
      *p_Signature = (ULONG_PTR)v33;
      v30 = (_QWORD **)*v30;
    }
    while ( v33 );
    if ( *p_Signature )
    {
      *v30 = (_QWORD *)a3;
      a3 = (__int64)v74;
      goto LABEL_84;
    }
  }
  *(_BYTE *)(a3 + 177) |= 0x20u;
  v34 = &v78;
  *v30 = (_QWORD *)a3;
  v35 = *(_QWORD *)(a3 + 208);
  v36 = *(_QWORD *)(a3 + 216);
  v37 = (__int64)v74;
  v78 = 0LL;
  v38 = v74;
  v39 = *(_QWORD *)(v35 + 16);
  v40 = *(_QWORD *)(v36 + 8);
  v98 = (_QWORD *)a3;
  v41 = *(_QWORD *)(v39 + 8);
  do
  {
    v42 = (__int64 *)v38[1];
    *v34 = (__int64)v42;
    v34 = v42;
    v38 = (_QWORD *)*v38;
  }
  while ( v38 );
  v91 = 1;
  v43 = *(_BYTE *)(*(_QWORD *)v40 + 64LL);
  v93 = NextEntryHashTable[6].Signature;
  v80 = v40;
  v92 = (v43 & 0x20) != 0;
  v81 = *(_DWORD *)(v36 + 24);
  v83 = v41;
  v84 = *(_DWORD *)(v39 + 24);
  v86 = *(_QWORD *)(v37 + 256);
  v87 = *(_QWORD *)(v37 + 240);
  v88 = *(_DWORD *)(v37 + 248);
  v89 = *(_QWORD *)(v37 + 208);
  v90 = v78;
  v82 = 0;
  v85 = 0;
  v44 = IppInspectForwardedFragmentGroup(*(unsigned int *)(a1 + 24), (__int64)&v80);
  a3 = v37;
  if ( v44 == 3 )
  {
    do
    {
      LOBYTE(v45) = v9 == 2;
      NetioDereferenceNetBufferList(*(_QWORD *)(a3 + 8), v45, v46);
      *(_QWORD *)(a3 + 8) = 0LL;
      a3 = *(_QWORD *)a3;
    }
    while ( a3 );
    a3 = v37;
    goto LABEL_84;
  }
  v47 = -1073741285;
  if ( (unsigned int)(v44 - 1) > 1 )
    v47 = 0;
  do
  {
    *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = v47;
    IppOptionalUpdateTosFieldOnFwdPkt((int *)a1, a3);
    a3 = *(_QWORD *)a3;
  }
  while ( a3 );
  v48 = v74;
  v49 = v47 < 0;
  v50 = 0LL;
  if ( v49 )
  {
    a3 = (__int64)v74;
  }
  else
  {
    *v98 = *a4;
    *a4 = v48;
  }
LABEL_88:
  IppDeleteFromReassemblySet(SpinLock, (__int64)NextEntryHashTable);
  if ( a3 )
    IppCompleteAndFreePacketList(a3, v9 == 2);
  if ( v50 )
  {
    LOBYTE(v57) = v9 == 2;
    NetioDereferenceNetBufferListChain(v50, v57);
  }
  return 1;
}
