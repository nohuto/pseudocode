/*
 * XREFs of IpFlcReceivePreValidatedPackets @ 0x1C0020F50
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     TcpPreValidatedReceive @ 0x1C0023D50 (TcpPreValidatedReceive.c)
 *     IppFlcReceivePacketsCore @ 0x1C0032BF0 (IppFlcReceivePacketsCore.c)
 *     CarReleaseCacheAwareReference @ 0x1C003C890 (CarReleaseCacheAwareReference.c)
 *     IppDereferenceNlClient @ 0x1C0086D18 (IppDereferenceNlClient.c)
 *     IppAddressTrace @ 0x1C0088674 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00931D0 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C00BA794 (IppLeaveGroupAtFl.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppFindAddressInAddressSet @ 0x1C0169808 (IppFindAddressInAddressSet.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0170150 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C0171B58 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r13
  __int64 v3; // rsi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  unsigned __int16 v8; // bx
  ULONG CurrentProcessorNumber; // eax
  __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  signed __int32 v16; // eax
  NL_ADDRESS_TYPE (__stdcall *v17)(const UCHAR *); // rax
  int *v18; // rsi
  int v19; // eax
  int v20; // edx
  KIRQL v21; // r12
  __int64 v22; // rax
  PRTL_AVL_TABLE *v23; // rdi
  __int64 p_OrderedPointer; // r14
  PRTL_AVL_TABLE Parent; // rbx
  size_t v26; // r14
  unsigned int LockArray_high; // eax
  __int64 v28; // r8
  unsigned __int8 v29; // r10
  int v30; // esi
  _BYTE *v31; // r11
  int v32; // ebx
  __int64 v33; // rax
  _QWORD *v34; // r12
  struct _NET_BUFFER *v35; // rdi
  _QWORD *v36; // r8
  int *v37; // rcx
  unsigned __int8 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rsi
  SCOPE_LEVEL (__stdcall *v41)(const UCHAR *); // rax
  int v42; // eax
  int *v43; // rdx
  int *v44; // rcx
  int v45; // eax
  _QWORD *v46; // rcx
  bool v47; // zf
  char v48; // si
  char v49; // si
  unsigned int v50; // r8d
  ULONG DataLength; // ecx
  int v52; // esi
  ULONG v53; // edx
  ULONG v54; // r8d
  __int64 v55; // rcx
  int v56; // edx
  char v57; // al
  int v58; // eax
  __int64 *v59; // rax
  char v60; // al
  _QWORD *v61; // rbx
  int *v62; // rdi
  int v63; // eax
  __int64 *v64; // rsi
  __int64 v65; // rax
  __int64 v66; // rcx
  __int64 (__fastcall *v67)(); // rax
  __int64 v68; // rdx
  _QWORD *v69; // r13
  __int64 v70; // rdi
  _QWORD *v71; // rcx
  _DWORD *v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // r9
  ULONG v75; // r12d
  __int64 v76; // rcx
  __int64 v77; // r8
  PIO_WORKITEM *v78; // r10
  _QWORD *v79; // r8
  struct _NET_BUFFER *v80; // rcx
  unsigned int v81; // eax
  __int64 v82; // r8
  _DWORD *v83; // rbx
  unsigned int v84; // ebx
  _QWORD *v85; // rdi
  _QWORD *v86; // rax
  __int64 v87; // rax
  PRTL_AVL_TABLE *v88; // rdi
  PRTL_AVL_TABLE v89; // rbx
  size_t v90; // r12
  unsigned int v91; // eax
  __int64 v92; // rbx
  __int64 v93; // r8
  _DWORD *v94; // rdi
  int v95; // ecx
  int v96; // ebx
  int *v97; // r12
  int v98; // eax
  __int64 v99; // rcx
  _QWORD *v100; // r8
  _QWORD *v101; // r13
  _QWORD *v102; // r14
  __int64 v103; // r12
  _QWORD *v104; // rdx
  _DWORD *v105; // rcx
  __int64 v106; // r12
  __int64 v107; // r9
  __int64 v108; // rdx
  __int64 v109; // rcx
  PIO_WORKITEM *v110; // r10
  __int64 v111; // rdi
  int v112; // ecx
  struct _NET_BUFFER *v113; // rcx
  unsigned int CurrentMdlOffset; // eax
  struct _NET_BUFFER *v115; // rcx
  unsigned int v116; // edx
  int v117; // eax
  PIO_WORKITEM *v118; // rcx
  __int64 v119; // r12
  unsigned __int64 v120; // rdx
  signed __int32 v121; // eax
  __int64 v122; // rcx
  char *v123; // rsi
  int *v124; // rax
  PRTL_AVL_TABLE *v125; // r12
  unsigned __int16 v126; // cx
  PRTL_AVL_TABLE v127; // rsi
  size_t v128; // rax
  unsigned int v129; // eax
  __int64 v130; // r8
  char *v131; // rax
  char *v132; // rax
  int v133; // eax
  char *v134; // rax
  unsigned __int8 v135; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v136; // [rsp+31h] [rbp-CFh]
  unsigned int v137; // [rsp+34h] [rbp-CCh]
  ULONG v138; // [rsp+38h] [rbp-C8h]
  char v139; // [rsp+3Ch] [rbp-C4h]
  _TBYTE v140; // [rsp+3Eh] [rbp-C2h]
  ULONG v141; // [rsp+48h] [rbp-B8h]
  int v142; // [rsp+4Ch] [rbp-B4h] BYREF
  char *v143; // [rsp+50h] [rbp-B0h]
  _BYTE *v144; // [rsp+58h] [rbp-A8h]
  PVOID Context; // [rsp+60h] [rbp-A0h]
  unsigned int v146; // [rsp+68h] [rbp-98h]
  _QWORD *v147; // [rsp+70h] [rbp-90h]
  int *v148; // [rsp+78h] [rbp-88h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+80h] [rbp-80h] BYREF
  TABLE_SEARCH_RESULT v150; // [rsp+84h] [rbp-7Ch] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+88h] [rbp-78h] BYREF
  TABLE_SEARCH_RESULT v152; // [rsp+8Ch] [rbp-74h] BYREF
  int v153; // [rsp+90h] [rbp-70h]
  size_t v154; // [rsp+98h] [rbp-68h]
  __int64 v155; // [rsp+A0h] [rbp-60h]
  _QWORD *v156; // [rsp+A8h] [rbp-58h]
  int v157; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v158; // [rsp+B8h] [rbp-48h]
  int v159; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v160; // [rsp+C8h] [rbp-38h] BYREF
  void *Buf2; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v162; // [rsp+D8h] [rbp-28h]
  __int64 v163; // [rsp+E0h] [rbp-20h] BYREF
  PVOID NodeOrParent; // [rsp+E8h] [rbp-18h] BYREF
  PVOID v165; // [rsp+F0h] [rbp-10h] BYREF
  PVOID v166; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD *v167; // [rsp+100h] [rbp+0h]
  __int64 v168; // [rsp+108h] [rbp+8h]
  __int64 v169; // [rsp+110h] [rbp+10h]
  __int64 v170; // [rsp+118h] [rbp+18h]
  __int64 *v171; // [rsp+120h] [rbp+20h]
  __int64 *v172; // [rsp+128h] [rbp+28h]
  _QWORD v173[2]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v174[2]; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v175; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v176; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v177; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v178; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int8 v181; // [rsp+220h] [rbp+120h]
  unsigned __int8 v182; // [rsp+228h] [rbp+128h]
  KIRQL v183; // [rsp+228h] [rbp+128h]
  KIRQL v184; // [rsp+228h] [rbp+128h]

  v2 = *(__int64 **)(a1 + 8);
  v3 = a1;
  HIWORD(v140) = 0;
  v147 = 0LL;
  v137 = 0;
  v5 = *v2;
  v6 = v2[11];
  v141 = 0;
  v171 = v2;
  v7 = *(_QWORD *)(v5 + 40);
  v155 = v7;
  *(_QWORD *)&v140 = *(unsigned __int16 *)(v7 + 28);
  v8 = *(_WORD *)(v7 + 28) & 1;
  if ( v6
    && !*(_BYTE *)(v6 + 40)
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 16), 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(v3, a2);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2[11] + 16), 1u);
    return;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v10 = CurrentProcessorNumber;
  v11 = 2LL * v8;
  v138 = CurrentProcessorNumber;
  if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C01DFB08[4 * v11]) )
    goto LABEL_225;
  v12 = (unsigned __int8)byte_1C01DFB07[8 * v11];
  v146 = (unsigned __int8)byte_1C01DFB02[8 * v11];
  v136 = byte_1C01DFB06[8 * v11];
  v13 = (unsigned __int8)byte_1C01DFB04[8 * v11];
  v135 = byte_1C01DFB05[8 * v11];
  v168 = 8 * v10;
  v170 = v13;
  v14 = a2[14];
  v144 = (_BYTE *)*((_QWORD *)P + v10);
  v181 = *(_BYTE *)(v13 + v14);
  v15 = ((unsigned __int64)v181 << 6) + v7 + 504;
  v162 = v15;
  Context = *(PVOID *)(v15 + 48);
  if ( *v144 || *((_DWORD *)v2 + 106) )
    goto LABEL_225;
  do
  {
    v16 = *(_DWORD *)(v15 + 44);
    if ( (v16 & 1) != 0 )
      goto LABEL_225;
  }
  while ( v16 != _InterlockedCompareExchange((volatile signed __int32 *)(v15 + 44), v16 + 2, v16) );
  if ( (v2[50] & 1) != 0 )
  {
LABEL_225:
    v79 = 0LL;
    v75 = v10;
    goto LABEL_106;
  }
  v17 = *(NL_ADDRESS_TYPE (__stdcall **)(const UCHAR *))(v7 + 176);
  v158 = 0LL;
  v18 = (int *)(v12 + v14);
  v169 = v12;
  if ( v17 == Ipv4AddressType )
  {
    v19 = *v18;
    v20 = *v18 & 0xF0;
    if ( v20 != 224 && (unsigned int)(v19 - 1) <= 0xFFFFFFFD && (_BYTE)v19 != 0 && v20 != 240 )
    {
LABEL_13:
      v21 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 48) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 48, &v175);
        _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v175);
      }
      v22 = *v2;
      v23 = (PRTL_AVL_TABLE *)(v2 + 75);
      p_OrderedPointer = 0LL;
      v143 = 0LL;
      if ( v2[76] )
      {
        Parent = *v23;
        if ( *v23 != (PRTL_AVL_TABLE)v23 )
        {
          v26 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v22 + 40) + 16LL) + 6LL);
          do
          {
            if ( !memcmp(&Parent[1].BalancedRoot.Balance, v18, v26) )
            {
              p_OrderedPointer = (__int64)v143;
              NodeOrParent = Parent;
              SearchResult = TableFoundNode;
              goto LABEL_20;
            }
            Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          }
          while ( Parent != (PRTL_AVL_TABLE)v23 );
          p_OrderedPointer = (__int64)v143;
        }
        NodeOrParent = v2 + 75;
        Parent = 0LL;
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v131 = (char *)RtlLookupElementGenericTableFullAvl(*v23, v18 - 24, &NodeOrParent, &SearchResult);
        if ( !v131 )
          goto LABEL_22;
        Parent = (PRTL_AVL_TABLE)(v131 - 32);
      }
LABEL_20:
      if ( !Parent )
        goto LABEL_22;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
      v28 = *(_QWORD *)&Parent[-1].DeleteCount;
      v143 = (char *)&Parent[-1].OrderedPointer;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v28
                                        + *(_DWORD *)(v28 + 16) * (LockArray_high % *(_DWORD *)(v28 + 20))),
              2uLL) & 1) == 0 )
        goto LABEL_22;
LABEL_130:
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 24), 2uLL);
      goto LABEL_22;
    }
  }
  else if ( ((unsigned int (__fastcall *)(__int64))v17)(v12 + v14) == 1 )
  {
    goto LABEL_13;
  }
  if ( (*(unsigned int (__fastcall **)(int *))(v7 + 176))(v18) != 3 )
    goto LABEL_226;
  v21 = KfRaiseIrql(2u);
  v183 = v21;
  _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 48) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 48, &v176);
    _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v176);
  }
  v87 = *v2;
  v88 = (PRTL_AVL_TABLE *)(v2 + 84);
  p_OrderedPointer = 0LL;
  v143 = 0LL;
  if ( v2[85] )
  {
    v89 = *v88;
    if ( *v88 == (PRTL_AVL_TABLE)v88 )
    {
LABEL_125:
      v165 = v2 + 84;
      v89 = 0LL;
      v150 = TableInsertAsLeft;
    }
    else
    {
      v90 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v87 + 40) + 16LL) + 6LL);
      while ( memcmp(&v89[1].DepthOfTree, v18, v90) )
      {
        v89 = (PRTL_AVL_TABLE)v89->BalancedRoot.Parent;
        if ( v89 == (PRTL_AVL_TABLE)v88 )
          goto LABEL_125;
      }
      v165 = v89;
      v150 = TableFoundNode;
    }
    v21 = v183;
  }
  else
  {
    v132 = (char *)RtlLookupElementGenericTableFullAvl(*v88, v18 - 30, &v165, &v150);
    if ( !v132 )
      goto LABEL_22;
    v89 = (PRTL_AVL_TABLE)(v132 - 32);
  }
  if ( v89 )
  {
    v91 = HIDWORD(KeGetPcr()[1].LockArray);
    p_OrderedPointer = (__int64)&v89[-1].OrderedPointer;
    v28 = *(_QWORD *)&v89[-1].DeleteCount;
    v143 = (char *)&v89[-1].OrderedPointer;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v28 + *(_DWORD *)(v28 + 16) * (v91 % *(_DWORD *)(v28 + 20))),
            2uLL) & 1) != 0 )
      goto LABEL_130;
  }
LABEL_22:
  _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
  KeLowerIrql(v21);
  if ( !p_OrderedPointer )
  {
LABEL_226:
    IppDereferenceNlClient(Context);
    v79 = *(_QWORD **)((char *)&v140 + 2);
    v3 = a1;
    v75 = v138;
    goto LABEL_106;
  }
  if ( *(__int64 **)(p_OrderedPointer + 8) != v2
    || *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
  {
    IppDereferenceLocalAddress(p_OrderedPointer);
    goto LABEL_226;
  }
  v29 = v181;
  v30 = 20;
  v31 = v144;
  v32 = a1;
  if ( v181 != 6 )
    v30 = 8;
  v153 = v30;
  *v144 = 1;
  do
  {
    v33 = a2[14];
    v34 = a2 + 14;
    v35 = (struct _NET_BUFFER *)a2[1];
    v36 = (_QWORD *)(v33 + v169);
    v47 = (a2[27] & 0xFFFF00) == 0;
    v139 = *(_BYTE *)(v135 + v33);
    v37 = (int *)(v136 + v33);
    v172 = a2;
    v167 = a2 + 14;
    v148 = v37;
    v38 = *(_BYTE *)(v170 + v33);
    v182 = v38;
    Buf2 = (void *)(v33 + v169);
    if ( !v47 )
    {
      v39 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
      v37 = v148;
      if ( *((_DWORD *)a2 + 68) == *(_DWORD *)v39 )
      {
        v133 = *((_DWORD *)a2 + 52);
        ++*(_QWORD *)(v39 + 8);
        ++*(_QWORD *)(v39 + 8LL * (v133 & 0x7F) + 24);
      }
      else
      {
        ++*(_QWORD *)(v39 + 16);
      }
    }
    if ( !v158 )
    {
LABEL_33:
      v32 = 0;
      v40 = *(_QWORD *)(*v2 + 40);
      v41 = *(SCOPE_LEVEL (__stdcall **)(const UCHAR *))(v40 + 168);
      if ( v41 == Ipv4AddressScope )
      {
        v42 = *v37;
        v142 = v42;
        if ( v42 == -1 )
        {
          v45 = 2;
LABEL_42:
          if ( v45 == 14 )
          {
LABEL_43:
            v158 = v37;
            goto LABEL_44;
          }
          if ( *(_WORD *)(v40 + 28) == 23 )
          {
            if ( !*(_WORD *)v37
              && !*((_WORD *)v37 + 1)
              && !*((_WORD *)v37 + 2)
              && !*((_WORD *)v37 + 3)
              && !*((_WORD *)v37 + 4)
              && !*((_WORD *)v37 + 5)
              && !*((_WORD *)v37 + 6)
              && *((_WORD *)v37 + 7) == 256 )
            {
              goto LABEL_43;
            }
          }
          else if ( *(_BYTE *)v37 == 127 )
          {
            goto LABEL_43;
          }
          if ( v45 <= 1 )
          {
            v96 = *((_DWORD *)v2 + 2);
          }
          else if ( v45 >= 14 )
          {
            v96 = *(_DWORD *)*v2;
          }
          else
          {
            v37 = v148;
            v96 = *((_DWORD *)v2 + v45 + 192) & 0xFFFFFFF;
          }
          v32 = v96 & 0xFFFFFFF;
          goto LABEL_43;
        }
        v43 = &v142;
        v44 = &v142;
        if ( (v42 & 0xF0) == 0xE0 )
        {
          if ( ((unsigned __int8)&v142 & 3) != 0 )
          {
            v157 = v42;
            v44 = &v157;
          }
          v95 = *v44;
          if ( (v95 & 0xFFFFFF) != 0xE0 )
          {
            if ( (_WORD)v95 == 0xFFEF )
            {
              v45 = 4;
            }
            else
            {
              v45 = 14;
              if ( (_BYTE)v95 == 0xEF )
                v45 = 5;
            }
            goto LABEL_41;
          }
        }
        else
        {
          if ( ((unsigned __int8)&v142 & 3) != 0 )
          {
            v159 = v42;
            v43 = &v159;
          }
          if ( (unsigned __int16)*v43 != 0xFEA9 && (unsigned __int8)*v43 != 127 )
          {
            v45 = 14;
LABEL_41:
            v37 = v148;
            goto LABEL_42;
          }
        }
        v45 = 2;
        goto LABEL_41;
      }
      v45 = ((__int64 (*)(void))v41)();
      v36 = Buf2;
      v38 = v182;
      v29 = v181;
      v31 = v144;
      goto LABEL_41;
    }
    if ( LOWORD(v140) == 23 )
    {
      if ( v158[1] != *((_QWORD *)v37 + 1) || *v158 != *(_QWORD *)v37 )
        goto LABEL_33;
    }
    else if ( *(_DWORD *)v158 != *v37 )
    {
      goto LABEL_33;
    }
LABEL_44:
    v46 = **(_QWORD ***)(p_OrderedPointer + 16);
    if ( LOWORD(v140) == 23 )
    {
      if ( v46[1] != v36[1] )
        goto LABEL_174;
      v47 = *v46 == *v36;
    }
    else
    {
      v47 = *(_DWORD *)v46 == *(_DWORD *)v36;
    }
    if ( v47 )
    {
      v48 = 1;
      goto LABEL_48;
    }
LABEL_174:
    v48 = 0;
LABEL_48:
    v49 = v48 ^ 1;
    if ( !v49 && v38 == v29 && v137 != 32 )
      goto LABEL_51;
    v158 = 0LL;
    *(_QWORD *)&v31[152 * v137 - 144] = 0LL;
    v156 = v31 + 8;
    v97 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v98 = *v97;
    if ( *v97 )
    {
      if ( v98 == 1 )
      {
        ++v97[32];
      }
      else if ( v98 == 2 )
      {
        ++v97[28];
      }
    }
    else
    {
      if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v97 + 2)) )
      {
        *((_QWORD *)v97 + 1) = MEMORY[0xFFFFF78000000008];
        *v97 = 2;
        memset(v97 + 4, 0, 0x60uLL);
      }
      else
      {
        *v97 = 1;
        memset(v97 + 8, 0, 0x60uLL);
        v97[32] = 1;
      }
      v97[28] = 1;
    }
    v160 = 0LL;
    v99 = *(_QWORD *)(v162 + 48);
    v173[0] = *(_QWORD *)(v99 + 32);
    v173[1] = v156;
    v154 = (size_t)&v160;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v99 + 40) + 24LL))(v173, v137);
    v100 = v156;
    v101 = (_QWORD *)v154;
    v102 = v147;
    do
    {
      v103 = v100[1];
      v104 = v100;
      v100 = (_QWORD *)*v100;
      v156 = v100;
      if ( !v103 )
        continue;
      v112 = *(_DWORD *)(v103 + 140);
      if ( v112 == -1073700844 )
      {
        *(_DWORD *)(v103 + 140) = 0;
      }
      else
      {
        if ( (unsigned int)(v112 + 1073741250) > 1 && v112 != -1071513340 && v112 != -1073741790 && v112 != 1073741862 )
        {
          *v101 = v103;
          v101 = (_QWORD *)v103;
          *(_DWORD *)(v103 + 140) = 0;
          continue;
        }
        *(_QWORD *)(v103 + 112) = 255LL;
      }
      v113 = *(struct _NET_BUFFER **)(v103 + 8);
      v104 = (_QWORD *)*((unsigned int *)v104 + 12);
      CurrentMdlOffset = v113->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v104 )
      {
        NdisRetreatNetBufferDataStart(v113, (ULONG)v104, 0, NetioAllocateMdl);
        v100 = v156;
      }
      else
      {
        v113->DataOffset -= (unsigned int)v104;
        v113->DataLength += (unsigned int)v104;
        v113->CurrentMdlOffset = CurrentMdlOffset - (_DWORD)v104;
      }
      if ( v102 )
        *v102 = v103;
      else
        *(_QWORD *)((char *)&v140 + 2) = v103;
      v102 = (_QWORD *)v103;
    }
    while ( v100 );
    v147 = v102;
    p_OrderedPointer = (__int64)v143;
    v154 = (size_t)v101;
    v2 = v171;
    if ( v160 )
    {
      LOBYTE(v104) = 1;
      *(_QWORD *)v154 = 0LL;
      NetioDereferenceNetBufferListChain(v160, v104);
    }
    v105 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v105 == 1 )
    {
      v47 = v105[32]-- == 1;
      if ( v47 )
        goto LABEL_167;
    }
    else if ( *v105 == 2 )
    {
      v47 = v105[28]-- == 1;
      if ( v47 )
LABEL_167:
        *v105 = 0;
    }
    v106 = v155;
    v107 = v168;
    **(_QWORD **)(v168 + *(_QWORD *)(a1 + 96)) += v137;
    v108 = v141;
    *(_QWORD *)(*(_QWORD *)(v107 + *(_QWORD *)(a1 + 96)) + 8LL) += v141;
    v109 = 192LL * v138;
    *(_QWORD *)(v109 + *(_QWORD *)(v106 + 18208)) += v137;
    *(_QWORD *)(v109 + *(_QWORD *)(v106 + 18208) + 24) += v137;
    *(_QWORD *)(v109 + *(_QWORD *)(v106 + 18208) + 8) += v141;
    if ( *(_QWORD *)((char *)&v140 + 2) )
    {
      v110 = (PIO_WORKITEM *)Context;
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)Context
                                       + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) << 6)
                                       + 548),
             0xFFFFFFFE) == 3 )
      {
        if ( KeGetCurrentIrql() )
          IoQueueWorkItem(v110[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v110);
        else
          IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v110);
      }
      if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
      {
        v111 = *(_QWORD *)(p_OrderedPointer + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v111 + 144));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v111 + 384), &LockHandle);
        while ( *(_DWORD *)(v111 + 392) )
          ;
        v82 = *(_QWORD *)(p_OrderedPointer + 32);
        v83 = *(_DWORD **)(p_OrderedPointer + 8);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v82
                                          + (unsigned int)(*(_DWORD *)(v82 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v82 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v82 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
          {
            IppDeleteAdaptiveTableEntry(v83 + 168);
            IppLeaveGroupAtFl(p_OrderedPointer);
          }
          IppAddressTrace(
            4,
            (unsigned int)"Removing multicast group",
            *(_QWORD *)(*(_QWORD *)v83 + 40LL),
            **(_QWORD **)(p_OrderedPointer + 16),
            v83[2]);
          IppCleanupLocalAddress(p_OrderedPointer);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( *(int *)(v111 + 144) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v111 + 144), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v111 + 136),
            IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v111);
      }
      else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(p_OrderedPointer + 32), v108) )
      {
        IppCleanupLocalAddress(p_OrderedPointer);
      }
      v3 = a1;
      v79 = *(_QWORD **)((char *)&v140 + 2);
      v75 = v138;
      *v144 = 0;
      goto LABEL_106;
    }
    v141 = 0;
    v137 = 0;
    if ( v182 != v181 )
    {
      v181 = v182;
      v117 = 20;
      if ( v182 != 6 )
        v117 = 8;
      v118 = (PIO_WORKITEM *)Context;
      v153 = v117;
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)Context
                                       + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) << 6)
                                       + 548),
             0xFFFFFFFE) == 3 )
      {
        if ( KeGetCurrentIrql() )
          IoQueueWorkItem(v118[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v118);
        else
          IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v118);
      }
      v119 = v155;
      v120 = ((unsigned __int64)v182 << 6) + v155 + 504;
      v162 = v120;
      Context = *(PVOID *)(v120 + 48);
      while ( 1 )
      {
        v121 = *(_DWORD *)(v120 + 44);
        if ( (v121 & 1) != 0 )
          break;
        if ( v121 == _InterlockedCompareExchange((volatile signed __int32 *)(v120 + 44), v121 + 2, v121) )
          goto LABEL_193;
      }
      IppDereferenceLocalAddress(p_OrderedPointer);
      v3 = a1;
      v79 = 0LL;
      v75 = v138;
      *v144 = 0;
LABEL_106:
      v84 = 0;
      v85 = a2;
      if ( a2 )
      {
        do
        {
          v115 = (struct _NET_BUFFER *)v85[1];
          v85[14] = 0LL;
          v116 = v115->CurrentMdlOffset + 14;
          if ( v116 >= *(_DWORD *)(v115->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v115, 0xEu, 0, 0LL);
          }
          else
          {
            v115->DataOffset += 14;
            v115->DataLength -= 14;
            v115->CurrentMdlOffset = v116;
          }
          v85 = (_QWORD *)*v85;
          ++v84;
        }
        while ( v85 );
        v79 = *(_QWORD **)((char *)&v140 + 2);
      }
      if ( v79 )
      {
        v86 = v79;
        do
        {
          v86 = (_QWORD *)*v86;
          ++v84;
        }
        while ( v86 );
        *v147 = a2;
        a2 = v79;
      }
      if ( TcpipPerfDiagCounters )
      {
        if ( LOWORD(v140) == 2 )
          *((_QWORD *)TcpipPerfDiagCounters + 11 * v75 + 3) += v84;
      }
      LOBYTE(v79) = 1;
      IppFlcReceivePacketsCore(v3, a2, v79, 0LL);
      return;
    }
    v119 = v155;
LABEL_193:
    if ( v49 )
    {
      if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(p_OrderedPointer);
      }
      else
      {
        v122 = *(_QWORD *)(p_OrderedPointer + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v122
                                          + (unsigned int)(*(_DWORD *)(v122 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v122 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v122 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          IppCleanupLocalAddress(p_OrderedPointer);
        }
      }
      v123 = (char *)Buf2;
      if ( (*(unsigned int (__fastcall **)(void *))(v119 + 176))(Buf2) == 1 )
      {
        p_OrderedPointer = IppFindAddressInAddressSet(v2, v123, 1LL);
        v143 = (char *)p_OrderedPointer;
        goto LABEL_211;
      }
      if ( (*(unsigned int (__fastcall **)(char *))(v119 + 176))(v123) == 3 )
      {
        v184 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v2 + 48) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2 + 48, &v177);
          _InterlockedIncrement((volatile signed __int32 *)v2 + 98);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v177);
        }
        v124 = (int *)*v2;
        v125 = (PRTL_AVL_TABLE *)(v2 + 84);
        p_OrderedPointer = 0LL;
        v143 = 0LL;
        v126 = *(_WORD *)(*(_QWORD *)(*((_QWORD *)v124 + 5) + 16LL) + 6LL);
        if ( v2[85] )
        {
          v127 = *v125;
          if ( *v125 == (PRTL_AVL_TABLE)v125 )
          {
LABEL_270:
            v166 = v2 + 84;
            v127 = 0LL;
            v152 = TableInsertAsLeft;
          }
          else
          {
            v128 = v126;
            v154 = v126;
            while ( memcmp(&v127[1].DepthOfTree, Buf2, v128) )
            {
              v127 = (PRTL_AVL_TABLE)v127->BalancedRoot.Parent;
              v128 = v154;
              if ( v127 == (PRTL_AVL_TABLE)v125 )
                goto LABEL_270;
            }
            v166 = v127;
            v152 = TableFoundNode;
          }
LABEL_207:
          if ( v127 )
          {
            v129 = HIDWORD(KeGetPcr()[1].LockArray);
            p_OrderedPointer = (__int64)&v127[-1].OrderedPointer;
            v130 = *(_QWORD *)&v127[-1].DeleteCount;
            v143 = (char *)&v127[-1].OrderedPointer;
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v130
                                              + *(_DWORD *)(v130 + 16) * (v129 % *(_DWORD *)(v130 + 20))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v130 + 24), 2uLL);
          }
        }
        else
        {
          v134 = (char *)RtlLookupElementGenericTableFullAvl(*v125, v123 - 120, &v166, &v152);
          if ( v134 )
          {
            v127 = (PRTL_AVL_TABLE)(v134 - 32);
            goto LABEL_207;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)v2 + 98);
        KeLowerIrql(v184);
LABEL_211:
        if ( p_OrderedPointer )
        {
          if ( *(__int64 **)(p_OrderedPointer + 8) == v2 )
            goto LABEL_213;
          IppDereferenceLocalAddress(p_OrderedPointer);
        }
      }
      IppDereferenceNlClient(Context);
      v3 = a1;
      v79 = 0LL;
      v75 = v138;
      *v144 = 0;
      goto LABEL_106;
    }
LABEL_213:
    v34 = v167;
LABEL_51:
    v50 = v146;
    DataLength = v35->DataLength;
    v52 = v153;
    v141 = DataLength + v141 - 14;
    v53 = v153 + v146 + 14;
    if ( v53 )
    {
      v54 = v53 + v35->CurrentMdlOffset;
      if ( v54 >= *(_DWORD *)(v35->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v35, v53, 0, 0LL);
      }
      else
      {
        v35->DataOffset += v53;
        v35->CurrentMdlOffset = v54;
        v35->DataLength = DataLength - v53;
      }
      v50 = v146;
    }
    v31 = v144;
    v55 = 152LL * v137;
    v56 = ++v137;
    *(_QWORD *)&v144[v55 + 8] = &v144[v55 + 160];
    v57 = v31[v55 + 24] & 0xFE;
    *(_QWORD *)&v31[v55 + 16] = a2;
    v31[v55 + 25] = 0;
    v31[v55 + 24] = v57 | 8;
    *(_QWORD *)&v31[v55 + 32] = v148;
    *(_DWORD *)&v31[v55 + 28] = v32;
    *(_QWORD *)&v31[v55 + 40] = p_OrderedPointer;
    if ( *(_DWORD *)(p_OrderedPointer + 24) == 1 )
      v58 = *(_DWORD *)(p_OrderedPointer + 156);
    else
      v58 = 0;
    v29 = v181;
    *(_DWORD *)&v31[v55 + 48] = v58;
    *(_DWORD *)&v31[v55 + 56] = v52 + v50;
    *(_DWORD *)&v31[v55 + 52] = v181;
    *(_QWORD *)&v31[v55 + 64] = v2;
    *(_DWORD *)&v31[v55 + 72] = *(_DWORD *)(a1 + 24);
    *(_QWORD *)&v31[v55 + 80] = *v34 + v50;
    v59 = v172;
    *(_QWORD *)&v31[v55 + 88] = 0LL;
    a2 = (__int64 *)*a2;
    *v34 = 0LL;
    *v59 = 0LL;
    *((_DWORD *)v59 + 35) = 261;
    v60 = v139 & 0x1F;
    if ( (unsigned int)(v139 & 0x1F) < *((_BYTE *)v2 + 459) && v60 )
      *((_BYTE *)v2 + 459) = v60;
  }
  while ( a2 );
  v61 = v31 + 8;
  *(_QWORD *)&v31[152 * (v56 - 1) + 8] = 0LL;
  v62 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v63 = *v62;
  if ( *v62 )
  {
    if ( v63 == 1 )
    {
      ++v62[32];
    }
    else if ( v63 == 2 )
    {
      ++v62[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v62 + 2)) )
    {
      *((_QWORD *)v62 + 1) = MEMORY[0xFFFFF78000000008];
      *v62 = 2;
      memset(v62 + 4, 0, 0x60uLL);
    }
    else
    {
      *v62 = 1;
      memset(v62 + 8, 0, 0x60uLL);
      v62[32] = 1;
    }
    v62[28] = 1;
  }
  v64 = &v163;
  v163 = 0LL;
  v65 = *(_QWORD *)(v162 + 48);
  v66 = *(_QWORD *)(v65 + 32);
  v174[0] = v66;
  v174[1] = v61;
  v67 = *(__int64 (__fastcall **)())(*(_QWORD *)(v65 + 40) + 24LL);
  if ( v67 == TcpNlClientReceivePreValidatedDatagrams )
    TcpPreValidatedReceive(v66, v61, v137);
  else
    ((void (__fastcall *)(_QWORD *, _QWORD))v67)(v174, v137);
  v69 = v147;
  while ( 2 )
  {
    v70 = v61[1];
    v71 = v61;
    v61 = (_QWORD *)*v61;
    if ( v70 )
    {
      v68 = *(unsigned int *)(v70 + 140);
      if ( (_DWORD)v68 == -1073700844 )
      {
        *(_DWORD *)(v70 + 140) = 0;
      }
      else
      {
        if ( (unsigned int)(v68 + 1073741250) > 1
          && (_DWORD)v68 != 1073741862
          && (_DWORD)v68 != -1073741790
          && (_DWORD)v68 != -1071513340 )
        {
          *v64 = v70;
          v64 = (__int64 *)v70;
          *(_DWORD *)(v70 + 140) = 0;
          goto LABEL_67;
        }
        *(_QWORD *)(v70 + 112) = 255LL;
      }
      v68 = *((unsigned int *)v71 + 12);
      v80 = *(struct _NET_BUFFER **)(v70 + 8);
      v81 = v80->CurrentMdlOffset;
      if ( v81 < (unsigned int)v68 )
      {
        NdisRetreatNetBufferDataStart(v80, v68, 0, NetioAllocateMdl);
      }
      else
      {
        v80->DataOffset -= v68;
        v80->DataLength += v68;
        v80->CurrentMdlOffset = v81 - v68;
      }
      if ( v69 )
        *v69 = v70;
      else
        *(_QWORD *)((char *)&v140 + 2) = v70;
      v69 = (_QWORD *)v70;
    }
LABEL_67:
    if ( v61 )
      continue;
    break;
  }
  v147 = v69;
  if ( v163 )
  {
    *v64 = 0LL;
    LOBYTE(v68) = 1;
    NetioDereferenceNetBufferListChain(v163, v68);
  }
  v72 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v72 == 1 )
  {
    v47 = v72[32]-- == 1;
    if ( v47 )
      goto LABEL_72;
  }
  else if ( *v72 == 2 )
  {
    v47 = v72[28]-- == 1;
    if ( v47 )
LABEL_72:
      *v72 = 0;
  }
  v73 = v168;
  v74 = v155;
  v3 = a1;
  v75 = v138;
  **(_QWORD **)(v168 + *(_QWORD *)(a1 + 96)) += v137;
  *(_QWORD *)(*(_QWORD *)(v73 + *(_QWORD *)(a1 + 96)) + 8LL) += v141;
  v76 = 192LL * v138;
  *(_QWORD *)(v76 + *(_QWORD *)(v74 + 18208)) += v137;
  *(_QWORD *)(v76 + *(_QWORD *)(v74 + 18208) + 24) += v137;
  *(_QWORD *)(v76 + *(_QWORD *)(v74 + 18208) + 8) += v141;
  if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
  {
    v92 = *(_QWORD *)(p_OrderedPointer + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v92 + 144));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v92 + 384), &v178);
    while ( *(_DWORD *)(v92 + 392) )
      ;
    v93 = *(_QWORD *)(p_OrderedPointer + 32);
    v94 = *(_DWORD **)(p_OrderedPointer + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v93
                                      + (unsigned int)(*(_DWORD *)(v93 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v93 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v93 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
      {
        IppDeleteAdaptiveTableEntry(v94 + 168);
        IppLeaveGroupAtFl(p_OrderedPointer);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v94 + 40LL),
        **(_QWORD **)(p_OrderedPointer + 16),
        v94[2]);
      IppCleanupLocalAddress(p_OrderedPointer);
    }
    KeReleaseInStackQueuedSpinLock(&v178);
    if ( *(int *)(v92 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v92 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v92 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v92);
  }
  else
  {
    v77 = *(_QWORD *)(p_OrderedPointer + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v77
                                      + (unsigned int)(*(_DWORD *)(v77 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v77 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v77 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      IppCleanupLocalAddress(p_OrderedPointer);
    }
  }
  v78 = (PIO_WORKITEM *)Context;
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) << 6)
                                   + *(_QWORD *)Context
                                   + 548),
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(v78[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v78);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v78);
  }
  v79 = *(_QWORD **)((char *)&v140 + 2);
  *v144 = 0;
  if ( *(_QWORD *)((char *)&v140 + 2) )
    goto LABEL_106;
}
