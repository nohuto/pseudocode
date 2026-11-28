/*
 * XREFs of IpFlcReceivePreValidatedPackets @ 0x1C0049360
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x1C000BDA8 (IppDereferenceNlClient.c)
 *     CarReleaseCacheAwareReference @ 0x1C000E9B4 (CarReleaseCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0019000 (IppFindAddressInAddressSetUnderLock.c)
 *     IppAddressTrace @ 0x1C0019B08 (IppAddressTrace.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppFlcReceivePacketsCore @ 0x1C00478C0 (IppFlcReceivePacketsCore.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00645A4 (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x1C009B7A0 (IppLeaveGroupAtFl.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppFindAddressInAddressSet @ 0x1C01749DC (IppFindAddressInAddressSet.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C017C9EC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C017D900 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  __int64 v6; // r12
  __int16 v7; // r14
  __int64 v8; // rdx
  unsigned __int8 v9; // r13
  unsigned __int8 v10; // r8
  unsigned __int8 v11; // r15
  _BYTE *v12; // rcx
  unsigned __int64 v13; // r9
  bool v14; // zf
  signed __int32 v15; // eax
  char *v16; // r14
  KIRQL v17; // r12
  __int64 v18; // rax
  PRTL_AVL_TABLE *v19; // rdi
  PRTL_AVL_TABLE Parent; // rbx
  size_t v21; // r15
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 AddressInAddressSet; // r12
  unsigned __int8 v25; // r10
  _BYTE *v26; // r11
  int v27; // ebx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  struct _NET_BUFFER *v31; // r13
  __int64 v32; // rax
  _QWORD *v33; // r9
  char v34; // r15
  int *v35; // r14
  unsigned __int8 v36; // r8
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  char v39; // di
  int v40; // r9d
  ULONG DataLength; // ecx
  unsigned int v42; // r8d
  ULONG v43; // edx
  ULONG v44; // r8d
  __int64 v45; // rcx
  unsigned int v46; // r13d
  char v47; // al
  int v48; // eax
  _QWORD *v49; // rdx
  unsigned __int8 v50; // r15
  __int64 *v51; // rax
  __int64 v52; // rax
  __int64 v53; // rdi
  SCOPE_LEVEL (__stdcall *v54)(const UCHAR *); // rax
  int v55; // eax
  int *v56; // rdx
  int *v57; // rcx
  int v58; // eax
  _QWORD *v59; // rbx
  int *v60; // rdi
  int v61; // eax
  __int64 *v62; // r14
  __int64 v63; // rcx
  __int64 v64; // rdx
  _QWORD *v65; // r12
  _DWORD *v66; // rdi
  _QWORD *v67; // rcx
  _DWORD *v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // r9
  __int64 v71; // r15
  __int64 v72; // r8
  ULONG v73; // r13d
  __int64 v74; // rcx
  __int64 v75; // r8
  PIO_WORKITEM *v76; // r10
  _QWORD *v77; // r8
  int v78; // eax
  struct _NET_BUFFER *v79; // rcx
  unsigned int v80; // eax
  PIO_WORKITEM *v81; // r10
  __int64 v82; // r8
  unsigned int v83; // ebx
  _QWORD *v84; // rdi
  _QWORD *v85; // rax
  _QWORD *v86; // r14
  int *v87; // r15
  int v88; // eax
  __int64 *v89; // r12
  __int64 v90; // rcx
  __int64 v91; // rdx
  _QWORD *v92; // rbx
  _DWORD *v93; // r15
  _QWORD *v94; // rax
  _DWORD *v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // r12
  __int64 v98; // rcx
  int v99; // ecx
  __int64 v100; // rax
  PRTL_AVL_TABLE *v101; // rdi
  PRTL_AVL_TABLE v102; // rbx
  size_t v103; // r15
  __int64 v104; // rdi
  __int64 v105; // r8
  int *v106; // r14
  struct _NET_BUFFER *v107; // rcx
  unsigned int CurrentMdlOffset; // eax
  int v109; // ecx
  _DWORD *v110; // rax
  struct _NET_BUFFER *v111; // rcx
  unsigned int v112; // edx
  int v113; // eax
  unsigned __int64 v114; // rdx
  signed __int32 v115; // eax
  __int64 v116; // rdi
  char *v117; // r14
  KIRQL v118; // di
  PVOID *AddressInAddressSetUnderLock; // rax
  char *v120; // rax
  char *v121; // rax
  int v122; // eax
  __int16 v123; // [rsp+30h] [rbp-1C8h]
  char v124; // [rsp+32h] [rbp-1C6h]
  ULONG CurrentProcessorNumber; // [rsp+34h] [rbp-1C4h]
  unsigned int v126; // [rsp+38h] [rbp-1C0h]
  _QWORD *v127; // [rsp+40h] [rbp-1B8h]
  ULONG v128; // [rsp+48h] [rbp-1B0h]
  __int64 p_OrderedPointer; // [rsp+50h] [rbp-1A8h]
  __int64 v130; // [rsp+58h] [rbp-1A0h]
  int v131; // [rsp+60h] [rbp-198h] BYREF
  int v132; // [rsp+64h] [rbp-194h]
  PVOID Context; // [rsp+68h] [rbp-190h]
  _BYTE *v134; // [rsp+70h] [rbp-188h]
  int v135; // [rsp+78h] [rbp-180h]
  unsigned int v136; // [rsp+7Ch] [rbp-17Ch]
  _QWORD *v137; // [rsp+80h] [rbp-178h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+88h] [rbp-170h] BYREF
  TABLE_SEARCH_RESULT v139; // [rsp+8Ch] [rbp-16Ch] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+90h] [rbp-168h] BYREF
  int v141; // [rsp+94h] [rbp-164h] BYREF
  int v142; // [rsp+98h] [rbp-160h] BYREF
  int *v143; // [rsp+A0h] [rbp-158h]
  __int64 v144; // [rsp+A8h] [rbp-150h] BYREF
  unsigned __int64 v145; // [rsp+B0h] [rbp-148h]
  __int64 v146; // [rsp+B8h] [rbp-140h]
  __int64 v147; // [rsp+C0h] [rbp-138h] BYREF
  PVOID NodeOrParent; // [rsp+C8h] [rbp-130h] BYREF
  PVOID v149; // [rsp+D0h] [rbp-128h] BYREF
  _QWORD *v150; // [rsp+D8h] [rbp-120h]
  PKSPIN_LOCK SpinLock; // [rsp+E0h] [rbp-118h]
  int *v152; // [rsp+E8h] [rbp-110h]
  __int64 v153; // [rsp+F0h] [rbp-108h]
  __int64 v154; // [rsp+F8h] [rbp-100h]
  __int64 v155; // [rsp+100h] [rbp-F8h]
  __int64 v156; // [rsp+108h] [rbp-F0h]
  _QWORD *v157; // [rsp+110h] [rbp-E8h]
  __int64 *v158; // [rsp+118h] [rbp-E0h]
  __int64 v159; // [rsp+120h] [rbp-D8h]
  __int64 v160; // [rsp+128h] [rbp-D0h]
  __int64 v161; // [rsp+130h] [rbp-C8h] BYREF
  __int64 v162; // [rsp+138h] [rbp-C0h]
  _QWORD *v163; // [rsp+140h] [rbp-B8h]
  _QWORD v164[3]; // [rsp+148h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v165; // [rsp+160h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v166; // [rsp+178h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+190h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v168; // [rsp+1A8h] [rbp-50h] BYREF
  unsigned __int8 v170; // [rsp+210h] [rbp+18h]
  unsigned __int8 v171; // [rsp+218h] [rbp+20h]
  unsigned __int8 v172; // [rsp+218h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 8);
  v127 = 0LL;
  v137 = 0LL;
  v126 = 0;
  v5 = *(_QWORD *)(v2 + 88);
  v128 = 0;
  v146 = 0LL;
  v130 = v2;
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v154 = v6;
  v7 = *(_WORD *)(v6 + 28);
  v123 = v7;
  if ( v5
    && !*(_BYTE *)(v5 + 40)
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v5 + 16), 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(a1, a2);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v2 + 88) + 16LL), 1u);
    return;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C01F1AA0[8 * (v7 & 1)]) )
    goto LABEL_211;
  v8 = a2[14];
  v9 = byte_1C01F1A9E[16 * (v7 & 1)];
  v10 = byte_1C01F1A9F[16 * (v7 & 1)];
  v11 = byte_1C01F1A9D[16 * (v7 & 1)];
  v136 = (unsigned __int8)byte_1C01F1A9A[16 * (v7 & 1)];
  v171 = v11;
  v153 = 8LL * CurrentProcessorNumber;
  v12 = *(_BYTE **)((char *)P + v153);
  v156 = (unsigned __int8)byte_1C01F1A9C[16 * (v7 & 1)];
  v134 = v12;
  v170 = *(_BYTE *)(v156 + v8);
  v13 = ((unsigned __int64)v170 << 6) + v6 + 504;
  v14 = *v12 == 0;
  v145 = v13;
  Context = *(PVOID *)(v13 + 48);
  if ( !v14 || *(_DWORD *)(v2 + 424) )
    goto LABEL_211;
  do
  {
    v15 = *(_DWORD *)(v13 + 44);
    if ( (v15 & 1) != 0 )
      goto LABEL_211;
  }
  while ( v15 != _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 44), v15 + 2, v15) );
  if ( (*(_BYTE *)(v2 + 400) & 1) != 0 )
  {
LABEL_211:
    v71 = a1;
    v77 = 0LL;
    v73 = CurrentProcessorNumber;
    goto LABEL_101;
  }
  v143 = 0LL;
  v155 = v10;
  v16 = (char *)(v10 + v8);
  if ( (*(unsigned int (__fastcall **)(char *))(v6 + 176))(v16) == 1 )
  {
    SpinLock = (PKSPIN_LOCK)(v2 + 384);
    v17 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 392));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 384)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 392));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 384), &v165);
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 392));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v165);
    }
    v18 = *(_QWORD *)v2;
    v19 = (PRTL_AVL_TABLE *)(v2 + 600);
    p_OrderedPointer = 0LL;
    if ( v19[1] )
    {
      Parent = *v19;
      if ( *v19 == (PRTL_AVL_TABLE)v19 )
      {
LABEL_112:
        NodeOrParent = v19;
        Parent = 0LL;
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v21 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v18 + 40) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].BalancedRoot.Balance, v16, v21) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)v19 )
            goto LABEL_112;
        }
        NodeOrParent = Parent;
        SearchResult = TableFoundNode;
      }
      v11 = v171;
    }
    else
    {
      v120 = (char *)RtlLookupElementGenericTableFullAvl(*v19, v16 - 96, &NodeOrParent, &SearchResult);
      if ( !v120 )
        goto LABEL_20;
      Parent = (PRTL_AVL_TABLE)(v120 - 32);
    }
    if ( !Parent )
      goto LABEL_20;
    v22 = *(_QWORD *)&Parent[-1].DeleteCount;
    p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v22
                                      + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
            2uLL) & 1) == 0 )
      goto LABEL_20;
LABEL_149:
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
    goto LABEL_20;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(v6 + 176))(v16) != 3 )
    goto LABEL_208;
  SpinLock = (PKSPIN_LOCK)(v2 + 384);
  v17 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 392));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 384)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 392));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 384), &v166);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 392));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v166);
  }
  v100 = *(_QWORD *)v2;
  v101 = (PRTL_AVL_TABLE *)(v2 + 672);
  p_OrderedPointer = 0LL;
  if ( v101[1] )
  {
    v102 = *v101;
    if ( *v101 == (PRTL_AVL_TABLE)v101 )
    {
LABEL_218:
      v149 = v101;
      v102 = 0LL;
      v139 = TableInsertAsLeft;
    }
    else
    {
      v103 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v100 + 40) + 16LL) + 6LL);
      while ( memcmp(&v102[1].DepthOfTree, v16, v103) )
      {
        v102 = (PRTL_AVL_TABLE)v102->BalancedRoot.Parent;
        if ( v102 == (PRTL_AVL_TABLE)v101 )
        {
          v11 = v171;
          goto LABEL_218;
        }
      }
      v11 = v171;
      v149 = v102;
      v139 = TableFoundNode;
    }
  }
  else
  {
    v121 = (char *)RtlLookupElementGenericTableFullAvl(*v101, v16 - 120, &v149, &v139);
    if ( !v121 )
      goto LABEL_20;
    v102 = (PRTL_AVL_TABLE)(v121 - 32);
  }
  if ( v102 )
  {
    v22 = *(_QWORD *)&v102[-1].DeleteCount;
    p_OrderedPointer = (__int64)&v102[-1].OrderedPointer;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v22
                                      + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
            2uLL) & 1) != 0 )
      goto LABEL_149;
  }
LABEL_20:
  v23 = v130;
  _InterlockedDecrement((volatile signed __int32 *)(v130 + 392));
  KeLowerIrql(v17);
  AddressInAddressSet = p_OrderedPointer;
  if ( !p_OrderedPointer )
  {
LABEL_208:
    IppDereferenceNlClient((PIO_WORKITEM *)Context);
    v71 = a1;
    goto LABEL_99;
  }
  if ( *(_QWORD *)(p_OrderedPointer + 8) != v130
    || *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
  {
    IppDereferenceLocalAddress(p_OrderedPointer);
    goto LABEL_208;
  }
  v25 = v170;
  v26 = v134;
  v27 = a1;
  v28 = 20;
  if ( v170 != 6 )
    v28 = 8;
  v29 = v9;
  v30 = v11;
  v159 = v11;
  *v134 = 1;
  v132 = v28;
  v160 = v9;
  v135 = a1;
  while ( 2 )
  {
    v31 = (struct _NET_BUFFER *)a2[1];
    v157 = a2 + 14;
    v32 = a2[14];
    v33 = (_QWORD *)(v32 + v155);
    v158 = a2;
    v14 = (a2[27] & 0xFFFF00) == 0;
    v150 = (_QWORD *)(v32 + v155);
    v34 = *(_BYTE *)(v30 + v32);
    v35 = (int *)(v29 + v32);
    v124 = v34;
    v152 = (int *)(v29 + v32);
    v36 = *(_BYTE *)(v156 + v32);
    v172 = v36;
    if ( !v14 )
    {
      v37 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
      if ( *((_DWORD *)a2 + 68) == *(_DWORD *)v37 )
      {
        v122 = *((_DWORD *)a2 + 52);
        ++*(_QWORD *)(v37 + 8);
        ++*(_QWORD *)(v37 + 8LL * (v122 & 0x7F) + 24);
      }
      else
      {
        ++*(_QWORD *)(v37 + 16);
      }
    }
    if ( !v143 )
      goto LABEL_52;
    if ( v123 != 23 )
    {
      if ( *v143 == *v35 )
        goto LABEL_33;
LABEL_52:
      v52 = *(_QWORD *)v23;
      v27 = 0;
      v135 = 0;
      v53 = *(_QWORD *)(v52 + 40);
      v54 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v53 + 168);
      if ( v54 != Ipv4AddressScope )
      {
        v58 = ((__int64 (__fastcall *)(int *))v54)(v35);
        v36 = v172;
        v33 = v150;
        v25 = v170;
        v26 = v134;
        goto LABEL_60;
      }
      v55 = *v35;
      v131 = v55;
      if ( v55 != -1 )
      {
        v56 = &v131;
        v57 = &v131;
        if ( (v55 & 0xF0) == 0xE0 )
        {
          if ( ((unsigned __int8)&v131 & 3) != 0 )
          {
            v141 = v55;
            v57 = &v141;
          }
          v109 = *v57;
          if ( (v109 & 0xFFFFFF) == 0xE0 )
          {
            v58 = 2;
          }
          else if ( (_WORD)v109 == 0xFFEF )
          {
            v58 = 4;
          }
          else
          {
            v58 = 14;
            if ( (_BYTE)v109 == 0xEF )
              v58 = 5;
          }
LABEL_60:
          if ( v58 == 14 )
          {
LABEL_61:
            v143 = v35;
            goto LABEL_33;
          }
          if ( *(_WORD *)(v53 + 28) == 23 )
          {
            if ( !*(_WORD *)v35
              && !*((_WORD *)v35 + 1)
              && !*((_WORD *)v35 + 2)
              && !*((_WORD *)v35 + 3)
              && !*((_WORD *)v35 + 4)
              && !*((_WORD *)v35 + 5)
              && !*((_WORD *)v35 + 6)
              && *((_WORD *)v35 + 7) == 256 )
            {
              goto LABEL_61;
            }
          }
          else if ( *(_BYTE *)v35 == 127 )
          {
            goto LABEL_61;
          }
          if ( v58 <= 1 )
          {
            v110 = (_DWORD *)(v130 + 8);
          }
          else if ( v58 >= 14 )
          {
            v110 = *(_DWORD **)v130;
          }
          else
          {
            v110 = (_DWORD *)(v130 + 4LL * (v58 - 2) + 776);
          }
          v27 = *v110 & 0xFFFFFFF;
          v135 = v27;
          goto LABEL_61;
        }
        if ( ((unsigned __int8)&v131 & 3) != 0 )
        {
          v142 = v55;
          v56 = &v142;
        }
        if ( (unsigned __int16)*v56 != 0xFEA9 && (unsigned __int8)*v56 != 127 )
        {
          v58 = 14;
          goto LABEL_60;
        }
      }
      v58 = 2;
      goto LABEL_60;
    }
    if ( *((_QWORD *)v143 + 1) != *((_QWORD *)v35 + 1) || *(_QWORD *)v143 != *(_QWORD *)v35 )
      goto LABEL_52;
LABEL_33:
    v38 = **(_QWORD ***)(AddressInAddressSet + 16);
    if ( v123 == 23 )
    {
      if ( v38[1] == v33[1] && *v38 == *v33 )
      {
        v39 = 0;
        goto LABEL_36;
      }
    }
    else if ( *(_DWORD *)v38 == *(_DWORD *)v33 )
    {
      v39 = 0;
      goto LABEL_36;
    }
    v39 = 1;
LABEL_36:
    if ( !v39 && v126 != 32 && v36 == v25 )
    {
LABEL_39:
      v23 = v130;
      goto LABEL_40;
    }
    v86 = v26 + 8;
    v143 = 0LL;
    *(_QWORD *)&v26[152 * v126 - 144] = 0LL;
    v87 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v88 = *v87;
    if ( *v87 )
    {
      if ( v88 == 1 )
      {
        ++v87[32];
      }
      else if ( v88 == 2 )
      {
        ++v87[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v87 + 2)) )
      {
        *((_QWORD *)v87 + 1) = MEMORY[0xFFFFF78000000008];
        *v87 = 2;
        memset(v87 + 4, 0, 0x60uLL);
      }
      else
      {
        *v87 = 1;
        memset(v87 + 8, 0, 0x60uLL);
        v87[32] = 1;
      }
      v87[28] = 1;
    }
    v89 = &v144;
    v144 = 0LL;
    v90 = *(_QWORD *)(v145 + 48);
    v161 = *(_QWORD *)(v90 + 32);
    v162 = v146;
    v163 = v86;
    (*(void (__fastcall **)(__int64 *, _QWORD))(*(_QWORD *)(v90 + 40) + 24LL))(&v161, v126);
    v92 = v137;
    v146 = v162;
    do
    {
      v93 = (_DWORD *)v86[1];
      v94 = v86;
      v86 = (_QWORD *)*v86;
      if ( !v93 )
        continue;
      v99 = v93[35];
      if ( v99 != -1073741249 && v99 != 1073741862 )
      {
        if ( v99 == -1073700844 )
        {
          v93[35] = 0;
          goto LABEL_159;
        }
        if ( v99 != -1073741250 && v99 != -1073741790 && v99 != -1071513340 )
        {
          *v89 = (__int64)v93;
          v89 = (__int64 *)v93;
          v93[35] = 0;
          continue;
        }
      }
      *((_QWORD *)v93 + 14) = 255LL;
LABEL_159:
      v91 = *((unsigned int *)v94 + 12);
      v107 = (struct _NET_BUFFER *)*((_QWORD *)v93 + 1);
      CurrentMdlOffset = v107->CurrentMdlOffset;
      if ( CurrentMdlOffset >= (unsigned int)v91 )
      {
        v107->DataOffset -= v91;
        v107->DataLength += v91;
        v107->CurrentMdlOffset = CurrentMdlOffset - v91;
      }
      else
      {
        NdisRetreatNetBufferDataStart(v107, v91, 0, NetioAllocateMdl);
      }
      if ( v92 )
        *v92 = v93;
      else
        v127 = v93;
      v92 = v93;
    }
    while ( v86 );
    v137 = v92;
    v27 = v135;
    if ( v144 )
    {
      *v89 = 0LL;
      LOBYTE(v91) = 1;
      NetioDereferenceNetBufferListChain(v144, v91);
    }
    v95 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v95 == 1 )
    {
      v14 = v95[32]-- == 1;
      if ( v14 )
        goto LABEL_124;
    }
    else if ( *v95 == 2 )
    {
      v14 = v95[28]-- == 1;
      if ( v14 )
LABEL_124:
        *v95 = 0;
    }
    v96 = v153;
    v97 = v154;
    v71 = a1;
    **(_QWORD **)(v153 + *(_QWORD *)(a1 + 96)) += v126;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + v96) + 8LL) += v128;
    v98 = 192LL * CurrentProcessorNumber;
    *(_QWORD *)(v98 + *(_QWORD *)(v97 + 18192)) += v126;
    *(_QWORD *)(v98 + *(_QWORD *)(v97 + 18192) + 24) += v126;
    *(_QWORD *)(v98 + *(_QWORD *)(v97 + 18192) + 8) += v128;
    if ( v127 )
    {
      v81 = (PIO_WORKITEM *)Context;
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)Context
                                       + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) << 6)
                                       + 548),
             0xFFFFFFFE) == 3 )
      {
        if ( KeGetCurrentIrql() )
          IoQueueWorkItem(v81[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v81);
        else
          IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v81);
      }
      if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
      {
        v116 = *(_QWORD *)(p_OrderedPointer + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v116 + 144));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v116 + 384), &v168);
        while ( *(_DWORD *)(v116 + 392) )
          ;
        IppDereferenceLocalMulticastAddressUnderLock(p_OrderedPointer);
        KeReleaseInStackQueuedSpinLock(&v168);
        IppDereferenceInterface((PVOID)v116);
      }
      else
      {
        v82 = *(_QWORD *)(p_OrderedPointer + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v82
                                          + (unsigned int)(*(_DWORD *)(v82 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v82 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v82 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(p_OrderedPointer);
        }
      }
      goto LABEL_98;
    }
    v128 = 0;
    v126 = 0;
    if ( v172 != v170 )
    {
      v113 = 20;
      v170 = v172;
      if ( v172 != 6 )
        v113 = 8;
      v132 = v113;
      IppDereferenceNlClient((PIO_WORKITEM *)Context);
      v114 = ((unsigned __int64)v172 << 6) + v97 + 504;
      v145 = v114;
      Context = *(PVOID *)(v114 + 48);
      while ( 1 )
      {
        v115 = *(_DWORD *)(v114 + 44);
        if ( (v115 & 1) != 0 )
          break;
        if ( v115 == _InterlockedCompareExchange((volatile signed __int32 *)(v114 + 44), v115 + 2, v115) )
          goto LABEL_127;
      }
      IppDereferenceLocalAddress(p_OrderedPointer);
      goto LABEL_98;
    }
LABEL_127:
    if ( !v39 )
    {
      v35 = v152;
      AddressInAddressSet = p_OrderedPointer;
      v34 = v124;
      goto LABEL_39;
    }
    if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(p_OrderedPointer);
    }
    else if ( CarReleaseCacheAwareReference(*(_QWORD *)(p_OrderedPointer + 32)) )
    {
      IppCleanupLocalAddress(p_OrderedPointer);
    }
    v117 = (char *)v150;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(v97 + 176))(v150) != 1 )
    {
      if ( (*(unsigned int (__fastcall **)(char *))(v97 + 176))(v117) == 3 )
      {
        v118 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)SpinLock);
        AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(v130, v117, 3u);
        _InterlockedDecrement((volatile signed __int32 *)(v130 + 392));
        AddressInAddressSet = (__int64)AddressInAddressSetUnderLock;
        p_OrderedPointer = (__int64)AddressInAddressSetUnderLock;
        KeLowerIrql(v118);
        v23 = v130;
        goto LABEL_205;
      }
      goto LABEL_245;
    }
    v23 = v130;
    AddressInAddressSet = IppFindAddressInAddressSet(v130, v117, 1LL);
    p_OrderedPointer = AddressInAddressSet;
LABEL_205:
    if ( !AddressInAddressSet )
    {
LABEL_245:
      IppDereferenceNlClient((PIO_WORKITEM *)Context);
LABEL_98:
      *v134 = 0;
LABEL_99:
      v77 = v127;
      v73 = CurrentProcessorNumber;
LABEL_100:
      v7 = v123;
LABEL_101:
      v83 = 0;
      v84 = a2;
      if ( a2 )
      {
        do
        {
          v111 = (struct _NET_BUFFER *)v84[1];
          v84[14] = 0LL;
          v112 = v111->CurrentMdlOffset + 14;
          if ( v112 >= *(_DWORD *)(v111->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v111, 0xEu, 0, 0LL);
          }
          else
          {
            v111->DataOffset += 14;
            v111->DataLength -= 14;
            v111->CurrentMdlOffset = v112;
          }
          v84 = (_QWORD *)*v84;
          ++v83;
        }
        while ( v84 );
        v77 = v127;
      }
      if ( v77 )
      {
        v85 = v77;
        do
        {
          v85 = (_QWORD *)*v85;
          ++v83;
        }
        while ( v85 );
        *v137 = a2;
        a2 = v77;
      }
      if ( TcpipGlobalCounters )
      {
        if ( v7 == 2 )
          *((_QWORD *)TcpipGlobalCounters + 16 * (unsigned __int64)v73 + 3) += v83;
      }
      IppFlcReceivePacketsCore(v71, a2, 1, 0);
      return;
    }
    if ( *(_QWORD *)(AddressInAddressSet + 8) != v23 )
    {
      IppDereferenceLocalAddress(AddressInAddressSet);
      goto LABEL_245;
    }
    v35 = v152;
    v34 = v124;
LABEL_40:
    v40 = v132;
    DataLength = v31->DataLength;
    v42 = v136;
    v128 = DataLength + v128 - 14;
    v43 = v136 + v132 + 14;
    if ( v43 )
    {
      v44 = v43 + v31->CurrentMdlOffset;
      if ( v44 >= *(_DWORD *)(v31->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v31, v43, 0, 0LL);
        v40 = v132;
      }
      else
      {
        v31->DataOffset += v43;
        v31->CurrentMdlOffset = v44;
        v31->DataLength = DataLength - v43;
      }
      v42 = v136;
    }
    v26 = v134;
    v45 = 152LL * v126;
    v46 = ++v126;
    *(_QWORD *)&v134[v45 + 8] = &v134[v45 + 160];
    v47 = v26[v45 + 24];
    *(_QWORD *)&v26[v45 + 16] = a2;
    v26[v45 + 25] = 0;
    v26[v45 + 24] = v47 & 0xF6 | 8;
    *(_DWORD *)&v26[v45 + 28] = v27;
    *(_QWORD *)&v26[v45 + 32] = v35;
    *(_QWORD *)&v26[v45 + 40] = AddressInAddressSet;
    if ( *(_DWORD *)(AddressInAddressSet + 24) == 1 )
      v48 = *(_DWORD *)(AddressInAddressSet + 156);
    else
      v48 = 0;
    v49 = v157;
    v50 = v34 & 0x1F;
    v25 = v170;
    *(_DWORD *)&v26[v45 + 48] = v48;
    *(_DWORD *)&v26[v45 + 56] = v40 + v42;
    *(_DWORD *)&v26[v45 + 52] = v170;
    *(_QWORD *)&v26[v45 + 64] = v23;
    *(_DWORD *)&v26[v45 + 72] = *(_DWORD *)(a1 + 24);
    *(_QWORD *)&v26[v45 + 80] = *v49 + v42;
    v51 = v158;
    *(_QWORD *)&v26[v45 + 88] = 0LL;
    a2 = (__int64 *)*a2;
    *v49 = 0LL;
    *v51 = 0LL;
    *((_DWORD *)v51 + 35) = 261;
    if ( v50 < *(_BYTE *)(v23 + 459) && v50 )
      *(_BYTE *)(v23 + 459) = v50;
    if ( a2 )
    {
      v30 = v159;
      v29 = v160;
      continue;
    }
    break;
  }
  v59 = v26 + 8;
  *(_QWORD *)&v26[152 * v46 - 144] = 0LL;
  v60 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v61 = *v60;
  if ( *v60 )
  {
    if ( v61 == 1 )
    {
      ++v60[32];
    }
    else if ( v61 == 2 )
    {
      ++v60[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v60 + 2)) )
    {
      *((_QWORD *)v60 + 1) = MEMORY[0xFFFFF78000000008];
      *v60 = 2;
      memset(v60 + 4, 0, 0x60uLL);
    }
    else
    {
      *v60 = 1;
      memset(v60 + 8, 0, 0x60uLL);
      v60[32] = 1;
    }
    v60[28] = 1;
  }
  v62 = &v147;
  v147 = 0LL;
  v63 = *(_QWORD *)(v145 + 48);
  v164[0] = *(_QWORD *)(v63 + 32);
  v164[1] = v146;
  v164[2] = v59;
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v63 + 40) + 24LL))(v164, v46);
  v65 = v137;
  while ( 2 )
  {
    v66 = (_DWORD *)v59[1];
    v67 = v59;
    v59 = (_QWORD *)*v59;
    if ( v66 )
    {
      v78 = v66[35];
      if ( v78 == -1073700844 )
      {
        v66[35] = 0;
      }
      else
      {
        if ( v78 != -1073741249 && v78 != 1073741862 && v78 != -1073741250 && v78 != -1073741790 && v78 != -1071513340 )
        {
          *v62 = (__int64)v66;
          v62 = (__int64 *)v66;
          v66[35] = 0;
          goto LABEL_68;
        }
        *((_QWORD *)v66 + 14) = 255LL;
      }
      v64 = *((unsigned int *)v67 + 12);
      v79 = (struct _NET_BUFFER *)*((_QWORD *)v66 + 1);
      v80 = v79->CurrentMdlOffset;
      if ( v80 < (unsigned int)v64 )
      {
        NdisRetreatNetBufferDataStart(v79, v64, 0, NetioAllocateMdl);
      }
      else
      {
        v79->DataOffset -= v64;
        v79->DataLength += v64;
        v79->CurrentMdlOffset = v80 - v64;
      }
      if ( v65 )
        *v65 = v66;
      else
        v127 = v66;
      v65 = v66;
    }
LABEL_68:
    if ( v59 )
      continue;
    break;
  }
  v137 = v65;
  if ( v147 )
  {
    *v62 = 0LL;
    LOBYTE(v64) = 1;
    NetioDereferenceNetBufferListChain(v147, v64);
  }
  v68 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v68 == 1 )
  {
    v14 = v68[32]-- == 1;
    if ( v14 )
      goto LABEL_73;
  }
  else if ( *v68 == 2 )
  {
    v14 = v68[28]-- == 1;
    if ( v14 )
LABEL_73:
      *v68 = 0;
  }
  v69 = v153;
  v70 = v154;
  v71 = a1;
  v72 = v46;
  v73 = CurrentProcessorNumber;
  **(_QWORD **)(v153 + *(_QWORD *)(a1 + 96)) += v72;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + v69) + 8LL) += v128;
  v74 = 192LL * CurrentProcessorNumber;
  *(_QWORD *)(v74 + *(_QWORD *)(v70 + 18192)) += v72;
  *(_QWORD *)(v74 + *(_QWORD *)(v70 + 18192) + 24) += v72;
  *(_QWORD *)(v74 + *(_QWORD *)(v70 + 18192) + 8) += v128;
  if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
  {
    v104 = *(_QWORD *)(p_OrderedPointer + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v104 + 144));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v104 + 384), &LockHandle);
    while ( *(_DWORD *)(v104 + 392) )
      ;
    v105 = *(_QWORD *)(p_OrderedPointer + 32);
    v106 = *(int **)(p_OrderedPointer + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v105
                                      + (unsigned int)(*(_DWORD *)(v105 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v105 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v105 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
      {
        IppDeleteAdaptiveTableEntry(v106 + 168);
        IppLeaveGroupAtFl(p_OrderedPointer);
      }
      IppAddressTrace(
        4u,
        (__int64)"Removing multicast group",
        *(int **)(*(_QWORD *)v106 + 40LL),
        **(_QWORD **)(p_OrderedPointer + 16),
        v106[2]);
      IppCleanupLocalAddress(p_OrderedPointer);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(int *)(v104 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v104 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v104 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v104);
  }
  else
  {
    v75 = *(_QWORD *)(p_OrderedPointer + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v75
                                      + (unsigned int)(*(_DWORD *)(v75 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v75 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v75 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      IppCleanupLocalAddress(p_OrderedPointer);
    }
  }
  v76 = (PIO_WORKITEM *)Context;
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) << 6)
                                   + *(_QWORD *)Context
                                   + 548),
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(v76[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v76);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v76);
  }
  v77 = v127;
  *v134 = 0;
  if ( v127 )
    goto LABEL_100;
}
