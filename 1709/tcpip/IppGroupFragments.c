/*
 * XREFs of IppGroupFragments @ 0x1C0180E6C
 * Callers:
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C017C734 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppCopyPacket @ 0x1C00655DC (IppCopyPacket.c)
 *     IPsecPacketStateClone @ 0x1C00969F0 (IPsecPacketStateClone.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00A0DA4 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B8880 (IppCompleteAndFreePacketList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppInspectForwardedFragmentGroup @ 0x1C0148D18 (IppInspectForwardedFragmentGroup.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C0170A10 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IppParseHeaderIntoPacket @ 0x1C0176824 (IppParseHeaderIntoPacket.c)
 *     IppCheckReassemblyQuota @ 0x1C01807FC (IppCheckReassemblyQuota.c)
 *     IppDeleteFromReassemblySet @ 0x1C0180B84 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C018184C (IppIncreaseReassemblySize.c)
 *     IppInsertReassembly @ 0x1C0181898 (IppInsertReassembly.c)
 *     IppReassemblyHashKey @ 0x1C0181B18 (IppReassemblyHashKey.c)
 *     IPsecVerifyFragment @ 0x1C0188454 (IPsecVerifyFragment.c)
 */

char __fastcall IppGroupFragments(__int64 a1, char a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // r13
  char v6; // r14
  char result; // al
  char v8; // dl
  KSPIN_LOCK *v9; // r12
  KIRQL v10; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rdi
  __int16 v12; // cx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *PoolWithTagPriority; // rax
  KSPIN_LOCK *v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // r12
  __int64 v17; // rax
  _LIST_ENTRY *v18; // r14
  __int64 v19; // rdx
  unsigned int v20; // r11d
  unsigned int Signature; // edx
  ULONG_PTR *p_Signature; // r14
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
  __int64 v36; // r13
  _QWORD *v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // r10
  __int64 v41; // r11
  __int64 *v42; // rax
  char v43; // cl
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r9
  int v49; // r14d
  bool v50; // sf
  _QWORD *v51; // r14
  __int64 *v52; // r12
  __int64 v53; // rax
  _QWORD *v54; // rcx
  _QWORD *v55; // rcx
  _QWORD *v56; // rdx
  _QWORD *v57; // rax
  __int64 v58; // rdx
  __int64 v59; // r13
  SIZE_T v60; // r14
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rdx
  _DWORD *v64; // rcx
  __int64 v65; // [rsp+30h] [rbp-D8h]
  ULONG_PTR v66; // [rsp+58h] [rbp-B0h]
  int v67; // [rsp+58h] [rbp-B0h]
  int v68; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v69; // [rsp+64h] [rbp-A4h] BYREF
  unsigned int v70; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v71; // [rsp+6Ch] [rbp-9Ch] BYREF
  _QWORD *v72; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v73; // [rsp+78h] [rbp-90h] BYREF
  KSPIN_LOCK *v74; // [rsp+80h] [rbp-88h]
  void *Src; // [rsp+88h] [rbp-80h] BYREF
  void *v76; // [rsp+90h] [rbp-78h] BYREF
  __int64 v77; // [rsp+98h] [rbp-70h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v79; // [rsp+B8h] [rbp-50h] BYREF
  int v80; // [rsp+C0h] [rbp-48h]
  char v81; // [rsp+C4h] [rbp-44h]
  __int64 v82; // [rsp+C8h] [rbp-40h]
  int v83; // [rsp+D0h] [rbp-38h]
  char v84; // [rsp+D4h] [rbp-34h]
  __int64 v85; // [rsp+D8h] [rbp-30h]
  __int64 v86; // [rsp+E0h] [rbp-28h]
  int v87; // [rsp+E8h] [rbp-20h]
  __int64 v88; // [rsp+F0h] [rbp-18h]
  __int64 v89; // [rsp+F8h] [rbp-10h]
  char v90; // [rsp+100h] [rbp-8h]
  bool v91; // [rsp+101h] [rbp-7h]
  ULONG_PTR v92; // [rsp+108h] [rbp+0h]
  char v93[80]; // [rsp+118h] [rbp+10h] BYREF

  v4 = a1;
  memset(&Context, 0, sizeof(Context));
  v6 = a2;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **, void **, unsigned int *, unsigned int *, int *, unsigned int *))(a1 + 216))(
             *(_QWORD *)(a3 + 8),
             *(_QWORD *)(a3 + 272),
             &Src,
             &v76,
             &v69,
             &v71,
             &v68,
             &v70);
  if ( result )
  {
    if ( !*(_DWORD *)(v4 + 20508) )
    {
      v8 = 0;
LABEL_33:
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741285;
      goto LABEL_34;
    }
    v9 = (KSPIN_LOCK *)(v4 + 20400);
    v74 = (KSPIN_LOCK *)(v4 + 20400);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 20400));
    v66 = (unsigned int)IppReassemblyHashKey(*(_QWORD *)(a3 + 192), v69, *(_QWORD *)(a3 + 272));
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 20448), v66, &Context);
    if ( NextEntryHashTable )
    {
      do
      {
        if ( NextEntryHashTable[2].Linkage.Blink == *(_LIST_ENTRY **)(a3 + 192)
          && LODWORD(NextEntryHashTable[4].Linkage.Flink) == v69
          && INET_UNALIGNED_ADDR_EQUAL(
               *(_WORD *)(v4 + 28),
               (__int64)&NextEntryHashTable[4].Linkage.Flink + 4,
               (__int64)Src)
          && INET_UNALIGNED_ADDR_EQUAL(v12, (__int64)&NextEntryHashTable[4].Signature + 4, (__int64)v76) )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
          if ( HIDWORD(NextEntryHashTable[2].Signature) != 1 )
            goto LABEL_25;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
        }
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 20448), &Context);
      }
      while ( NextEntryHashTable );
      v6 = a2;
    }
    PoolWithTagPriority = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePoolWithTagPriority(
                                                             (POOL_TYPE)512,
                                                             0xB0uLL,
                                                             0x67665049u,
                                                             LowPoolPriority);
    NextEntryHashTable = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
    {
      v14 = (KSPIN_LOCK *)(v4 + 20400);
LABEL_15:
      KeReleaseSpinLock(v14, v10);
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741670;
LABEL_16:
      v8 = v10 == 2;
LABEL_34:
      IppCompleteAndFreePacketList(a3, v8);
      return 1;
    }
    memset(PoolWithTagPriority, 0, 0xB0uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2]);
    NextEntryHashTable[2].Signature = 2LL;
    LODWORD(NextEntryHashTable[3].Linkage.Blink) = 0;
    LODWORD(NextEntryHashTable[3].Linkage.Flink) = 1024;
    NextEntryHashTable[2].Linkage.Blink = *(_LIST_ENTRY **)(a3 + 192);
    v15 = v69;
    LODWORD(NextEntryHashTable[3].Signature) = -1;
    LODWORD(NextEntryHashTable[4].Linkage.Flink) = v15;
    if ( !v6 && (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 64LL) & 0x20) != 0 )
    {
      LOBYTE(v65) = 1;
      v16 = FwppGetvSwitchNblContext(*(_QWORD *)(a3 + 8));
      v17 = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, 0LL, 0LL, 0, v65);
      v18 = (_LIST_ENTRY *)v17;
      if ( !v17 )
        goto LABEL_37;
      if ( (unsigned int)FwppvSwitchCopyVmSwitchNblInfo(v16, v17, *(_QWORD *)(a3 + 8)) )
      {
        LOBYTE(v19) = 1;
        NetioFreeNetBufferAndNetBufferList(v18, v19);
        v18 = 0LL;
      }
      if ( !v18 )
      {
LABEL_37:
        v14 = v74;
        goto LABEL_15;
      }
      NextEntryHashTable[7].Linkage.Flink = v18;
      NextEntryHashTable[6].Signature = v16;
      FwppReferencevSwitchNblContext(v16);
      v9 = (KSPIN_LOCK *)(v4 + 20400);
    }
    NextEntryHashTable[1].Linkage.Flink = 0LL;
    NextEntryHashTable[1].Linkage.Blink = 0LL;
    NextEntryHashTable[1].Signature = 0LL;
    RtlInitializeTimerWheelEntry(0LL, &NextEntryHashTable[1], 0LL, 0LL);
    HIDWORD(NextEntryHashTable[3].Linkage.Flink) = MEMORY[0xFFFFF78000000014] / 100000;
    memmove((char *)&NextEntryHashTable[4].Linkage.Flink + 4, Src, *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL));
    memmove((char *)&NextEntryHashTable[4].Signature + 4, v76, *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL));
    NextEntryHashTable->Signature = v66;
    NextEntryHashTable[6].Linkage.Flink = (_LIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer;
    LODWORD(NextEntryHashTable[6].Linkage.Blink) = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 272LL);
    IppInsertReassembly(v9, NextEntryHashTable);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&NextEntryHashTable[2]);
