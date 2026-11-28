/*
 * XREFs of IpFlcReceivePreValidatedPackets @ 0x1C0054D80
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00829C0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppLeaveGroupAtFl @ 0x1C00973D0 (IppLeaveGroupAtFl.c)
 *     IppDereferenceNlClient @ 0x1C00A65B0 (IppDereferenceNlClient.c)
 *     IppAddressTrace @ 0x1C00A8BFC (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B07B8 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppFindAddressInAddressSet @ 0x1C0164850 (IppFindAddressInAddressSet.c)
 *     IppDeliverPreValidatedListToProtocol @ 0x1C0166C04 (IppDeliverPreValidatedListToProtocol.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C016C93C (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, __int64 *a2)
{
  __int64 v2; // rsi
  __int64 v4; // r15
  _QWORD *v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int16 v8; // r13
  __int64 v9; // r8
  __int64 v10; // rdx
  _BYTE *v11; // r15
  unsigned __int64 v12; // r9
  signed __int32 v13; // eax
  char *v14; // r13
  PRTL_AVL_TABLE *v15; // r14
  __int64 p_OrderedPointer; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  PRTL_AVL_TABLE Parent; // rbx
  size_t v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  KIRQL v23; // r10
  int v24; // ebx
  int v25; // r11d
  __int64 v26; // rax
  _QWORD *v27; // r8
  _QWORD *v28; // r13
  __int64 v29; // rdx
  __int64 v30; // r14
  int v31; // r8d
  _QWORD *v32; // rcx
  bool v33; // zf
  char v34; // r13
  unsigned int v35; // r14d
  __int64 v36; // r13
  PNET_BUFFER v37; // r10
  unsigned int v38; // r8d
  ULONG DataLength; // ecx
  ULONG v40; // edx
  ULONG v41; // r8d
  __int64 v42; // rax
  unsigned int v43; // r14d
  __int64 v44; // rcx
  int v45; // eax
  _QWORD *v46; // rdx
  __int64 v47; // rax
  __int64 *v48; // rax
  char v49; // al
  __int64 v50; // rax
  _QWORD *v51; // r14
  int *v52; // rbx
  int v53; // eax
  __int64 *v54; // r12
  __int64 v55; // rcx
  _QWORD *v56; // rsi
  _QWORD *v57; // rdx
  _DWORD *v58; // rbx
  _DWORD *v59; // rcx
  bool v60; // zf
  __int64 v61; // r9
  _QWORD *v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // r8
  PIO_WORKITEM *v65; // r10
  bool v66; // zf
  int v67; // ecx
  struct _NET_BUFFER *v68; // rcx
  unsigned int CurrentMdlOffset; // eax
  unsigned int v70; // edi
  _QWORD *i; // rbx
  _QWORD *v72; // rax
  __int64 v73; // rax
  __int64 v74; // rcx
  size_t v75; // rax
  __int64 v76; // rbx
  __int64 v77; // r8
  _DWORD *v78; // r14
  BOOLEAN v79; // al
  int v80; // ebx
  struct _NET_BUFFER *v81; // rcx
  char *v82; // rdx
  TABLE_SEARCH_RESULT *p_SearchResult; // r9
  PVOID *p_NodeOrParent; // r8
  char *v85; // rax
  int v86; // eax
  int v87; // ecx
  __int64 v88; // r9
  __int64 v89; // r8
  _QWORD *v90; // rcx
  __int64 v91; // rcx
  int v92; // ecx
  _QWORD *v93; // rdi
  __int64 v94; // r8
  __int64 AddressInAddressSet; // rax
  __int16 v96; // [rsp+40h] [rbp-C0h]
  unsigned int v97; // [rsp+44h] [rbp-BCh]
  char v98; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v99; // [rsp+4Ah] [rbp-B6h]
  unsigned __int16 v100; // [rsp+4Ch] [rbp-B4h]
  ULONG v101; // [rsp+50h] [rbp-B0h]
  __int64 v102; // [rsp+58h] [rbp-A8h] BYREF
  ULONG CurrentProcessorNumber; // [rsp+60h] [rbp-A0h]
  PVOID Context; // [rsp+68h] [rbp-98h]
  unsigned int v105; // [rsp+70h] [rbp-90h]
  _QWORD *v106; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v107; // [rsp+80h] [rbp-80h]
  int v108; // [rsp+88h] [rbp-78h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+8Ch] [rbp-74h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+90h] [rbp-70h] BYREF
  __int64 v111; // [rsp+98h] [rbp-68h]
  _QWORD *v112; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v113; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v114; // [rsp+B0h] [rbp-50h]
  PRTL_AVL_TABLE v115; // [rsp+B8h] [rbp-48h] BYREF
  PVOID NodeOrParent; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v117; // [rsp+C8h] [rbp-38h]
  __int64 v118; // [rsp+D0h] [rbp-30h]
  PNET_BUFFER NetBuffer; // [rsp+D8h] [rbp-28h]
  _QWORD *v120; // [rsp+E0h] [rbp-20h]
  _QWORD *v121; // [rsp+E8h] [rbp-18h]
  __int64 *v122; // [rsp+F0h] [rbp-10h]
  _QWORD v123[2]; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v124; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v125; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  __int64 *v128; // [rsp+1A8h] [rbp+A8h]
  KIRQL v129; // [rsp+1B0h] [rbp+B0h]
  KIRQL NewIrql; // [rsp+1B8h] [rbp+B8h]
  KIRQL NewIrqla; // [rsp+1B8h] [rbp+B8h]

  v2 = *(_QWORD *)(a1 + 8);
  v4 = a1;
  v5 = 0LL;
  v106 = 0LL;
  v112 = 0LL;
  v6 = *(_QWORD *)(v2 + 88);
  v97 = 0;
  v101 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v111 = v7;
  v8 = *(_WORD *)(v7 + 28);
  v96 = v8;
  if ( v6
    && !*(_BYTE *)(v6 + 40)
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 16), 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(v4, a2);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v2 + 88) + 16LL), 1u);
    return;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C01CAA80[8 * (v8 & 1)]) )
    goto LABEL_81;
  v9 = (unsigned __int8)byte_1C01CAA7F[16 * (v8 & 1)];
  v10 = a2[14];
  v105 = (unsigned __int8)byte_1C01CAA7A[16 * (v8 & 1)];
  v100 = (unsigned __int8)byte_1C01CAA7E[16 * (v8 & 1)];
  v99 = (unsigned __int8)byte_1C01CAA7D[16 * (v8 & 1)];
  v118 = (unsigned __int8)byte_1C01CAA7C[16 * (v8 & 1)];
  v11 = (_BYTE *)*((_QWORD *)qword_1C01D01F0 + CurrentProcessorNumber);
  v129 = *(_BYTE *)(v118 + v10);
  v12 = ((unsigned __int64)v129 << 6) + v7 + 488;
  v114 = v12;
  Context = *(PVOID *)(v12 + 48);
  if ( *v11 || *(_DWORD *)(v2 + 424) )
    goto LABEL_80;
  do
  {
    v13 = *(_DWORD *)(v12 + 44);
    if ( (v13 & 1) != 0 )
      goto LABEL_186;
  }
  while ( v13 != _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 44), v13 + 2, v13) );
  if ( (*(_BYTE *)(v2 + 400) & 1) != 0 )
  {
LABEL_186:
    v5 = v106;
    goto LABEL_80;
  }
  v117 = v9;
  v14 = (char *)(v9 + v10);
  v113 = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64))(v7 + 176))(v9 + v10) == 1 )
  {
    NewIrql = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)(v2 + 392), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 384)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 392));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 384), &v124);
      _InterlockedAdd((volatile signed __int32 *)(v2 + 392), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v124);
    }
    v15 = (PRTL_AVL_TABLE *)(v2 + 600);
    p_OrderedPointer = 0LL;
    v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 16LL);
    v18 = *(unsigned __int16 *)(v17 + 6);
    if ( *(_QWORD *)(v2 + 608) )
    {
      Parent = *v15;
      if ( *v15 != (PRTL_AVL_TABLE)v15 )
      {
        v20 = *(unsigned __int16 *)(v17 + 6);
        v107 = (_QWORD *)v18;
        while ( memcmp(&Parent[1].BalancedRoot.Balance, v14, v20) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          v20 = (size_t)v107;
          if ( Parent == (PRTL_AVL_TABLE)v15 )
            goto LABEL_138;
        }
        v115 = Parent;
        v108 = 1;
        goto LABEL_17;
      }
LABEL_138:
      v115 = (PRTL_AVL_TABLE)(v2 + 600);
      v108 = 2;
LABEL_143:
      Parent = 0LL;
      goto LABEL_17;
    }
    v82 = v14 - 96;
    p_SearchResult = (TABLE_SEARCH_RESULT *)&v108;
    p_NodeOrParent = (PVOID *)&v115;
LABEL_140:
    v85 = (char *)RtlLookupElementGenericTableFullAvl(*v15, v82, p_NodeOrParent, p_SearchResult);
    if ( v85 )
    {
      Parent = (PRTL_AVL_TABLE)(v85 - 32);
      goto LABEL_17;
    }
    goto LABEL_143;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(v7 + 176))(v14) != 3 )
  {
LABEL_185:
    IppDereferenceNlClient(Context);
    v5 = v106;
    goto LABEL_79;
  }
  NewIrql = KfRaiseIrql(2u);
  _InterlockedAdd((volatile signed __int32 *)(v2 + 392), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 384)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 392));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 384), &v125);
    _InterlockedAdd((volatile signed __int32 *)(v2 + 392), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v125);
  }
  v15 = (PRTL_AVL_TABLE *)(v2 + 672);
  p_OrderedPointer = 0LL;
  v73 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 16LL);
  v74 = *(unsigned __int16 *)(v73 + 6);
  if ( !*(_QWORD *)(v2 + 680) )
  {
    v82 = v14 - 120;
    p_SearchResult = &SearchResult;
    p_NodeOrParent = &NodeOrParent;
    goto LABEL_140;
  }
  Parent = *v15;
  if ( *v15 == (PRTL_AVL_TABLE)v15 )
  {
LABEL_142:
    NodeOrParent = (PVOID)(v2 + 672);
    SearchResult = TableInsertAsLeft;
    goto LABEL_143;
  }
  v75 = *(unsigned __int16 *)(v73 + 6);
  v107 = (_QWORD *)v74;
  while ( memcmp(&Parent[1].DepthOfTree, v14, v75) )
  {
    Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
    v75 = (size_t)v107;
    if ( Parent == (PRTL_AVL_TABLE)v15 )
      goto LABEL_142;
  }
  NodeOrParent = Parent;
  SearchResult = TableFoundNode;
LABEL_17:
  if ( Parent )
  {
    p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
    v21 = *(_QWORD *)&Parent[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v21
                                      + (unsigned int)(*(_DWORD *)(v21 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v21 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 24), 2uLL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 392));
  KeLowerIrql(NewIrql);
  if ( !p_OrderedPointer )
    goto LABEL_185;
  if ( *(_QWORD *)(p_OrderedPointer + 8) != v2
    || *(_DWORD *)(p_OrderedPointer + 24) == 1 && *(int *)(p_OrderedPointer + 104) < 3 )
  {
    IppDereferenceLocalAddress(p_OrderedPointer);
    goto LABEL_185;
  }
  v23 = v129;
  v24 = a1;
  *v11 = 1;
  v25 = 8;
  if ( v129 == 6 )
    v25 = 20;
  LODWORD(v102) = v25;
  do
  {
    NetBuffer = (PNET_BUFFER)a2[1];
    v121 = a2 + 14;
    v26 = a2[14];
    v27 = (_QWORD *)(v26 + v117);
    v122 = a2;
    v33 = (a2[27] & 0xFFFF00) == 0;
    v107 = (_QWORD *)(v26 + v117);
    v28 = (_QWORD *)(v100 + v26);
    v98 = *(_BYTE *)(v99 + v26);
    v120 = v28;
    LOBYTE(v22) = *(_BYTE *)(v118 + v26);
    NewIrqla = v22;
    if ( !v33 )
    {
      v29 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
      if ( *((_DWORD *)a2 + 68) == *(_DWORD *)v29 )
      {
        v86 = *((_DWORD *)a2 + 52);
        ++*(_QWORD *)(v29 + 8);
        ++*(_QWORD *)(v29 + 8LL * (v86 & 0x7F) + 24);
      }
      else
      {
        ++*(_QWORD *)(v29 + 16);
      }
    }
    if ( !v113 )
    {
LABEL_31:
      v24 = 0;
      v30 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
      v31 = (*(__int64 (__fastcall **)(_QWORD *))(v30 + 168))(v28);
      if ( v31 == 14 )
      {
LABEL_32:
        v27 = v107;
        LOBYTE(v22) = NewIrqla;
        v25 = v102;
        v23 = v129;
        v113 = v28;
        goto LABEL_33;
      }
      if ( *(_WORD *)(v30 + 28) == 23 )
      {
        v79 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v28);
      }
      else
      {
        if ( *(_BYTE *)v28 == 127 )
          goto LABEL_32;
        v79 = 0;
      }
      if ( !v79 )
      {
        if ( v31 <= 1 )
        {
          v80 = *(_DWORD *)(v2 + 8);
        }
        else if ( v31 >= 14 )
        {
          v80 = **(_DWORD **)v2;
        }
        else
        {
          v80 = *(_DWORD *)(v2 + 4LL * (v31 - 2) + 776) & 0xFFFFFFF;
        }
        v24 = v80 & 0xFFFFFFF;
      }
      goto LABEL_32;
    }
    if ( v96 == 23 )
    {
      if ( v113[1] != v28[1] )
        goto LABEL_31;
      v66 = *v113 == *v28;
    }
    else
    {
      v66 = *(_DWORD *)v113 == *(_DWORD *)v28;
    }
    if ( !v66 )
      goto LABEL_31;
LABEL_33:
    v32 = **(_QWORD ***)(p_OrderedPointer + 16);
    if ( v96 == 23 )
    {
      if ( v32[1] != v27[1] )
      {
LABEL_149:
        v34 = 1;
LABEL_150:
        v35 = v97;
        goto LABEL_151;
      }
      v33 = *v32 == *v27;
    }
    else
    {
      v33 = *(_DWORD *)v32 == *(_DWORD *)v27;
    }
    if ( !v33 )
      goto LABEL_149;
    v34 = 0;
    if ( (_BYTE)v22 != v23 )
      goto LABEL_150;
    v35 = v97;
    if ( v97 != 32 )
      goto LABEL_38;
LABEL_151:
    v113 = 0LL;
    v87 = v114;
    *(_QWORD *)&v11[152 * v35 - 144] = 0LL;
    IppDeliverPreValidatedListToProtocol(v87, (_DWORD)v11 + 8, v35, v22, (__int64)&v106, (__int64)&v112);
    v88 = CurrentProcessorNumber;
    v89 = v35;
    v5 = v106;
    v90 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
    *v90 += v89;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v88) + 8LL) += v101;
    v91 = 3 * v88;
    v22 = v111;
    v91 <<= 6;
    *(_QWORD *)(v91 + *(_QWORD *)(v111 + 18184)) += v89;
    *(_QWORD *)(v91 + *(_QWORD *)(v22 + 18184) + 24) += v89;
    *(_QWORD *)(v91 + *(_QWORD *)(v22 + 18184) + 8) += v101;
    if ( v5 )
    {
      IppDereferenceNlClient(Context);
LABEL_169:
      IppDereferenceLocalAddress(p_OrderedPointer);
      goto LABEL_165;
    }
    v101 = 0;
    if ( NewIrqla != v129 )
    {
      v92 = 8;
      v129 = NewIrqla;
      if ( NewIrqla == 6 )
        v92 = 20;
      LODWORD(v102) = v92;
      IppDereferenceNlClient(Context);
      v114 = ((unsigned __int64)NewIrqla << 6) + v111 + 488;
      Context = *(PVOID *)(v114 + 48);
      if ( !RoReferenceEx((volatile signed __int32 *)(v114 + 44)) )
        goto LABEL_169;
    }
    if ( !v34 )
    {
      v25 = v102;
      v35 = 0;
LABEL_38:
      v36 = v111;
      goto LABEL_39;
    }
    IppDereferenceLocalAddress(p_OrderedPointer);
    v36 = v111;
    v93 = v107;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(v111 + 176))(v107) == 1 )
    {
      v94 = 1LL;
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(v36 + 176))(v93) != 3 )
        goto LABEL_164;
      v94 = 3LL;
    }
    AddressInAddressSet = IppFindAddressInAddressSet(v2, v93, v94);
    p_OrderedPointer = AddressInAddressSet;
    if ( !AddressInAddressSet )
      goto LABEL_164;
    if ( *(_QWORD *)(AddressInAddressSet + 8) != v2 )
    {
      IppDereferenceLocalAddress(AddressInAddressSet);
LABEL_164:
      IppDereferenceNlClient(Context);
LABEL_165:
      *v11 = 0;
LABEL_79:
      v8 = v96;
LABEL_80:
      v4 = a1;
LABEL_81:
      v70 = 0;
      for ( i = a2; i; ++v70 )
      {
        v81 = (struct _NET_BUFFER *)i[1];
        i[14] = 0LL;
        NetioAdvanceNetBuffer(v81, 0xEu);
        i = (_QWORD *)*i;
      }
      if ( v5 )
      {
        v72 = v5;
        do
        {
          v72 = (_QWORD *)*v72;
          ++v70;
        }
        while ( v72 );
        *v112 = a2;
        a2 = v5;
      }
      if ( TcpipPerfDiagCounters )
      {
        if ( v8 == 2 )
          *((_QWORD *)TcpipPerfDiagCounters + 11 * CurrentProcessorNumber + 3) += v70;
      }
      IppFlcReceivePacketsCore(v4, a2, 1, 0);
      return;
    }
    v25 = v102;
    v35 = 0;
LABEL_39:
    v37 = NetBuffer;
    v38 = v105;
    DataLength = NetBuffer->DataLength;
    v101 = DataLength + v101 - 14;
    v40 = v25 + v105 + 14;
    if ( v40 )
    {
      v41 = v40 + NetBuffer->CurrentMdlOffset;
      if ( v41 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(NetBuffer, v40, 0, 0LL);
        v25 = v102;
      }
      else
      {
        NetBuffer->DataOffset += v40;
        v37->CurrentMdlOffset = v41;
        v37->DataLength = DataLength - v40;
      }
      v38 = v105;
    }
    v42 = v35;
    v43 = v35 + 1;
    v44 = 152 * v42;
    v97 = v43;
    *(_QWORD *)&v11[v44 + 8] = &v11[152 * v42 + 160];
    LOBYTE(v42) = v11[152 * v42 + 24] & 0xFE;
    *(_QWORD *)&v11[v44 + 16] = a2;
    v11[v44 + 25] = 0;
    v11[v44 + 24] = v42 | 8;
    *(_QWORD *)&v11[v44 + 32] = v120;
    *(_DWORD *)&v11[v44 + 28] = v24;
    *(_QWORD *)&v11[v44 + 40] = p_OrderedPointer;
    if ( *(_DWORD *)(p_OrderedPointer + 24) == 1 )
      v45 = *(_DWORD *)(p_OrderedPointer + 156);
    else
      v45 = 0;
    v46 = v121;
    v23 = v129;
    *(_DWORD *)&v11[v44 + 48] = v45;
    *(_DWORD *)&v11[v44 + 56] = v25 + v38;
    *(_DWORD *)&v11[v44 + 52] = v129;
    *(_QWORD *)&v11[v44 + 64] = v2;
    *(_DWORD *)&v11[v44 + 72] = *(_DWORD *)(a1 + 24);
    v47 = *v46 + v38;
    *(_QWORD *)&v11[v44 + 88] = 0LL;
    *(_QWORD *)&v11[v44 + 80] = v47;
    v48 = v122;
    a2 = (__int64 *)*a2;
    *v46 = 0LL;
    v128 = a2;
    *v48 = 0LL;
    *((_DWORD *)v48 + 35) = 261;
    v49 = v98 & 0x1F;
    if ( (unsigned int)(v98 & 0x1F) < *(_BYTE *)(v2 + 459) && v49 )
      *(_BYTE *)(v2 + 459) = v49;
  }
  while ( a2 );
  v50 = 152LL * (v43 - 1);
  v51 = v11 + 8;
  *(_QWORD *)&v11[v50 + 8] = 0LL;
  v52 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v53 = *v52;
  if ( *v52 )
  {
    if ( v53 == 1 )
    {
      ++v52[32];
    }
    else if ( v53 == 2 )
    {
      ++v52[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v52 + 2)) )
    {
      *((_QWORD *)v52 + 1) = MEMORY[0xFFFFF78000000008];
      *v52 = 2;
      memset(v52 + 4, 0, 0x60uLL);
    }
    else
    {
      *v52 = 1;
      memset(v52 + 8, 0, 0x60uLL);
      v52[32] = 1;
    }
    v52[28] = 1;
  }
  v54 = &v102;
  v102 = 0LL;
  v55 = *(_QWORD *)(v114 + 48);
  v123[0] = *(_QWORD *)(v55 + 32);
  v123[1] = v11 + 8;
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v55 + 40) + 24LL))(v123, v97);
  v56 = v112;
  while ( 2 )
  {
    v57 = v51;
    v51 = (_QWORD *)*v51;
    v58 = (_DWORD *)v57[1];
    if ( v58 )
    {
      v67 = v58[35];
      if ( v67 == -1073700844 )
      {
        v58[35] = 0;
      }
      else
      {
        if ( (unsigned int)(v67 + 1073741250) > 1 && v67 != 1073741862 && v67 != -1073741790 && v67 != -1071513340 )
        {
          *v54 = (__int64)v58;
          v54 = (__int64 *)v58;
          v58[35] = 0;
          goto LABEL_53;
        }
        *((_QWORD *)v58 + 14) = 255LL;
      }
      v68 = (struct _NET_BUFFER *)*((_QWORD *)v58 + 1);
      v57 = (_QWORD *)*((unsigned int *)v57 + 12);
      CurrentMdlOffset = v68->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v57 )
      {
        NdisRetreatNetBufferDataStart(v68, (ULONG)v57, 0, NetioAllocateMdl);
      }
      else
      {
        v68->DataOffset -= (unsigned int)v57;
        v68->DataLength += (unsigned int)v57;
        v68->CurrentMdlOffset = CurrentMdlOffset - (_DWORD)v57;
      }
      v112 = v58;
      if ( v56 )
        *v56 = v58;
      else
        v106 = v58;
      v56 = v58;
    }
LABEL_53:
    if ( v51 )
      continue;
    break;
  }
  if ( v102 )
  {
    *v54 = 0LL;
    LOBYTE(v57) = 1;
    NetioDereferenceNetBufferListChain(v102, v57);
  }
  v59 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v59 == 1 )
  {
    v60 = v59[32]-- == 1;
    goto LABEL_59;
  }
  if ( *v59 == 2 )
  {
    v60 = v59[28]-- == 1;
LABEL_59:
    if ( v60 )
      *v59 = 0;
  }
  v61 = CurrentProcessorNumber;
  v62 = *(_QWORD **)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  *v62 += v97;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * v61) + 8LL) += v101;
  v63 = 192 * v61;
  *(_QWORD *)(v63 + *(_QWORD *)(v36 + 18184)) += v97;
  *(_QWORD *)(v63 + *(_QWORD *)(v36 + 18184) + 24) += v97;
  *(_QWORD *)(v63 + *(_QWORD *)(v36 + 18184) + 8) += v101;
  if ( *(_DWORD *)(p_OrderedPointer + 24) == 3 )
  {
    v76 = *(_QWORD *)(p_OrderedPointer + 8);
    _InterlockedAdd((volatile signed __int32 *)(v76 + 144), 1u);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v76 + 384), &LockHandle);
    while ( *(_DWORD *)(v76 + 392) )
      ;
    v77 = *(_QWORD *)(p_OrderedPointer + 32);
    v78 = *(_DWORD **)(p_OrderedPointer + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v77
                                      + (unsigned int)(*(_DWORD *)(v77 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v77 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v77 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( *(_QWORD *)(p_OrderedPointer + 72) != p_OrderedPointer + 72 )
      {
        IppDeleteAdaptiveTableEntry(v78 + 168);
        IppLeaveGroupAtFl(p_OrderedPointer);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v78 + 40LL),
        **(_QWORD **)(p_OrderedPointer + 16),
        v78[2]);
      IppCleanupLocalAddress(p_OrderedPointer);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    LOBYTE(v51) = 0;
    if ( *(int *)(v76 + 144) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v76 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v76 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v76);
  }
  else
  {
    v64 = *(_QWORD *)(p_OrderedPointer + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v64
                                      + (unsigned int)(*(_DWORD *)(v64 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v64 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v64 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      IppCleanupLocalAddress(p_OrderedPointer);
    }
  }
  v65 = (PIO_WORKITEM *)Context;
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)Context + 5) + 4LL) << 6)
                                   + *(_QWORD *)Context
                                   + 532),
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(v65[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v65);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v65);
  }
  *v11 = (_BYTE)v51;
  v5 = v106;
  if ( v106 )
  {
    a2 = v128;
    goto LABEL_79;
  }
}