LABEL_25:
    KeReleaseSpinLockFromDpcLevel(v9);
    if ( !a2
      && (int)IPsecVerifyFragment(
                (int)NextEntryHashTable + 144,
                *(_QWORD *)(a3 + 8),
                *(_DWORD *)(v4 + 24),
                *(_QWORD *)(a3 + 256),
                *(_QWORD *)(a3 + 240)) < 0 )
    {
LABEL_32:
      KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v10);
      v8 = v10 == 2;
      goto LABEL_33;
    }
    if ( LODWORD(NextEntryHashTable[6].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a3 + 8) + 272LL) )
      LODWORD(NextEntryHashTable[6].Linkage.Blink) = 0;
    v20 = v70;
    Signature = NextEntryHashTable[3].Signature;
    if ( v70 == -1 )
    {
      if ( Signature != -1 && Signature < v71 + v68 )
        goto LABEL_32;
    }
    else if ( Signature != -1 || HIDWORD(NextEntryHashTable[3].Signature) >= v70 )
    {
      goto LABEL_32;
    }
    p_Signature = &NextEntryHashTable[5].Signature;
    v23 = NextEntryHashTable[5].Signature;
    v24 = v68;
    v67 = v68;
    v25 = (char *)&NextEntryHashTable[5].Signature;
    if ( v23 )
    {
      v26 = v71 + v68;
      do
      {
        v27 = *(unsigned __int16 *)(v23 + 10);
        if ( v26 > v27 )
        {
          v28 = *(unsigned __int16 *)(v23 + 8);
          v29 = v28 + v27;
          if ( v28 + v27 > v71 )
          {
            if ( v71 < v27 )
              v27 = v71;
            if ( v26 > v29 )
              v29 = v71 + v68;
            v24 += v29 - v28 - v27 - v68;
          }
        }
        v25 = (char *)v23;
        v23 = *(_QWORD *)v23;
      }
      while ( v23 );
      v4 = a1;
      p_Signature = &NextEntryHashTable[5].Signature;
      v20 = v70;
      v67 = v24;
    }
    if ( v24 <= 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&NextEntryHashTable[2], v10);
      *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741248;
      goto LABEL_16;
    }
    if ( (Signature == -1 || Signature != v24 + HIDWORD(NextEntryHashTable[3].Signature))
      && (v20 == -1 || v20 != v24 + HIDWORD(NextEntryHashTable[3].Signature)) )
    {
      *(_QWORD *)v25 = 0LL;
      v59 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
      v60 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v59 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( v60 + 16 + *(unsigned int *)(v59 + 24) >= v60 + 16 )
        *(_QWORD *)v25 = ExAllocatePoolWithTagPriority(
                           (POOL_TYPE)512,
                           v60 + 16 + *(unsigned int *)(v59 + 24),
                           0x65725049u,
                           LowPoolPriority);
      if ( *(_QWORD *)v25 )
      {
        **(_QWORD **)v25 = 0LL;
        *(_WORD *)(*(_QWORD *)v25 + 10LL) = v71;
        *(_WORD *)(*(_QWORD *)v25 + 8LL) = v68;
        v61 = *(_QWORD *)v25;
        v62 = *(unsigned int *)(v59 + 24);
        v63 = *(_QWORD *)v25 + v60 + 16;
        *(_QWORD *)(v61 + 16) = 0LL;
        *(_WORD *)(v61 + 26) = 0;
        *(_DWORD *)(v61 + 56) = v62;
        *(_WORD *)(v61 + 24) = 8 * ((((unsigned __int64)(v63 & 0xFFF) + v62 + 4095) >> 12) + 6);
        *(_QWORD *)(v61 + 48) = v63 & 0xFFFFFFFFFFFFF000uLL;
        *(_DWORD *)(v61 + 60) = v63 & 0xFFF;
        MmBuildMdlForNonPagedPool((PMDL)(*(_QWORD *)v25 + 16LL));
        RtlCopyMdlToBuffer(
          *(_QWORD *)(v59 + 8),
          *(unsigned int *)(v59 + 16),
          v60 + *(_QWORD *)v25 + 16LL,
          *(unsigned int *)(v59 + 24),
          v93);
        HIDWORD(NextEntryHashTable[3].Signature) += v67;
        if ( v70 != -1 )
          LODWORD(NextEntryHashTable[3].Signature) = v70;
        IppIncreaseReassemblySize(v74, NextEntryHashTable, (unsigned int)(*(_DWORD *)(v59 + 24) + 256));
        IppCheckReassemblyQuota(v74, (__int64)NextEntryHashTable, v10);
        if ( !a2 )
        {
          v64 = *(_DWORD **)(a3 + 208);
          if ( *v64 == 1701736521 )
            IppResolveNeighbor((__int64)v64, 0LL, 0, 0);
        }
        *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = 0;
        goto LABEL_16;
      }
      v14 = (KSPIN_LOCK *)&NextEntryHashTable[2];
      goto LABEL_15;
    }
    if ( a2 )
    {
      v52 = (__int64 *)&v72;
      v72 = 0LL;
      if ( *p_Signature )
      {
        do
        {
          LOBYTE(v65) = 1;
          v53 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                  IppFragmentGroupNetBufferListsComplete,
                  *p_Signature,
                  *p_Signature + 16,
                  0LL,
                  *(_DWORD *)(*p_Signature + 56),
                  v65);
          *v52 = v53;
          if ( !v53 )
            break;
          *(_QWORD *)(v53 + 272) = LODWORD(NextEntryHashTable[6].Linkage.Blink);
          v54 = *(_QWORD **)*p_Signature;
          *p_Signature = (ULONG_PTR)v54;
          v52 = (__int64 *)*v52;
        }
        while ( v54 );
        v55 = v72;
        if ( *p_Signature )
        {
          v51 = v72;
          *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = -1073741670;
          while ( v55 )
          {
            *((_DWORD *)v55 + 35) = -1073741670;
            v55 = (_QWORD *)*v55;
          }
          goto LABEL_87;
        }
      }
      v56 = *(_QWORD **)(a3 + 8);
      *v52 = (__int64)v56;
      v57 = v72;
      *(_QWORD *)(a3 + 8) = 0LL;
      *(_QWORD *)*a4 = v57;
      *a4 = (__int64)v56;
    }
    else
    {
      v30 = &v73;
      v73 = 0LL;
      if ( !*p_Signature )
        goto LABEL_66;
      do
      {
        v31 = IppCopyPacket(v4, a3);
        *v30 = v31;
        if ( !v31 )
          break;
        *((_BYTE *)v31 + 177) |= 0x20u;
        LOBYTE(v65) = 1;
        (*v30)[1] = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                      IppFragmentGroupNetBufferListsComplete,
                      *p_Signature,
                      *p_Signature + 16,
                      0LL,
                      *(_DWORD *)(*p_Signature + 56),
                      v65);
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
        IppParseHeaderIntoPacket((int *)v4, *v30);
        v33 = *(_QWORD **)*p_Signature;
        *p_Signature = (ULONG_PTR)v33;
        v30 = (_QWORD **)*v30;
      }
      while ( v33 );
      if ( *p_Signature )
      {
        *v30 = (_QWORD *)a3;
        a3 = (__int64)v73;
      }
      else
      {
LABEL_66:
        *(_BYTE *)(a3 + 177) |= 0x20u;
        v34 = &v77;
        *v30 = (_QWORD *)a3;
        v35 = *(_QWORD *)(a3 + 208);
        v36 = (__int64)v73;
        v77 = 0LL;
        v37 = v73;
        v38 = *(_QWORD *)(a3 + 216);
        v39 = *(_QWORD *)(v35 + 16);
        v72 = (_QWORD *)a3;
        v40 = *(_QWORD *)(v38 + 8);
        v41 = *(_QWORD *)(v39 + 8);
        do
        {
          v42 = (__int64 *)v37[1];
          *v34 = (__int64)v42;
          v34 = v42;
          v37 = (_QWORD *)*v37;
        }
        while ( v37 );
        v90 = 1;
        v43 = *(_BYTE *)(*(_QWORD *)v40 + 64LL);
        v92 = NextEntryHashTable[6].Signature;
        v79 = v40;
        v91 = (v43 & 0x20) != 0;
        v44 = *(unsigned int *)(a1 + 24);
        v80 = *(_DWORD *)(v38 + 24);
        v82 = v41;
        v83 = *(_DWORD *)(v39 + 24);
        v85 = *(_QWORD *)(v36 + 256);
        v86 = *(_QWORD *)(v36 + 240);
        v87 = *(_DWORD *)(v36 + 248);
        v88 = *(_QWORD *)(v36 + 208);
        v89 = v77;
        v81 = 0;
        v84 = 0;
        v45 = IppInspectForwardedFragmentGroup(v44, (__int64)&v79);
        a3 = v36;
        if ( v45 != 3 )
        {
          v49 = -1073741285;
          if ( (unsigned int)(v45 - 1) > 1 )
            v49 = 0;
          do
          {
            *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = v49;
            IppOptionalUpdateTosFieldOnFwdPkt((int *)a1, a3, v47, v48);
            a3 = *(_QWORD *)a3;
          }
          while ( a3 );
          v50 = v49 < 0;
          v51 = 0LL;
          if ( v50 )
          {
            a3 = v36;
          }
          else
          {
            *v72 = *a4;
            *a4 = v36;
          }
          goto LABEL_87;
        }
        do
        {
          LOBYTE(v46) = v10 == 2;
          NetioDereferenceNetBufferList(*(_QWORD *)(a3 + 8), v46);
          *(_QWORD *)(a3 + 8) = 0LL;
          a3 = *(_QWORD *)a3;
        }
        while ( a3 );
        a3 = v36;
      }
    }
    v51 = 0LL;
LABEL_87:
    IppDeleteFromReassemblySet(v74, NextEntryHashTable);
    if ( a3 )
      IppCompleteAndFreePacketList(a3, v10 == 2);
    if ( v51 )
    {
      LOBYTE(v58) = v10 == 2;
      NetioDereferenceNetBufferListChain(v51, v58);
    }
    return 1;
  }
  return result;
}
