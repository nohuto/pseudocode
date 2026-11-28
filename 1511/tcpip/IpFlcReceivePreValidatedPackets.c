/*
 * XREFs of IpFlcReceivePreValidatedPackets @ 0x1C0061FC0
 * Callers:
 *     <none>
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x1C0062D54 (IppDereferenceNlClient.c)
 *     IppDeliverPreValidatedListToProtocol @ 0x1C0062D88 (IppDeliverPreValidatedListToProtocol.c)
 *     IppFindAddressInAddressSet @ 0x1C0064A48 (IppFindAddressInAddressSet.c)
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     IppAddressTrace @ 0x1C0087F14 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008F3CC (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00AB060 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppLeaveGroupAtFl @ 0x1C00AD440 (IppLeaveGroupAtFl.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C01601FC (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rsi
  ULONG CurrentProcessorNumber; // eax
  __int64 v9; // r15
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  signed __int32 v14; // eax
  unsigned int (__fastcall *v15)(__int64); // rax
  char *v16; // r14
  KIRQL v17; // r15
  char *p_OrderedPointer; // rsi
  PRTL_AVL_TABLE *v19; // r12
  PRTL_AVL_TABLE Parent; // rbx
  size_t v21; // r15
  __int64 v22; // r8
  KIRQL v23; // cl
  unsigned __int8 v24; // r11
  int v25; // eax
  _BYTE *v26; // r10
  int v27; // ebx
  struct _NET_BUFFER *v28; // r15
  __int64 v29; // rax
  _QWORD *v30; // r8
  _WORD *v31; // r12
  int v32; // r9d
  __int64 v33; // rdx
  __int64 v34; // r14
  int v35; // eax
  _QWORD *v36; // rcx
  unsigned int v37; // r14d
  unsigned int v38; // r9d
  ULONG DataLength; // ecx
  int v40; // r8d
  ULONG v41; // edx
  ULONG v42; // r8d
  __int64 v43; // rax
  unsigned int v44; // r14d
  __int64 v45; // rcx
  int v46; // eax
  _QWORD *v47; // rdx
  __int64 v48; // r12
  __int64 *v49; // rax
  char v50; // al
  _QWORD *v51; // rdi
  int *v52; // rbx
  int v53; // eax
  __int64 *v54; // r15
  __int64 v55; // rcx
  _QWORD *v56; // r14
  _DWORD *v57; // rbx
  _QWORD *v58; // rdx
  _DWORD *v59; // rcx
  bool v60; // zf
  __int64 v61; // rdx
  __int64 v62; // r9
  __int64 v63; // rcx
  __int64 v64; // r8
  PIO_WORKITEM *v65; // r10
  int v66; // ecx
  struct _NET_BUFFER *v67; // rcx
  unsigned int CurrentMdlOffset; // eax
  int v69; // ecx
  __int64 v70; // r9
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // r9
  __int64 v74; // rcx
  unsigned int v75; // ebx
  _QWORD *i; // rdi
  _QWORD *v77; // rax
  KIRQL v78; // r12
  PRTL_AVL_TABLE *v79; // r15
  PRTL_AVL_TABLE v80; // rbx
  size_t v81; // r12
  __int64 v82; // r8
  __int64 v83; // rdi
  __int64 v84; // r8
  _DWORD *v85; // r14
  int v86; // ebx
  struct _NET_BUFFER *v87; // rcx
  unsigned int v88; // edx
  int v89; // eax
  _QWORD *v90; // rsi
  __int64 v91; // r8
  __int64 AddressInAddressSet; // rax
  char *v93; // rax
  char *v94; // rax
  int v95; // eax
  ULONG v96; // [rsp+40h] [rbp-C0h]
  char v97; // [rsp+44h] [rbp-BCh]
  unsigned int v98; // [rsp+48h] [rbp-B8h]
  __int16 v99; // [rsp+4Ch] [rbp-B4h]
  char v100; // [rsp+4Eh] [rbp-B2h]
  ULONG v101; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v102; // [rsp+54h] [rbp-ACh]
  unsigned __int16 v103; // [rsp+56h] [rbp-AAh]
  __int64 v104; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v105; // [rsp+60h] [rbp-A0h]
  PVOID Context; // [rsp+68h] [rbp-98h]
  _QWORD *v107; // [rsp+70h] [rbp-90h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+78h] [rbp-88h] BYREF
  __int64 v109; // [rsp+80h] [rbp-80h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v111; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v112; // [rsp+98h] [rbp-68h]
  TABLE_SEARCH_RESULT v113; // [rsp+9Ch] [rbp-64h] BYREF
  _QWORD *v114; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v115; // [rsp+A8h] [rbp-58h]
  PVOID v116; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v117; // [rsp+B8h] [rbp-48h]
  PVOID NodeOrParent; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v119; // [rsp+C8h] [rbp-38h]
  _QWORD *v120; // [rsp+D0h] [rbp-30h]
  __int64 v121; // [rsp+D8h] [rbp-28h]
  __int64 v122; // [rsp+E0h] [rbp-20h]
  __int64 *v123; // [rsp+E8h] [rbp-18h]
  _QWORD v124[2]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v125; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v126; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int8 v129; // [rsp+1A0h] [rbp+A0h]
  KIRQL v130; // [rsp+1A8h] [rbp+A8h]
  unsigned __int8 v131; // [rsp+1A8h] [rbp+A8h]
  KIRQL v132; // [rsp+1A8h] [rbp+A8h]

  v2 = *(_QWORD *)(a1 + 8);
  v107 = 0LL;
  v111 = 0LL;
  v5 = 0LL;
  v98 = 0;
  v6 = *(_QWORD *)(v2 + 88);
  v101 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)v2 + 120LL);
  v109 = v7;
  v99 = *(_WORD *)(v7 + 28);
  if ( v6
    && !*(_BYTE *)(v6 + 40)
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 16), 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(a1, a2);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v2 + 88) + 16LL), 1u);
    return;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v9 = CurrentProcessorNumber;
  v96 = CurrentProcessorNumber;
  if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C01B95A0[8 * (v99 & 1)]) )
    goto LABEL_88;
  v10 = (unsigned __int8)byte_1C01B959F[16 * (v99 & 1)];
  v112 = (unsigned __int8)byte_1C01B959A[16 * (v99 & 1)];
  v103 = (unsigned __int8)byte_1C01B959E[16 * (v99 & 1)];
  v11 = (unsigned __int8)byte_1C01B959C[16 * (v99 & 1)];
  v102 = (unsigned __int8)byte_1C01B959D[16 * (v99 & 1)];
  v119 = 8 * v9;
  v122 = v11;
  v12 = a2[14];
  v105 = (_BYTE *)*((_QWORD *)qword_1C01BEEF0 + v9);
  v129 = *(_BYTE *)(v11 + v12);
  v13 = ((unsigned __int64)v129 << 6) + v7 + 496;
  v115 = v13;
  Context = *(PVOID *)(v13 + 48);
  if ( *v105 || *(_DWORD *)(v2 + 416) )
    goto LABEL_88;
  do
  {
    v14 = *(_DWORD *)(v13 + 44);
    if ( (v14 & 1) != 0 )
      goto LABEL_191;
  }
  while ( v14 != _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 44), v14 + 2, v14) );
  if ( (*(_BYTE *)(v2 + 392) & 1) != 0 )
  {
LABEL_191:
    v5 = v107;
    goto LABEL_88;
  }
  v15 = *(unsigned int (__fastcall **)(__int64))(v7 + 176);
  v16 = (char *)(v10 + v12);
  v114 = 0LL;
  v121 = v10;
  if ( v15(v10 + v12) == 1 )
  {
    v17 = KfRaiseIrql(2u);
    v130 = v17;
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 384));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 376)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 384));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 376), &v126);
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 384));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v126);
    }
    p_OrderedPointer = 0LL;
    v19 = (PRTL_AVL_TABLE *)(v2 + 592);
    if ( *(_QWORD *)(v2 + 600) )
    {
      Parent = *v19;
      if ( *v19 == (PRTL_AVL_TABLE)v19 )
      {
LABEL_160:
        NodeOrParent = (PVOID)(v2 + 592);
        Parent = 0LL;
        SearchResult = TableInsertAsLeft;
      }
      else
      {
        v21 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 120LL) + 16LL) + 6LL);
        while ( memcmp(&Parent[1].BalancedRoot.Balance, v16, v21) )
        {
          Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
          if ( Parent == (PRTL_AVL_TABLE)v19 )
          {
            v17 = v130;
            goto LABEL_160;
          }
        }
        v17 = v130;
        NodeOrParent = Parent;
        SearchResult = TableFoundNode;
      }
    }
    else
    {
      v93 = (char *)RtlLookupElementGenericTableFullAvl(*v19, v16 - 96, &NodeOrParent, &SearchResult);
      if ( !v93 )
      {
LABEL_22:
        v23 = v17;
        goto LABEL_23;
      }
      Parent = (PRTL_AVL_TABLE)(v93 - 32);
    }
    if ( Parent )
    {
      p_OrderedPointer = (char *)&Parent[-1].OrderedPointer;
      v22 = *(_QWORD *)&Parent[-1].DeleteCount;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v22
                                        + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
    }
    goto LABEL_22;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(v7 + 176))(v16) != 3 )
    goto LABEL_190;
  v78 = KfRaiseIrql(2u);
  v132 = v78;
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 384));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v2 + 376)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 384));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 376), &v125);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 384));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v125);
  }
  v79 = (PRTL_AVL_TABLE *)(v2 + 664);
  p_OrderedPointer = 0LL;
  if ( *(_QWORD *)(v2 + 672) )
  {
    v80 = *v79;
    if ( *v79 == (PRTL_AVL_TABLE)v79 )
    {
LABEL_163:
      v116 = (PVOID)(v2 + 664);
      v80 = 0LL;
      v113 = TableInsertAsLeft;
    }
    else
    {
      v81 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 120LL) + 16LL) + 6LL);
      while ( memcmp(&v80[1].DepthOfTree, v16, v81) )
      {
        v80 = (PRTL_AVL_TABLE)v80->BalancedRoot.Parent;
        if ( v80 == (PRTL_AVL_TABLE)v79 )
        {
          v78 = v132;
          goto LABEL_163;
        }
      }
      v78 = v132;
      v116 = v80;
      v113 = TableFoundNode;
    }
    goto LABEL_108;
  }
  v94 = (char *)RtlLookupElementGenericTableFullAvl(*v79, v16 - 120, &v116, &v113);
  if ( v94 )
  {
    v80 = (PRTL_AVL_TABLE)(v94 - 32);
LABEL_108:
    if ( v80 )
    {
      p_OrderedPointer = (char *)&v80[-1].OrderedPointer;
      v82 = *(_QWORD *)&v80[-1].DeleteCount;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v82
                                        + (unsigned int)(*(_DWORD *)(v82 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v82 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v82 + 24), 2uLL);
    }
  }
  v23 = v78;
LABEL_23:
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 384));
  KeLowerIrql(v23);
  if ( !p_OrderedPointer )
  {
LABEL_190:
    IppDereferenceNlClient(Context);
    v5 = v107;
    LODWORD(v9) = v96;
    goto LABEL_88;
  }
  if ( *((_QWORD *)p_OrderedPointer + 1) != v2
    || *((_DWORD *)p_OrderedPointer + 6) == 1 && *((int *)p_OrderedPointer + 26) < 3 )
  {
    IppDereferenceLocalAddress();
    goto LABEL_190;
  }
  v24 = v129;
  v25 = 8;
  v26 = v105;
  v27 = a1;
  if ( v129 == 6 )
    v25 = 20;
  LODWORD(v104) = v25;
  *v105 = 1;
  do
  {
    v28 = (struct _NET_BUFFER *)a2[1];
    v120 = a2 + 14;
    v29 = a2[14];
    v30 = (_QWORD *)(v29 + v121);
    v123 = a2;
    v60 = (a2[27] & 0xFFFF00) == 0;
    v117 = (_QWORD *)(v29 + v121);
    v31 = (_WORD *)(v103 + v29);
    v100 = *(_BYTE *)(v102 + v29);
    v32 = *(unsigned __int8 *)(v122 + v29);
    v131 = *(_BYTE *)(v122 + v29);
    if ( !v60 )
    {
      v33 = IpRssActivityBlocks[ProcNumber.Group] + 1088LL * ProcNumber.Number;
      if ( *((_DWORD *)a2 + 68) == *(_DWORD *)v33 )
      {
        v95 = *((_DWORD *)a2 + 52);
        ++*(_QWORD *)(v33 + 8);
        ++*(_QWORD *)(v33 + 8LL * (v95 & 0x7F) + 24);
      }
      else
      {
        ++*(_QWORD *)(v33 + 16);
      }
    }
    if ( !v114 )
    {
LABEL_34:
      v27 = 0;
      v34 = *(_QWORD *)(*(_QWORD *)v2 + 120LL);
      v35 = (*(__int64 (__fastcall **)(_WORD *))(v34 + 168))(v31);
      if ( v35 == 14 )
      {
LABEL_35:
        v30 = v117;
        v32 = v131;
        v26 = v105;
        v24 = v129;
        v114 = v31;
        goto LABEL_36;
      }
      if ( *(_WORD *)(v34 + 28) == 23 )
      {
        if ( !*v31 && !v31[1] && !v31[2] && !v31[3] && !v31[4] && !v31[5] && !v31[6] && v31[7] == 256 )
          goto LABEL_35;
      }
      else if ( *(_BYTE *)v31 == 127 )
      {
        goto LABEL_35;
      }
      if ( v35 <= 1 )
      {
        v86 = *(_DWORD *)(v2 + 8);
      }
      else if ( v35 >= 14 )
      {
        v86 = **(_DWORD **)v2;
      }
      else
      {
        v86 = *(_DWORD *)(v2 + 4LL * v35 + 760) & 0xFFFFFFF;
      }
      v27 = v86 & 0xFFFFFFF;
      goto LABEL_35;
    }
    if ( v99 == 23 )
    {
      if ( v114[1] != *((_QWORD *)v31 + 1) || *v114 != *(_QWORD *)v31 )
        goto LABEL_34;
    }
    else if ( *(_DWORD *)v114 != *(_DWORD *)v31 )
    {
      goto LABEL_34;
    }
LABEL_36:
    v36 = (_QWORD *)**((_QWORD **)p_OrderedPointer + 2);
    if ( v99 == 23 )
    {
      if ( v36[1] != v30[1] || *v36 != *v30 )
      {
LABEL_83:
        v97 = 1;
        goto LABEL_84;
      }
    }
    else if ( *(_DWORD *)v36 != *(_DWORD *)v30 )
    {
      goto LABEL_83;
    }
    v97 = 0;
    if ( (_BYTE)v32 == v24 )
    {
      v37 = v98;
      if ( v98 != 32 )
        goto LABEL_41;
      goto LABEL_85;
    }
LABEL_84:
    v37 = v98;
LABEL_85:
    v114 = 0LL;
    v69 = v115;
    *(_QWORD *)&v26[152 * v37 - 144] = 0LL;
    IppDeliverPreValidatedListToProtocol(v69, (_DWORD)v26 + 8, v37, v32, (__int64)&v107, (__int64)&v111);
    v70 = v119;
    v71 = v37;
    v5 = v107;
    **(_QWORD **)(v119 + *(_QWORD *)(a1 + 96)) += v71;
    v72 = *(_QWORD *)(v70 + *(_QWORD *)(a1 + 96));
    v73 = v109;
    *(_QWORD *)(v72 + 8) += v101;
    v74 = 192LL * v96;
    *(_QWORD *)(v74 + *(_QWORD *)(v73 + 20216)) += v71;
    *(_QWORD *)(v74 + *(_QWORD *)(v73 + 20216) + 24) += v71;
    *(_QWORD *)(v74 + *(_QWORD *)(v73 + 20216) + 8) += v101;
    if ( v5 )
    {
      IppDereferenceNlClient(Context);
LABEL_87:
      IppDereferenceLocalAddress();
      LODWORD(v9) = v96;
      *v105 = 0;
      goto LABEL_88;
    }
    v101 = 0;
    if ( v131 != v129 )
    {
      v129 = v131;
      v89 = 8;
      if ( v131 == 6 )
        v89 = 20;
      LODWORD(v104) = v89;
      IppDereferenceNlClient(Context);
      v115 = v109 + 496 + ((unsigned __int64)v131 << 6);
      Context = *(PVOID *)(v115 + 48);
      if ( !(unsigned __int8)RoReferenceEx(v115 + 44) )
        goto LABEL_87;
    }
    if ( v97 )
    {
      IppDereferenceLocalAddress();
      v90 = v117;
      if ( (*(unsigned int (__fastcall **)(_QWORD *))(v109 + 176))(v117) == 1 )
      {
        v91 = 1LL;
      }
      else
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD *))(v109 + 176))(v90) != 3 )
          goto LABEL_176;
        v91 = 3LL;
      }
      AddressInAddressSet = IppFindAddressInAddressSet(v2, v90, v91);
      p_OrderedPointer = (char *)AddressInAddressSet;
      if ( !AddressInAddressSet )
        goto LABEL_176;
      if ( *(_QWORD *)(AddressInAddressSet + 8) != v2 )
      {
        IppDereferenceLocalAddress();
LABEL_176:
        IppDereferenceNlClient(Context);
        LODWORD(v9) = v96;
        *v105 = 0;
LABEL_88:
        v48 = a1;
LABEL_89:
        v75 = 0;
        for ( i = a2; i; ++v75 )
        {
          v87 = (struct _NET_BUFFER *)i[1];
          i[14] = 0LL;
          v88 = v87->CurrentMdlOffset + 14;
          if ( v88 >= *(_DWORD *)(v87->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v87, 0xEu, 0, 0LL);
          }
          else
          {
            v87->DataOffset += 14;
            v87->DataLength -= 14;
            v87->CurrentMdlOffset = v88;
          }
          i = (_QWORD *)*i;
        }
        if ( v5 )
        {
          v77 = v5;
          do
          {
            v77 = (_QWORD *)*v77;
            ++v75;
          }
          while ( v77 );
          *v111 = a2;
          a2 = v5;
        }
        if ( TcpipPerfDiagCounters )
        {
          if ( v99 == 2 )
            *((_QWORD *)TcpipPerfDiagCounters + 11 * (unsigned int)v9 + 3) += v75;
        }
        IppFlcReceivePacketsCore(v48, a2, 1, 0);
        return;
      }
    }
    v37 = 0;
LABEL_41:
    v38 = v112;
    DataLength = v28->DataLength;
    v40 = v104;
    v101 = DataLength + v101 - 14;
    v41 = v104 + v112 + 14;
    if ( v41 )
    {
      v42 = v41 + v28->CurrentMdlOffset;
      if ( v42 >= *(_DWORD *)(v28->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v28, v41, 0, 0LL);
        v38 = v112;
      }
      else
      {
        v28->DataOffset += v41;
        v28->CurrentMdlOffset = v42;
        v28->DataLength = DataLength - v41;
      }
      v40 = v104;
    }
    v26 = v105;
    v43 = v37;
    v44 = v37 + 1;
    v45 = 152 * v43;
    v98 = v44;
    *(_QWORD *)&v105[v45 + 8] = &v105[152 * v43 + 160];
    LOBYTE(v43) = v26[152 * v43 + 24];
    *(_QWORD *)&v26[v45 + 16] = a2;
    v26[v45 + 25] = 0;
    v26[v45 + 24] = v43 & 0xF6 | 8;
    *(_DWORD *)&v26[v45 + 28] = v27;
    *(_QWORD *)&v26[v45 + 32] = v31;
    *(_QWORD *)&v26[v45 + 40] = p_OrderedPointer;
    if ( *((_DWORD *)p_OrderedPointer + 6) == 1 )
      v46 = *((_DWORD *)p_OrderedPointer + 39);
    else
      v46 = 0;
    v47 = v120;
    v48 = a1;
    v24 = v129;
    *(_DWORD *)&v26[v45 + 48] = v46;
    *(_DWORD *)&v26[v45 + 56] = v40 + v38;
    *(_DWORD *)&v26[v45 + 52] = v129;
    *(_QWORD *)&v26[v45 + 64] = v2;
    *(_DWORD *)&v26[v45 + 72] = *(_DWORD *)(a1 + 24);
    *(_QWORD *)&v26[v45 + 80] = *v47 + v38;
    v49 = v123;
    *(_QWORD *)&v26[v45 + 88] = 0LL;
    a2 = (__int64 *)*a2;
    *v47 = 0LL;
    *v49 = 0LL;
    *((_DWORD *)v49 + 35) = 261;
    v50 = v100 & 0x1F;
    if ( (unsigned int)(v100 & 0x1F) < *(_BYTE *)(v2 + 451) && v50 )
      *(_BYTE *)(v2 + 451) = v50;
  }
  while ( a2 );
  v51 = v26 + 8;
  *(_QWORD *)&v26[152 * v44 - 144] = 0LL;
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
      memset(v52 + 4, 0, 0x30uLL);
      memset(v52 + 16, 0, 0x30uLL);
    }
    else
    {
      *v52 = 1;
      memset(v52 + 8, 0, 0x30uLL);
      memset(v52 + 20, 0, 0x30uLL);
      v52[32] = 1;
    }
    v52[28] = 1;
  }
  v104 = 0LL;
  v54 = &v104;
  v55 = *(_QWORD *)(v115 + 48);
  v124[0] = *(_QWORD *)(v55 + 32);
  v124[1] = v51;
  (*(void (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v55 + 40) + 24LL))(v124, v44);
  v56 = v111;
  while ( 2 )
  {
    v57 = (_DWORD *)v51[1];
    v58 = v51;
    v51 = (_QWORD *)*v51;
    if ( v57 )
    {
      v66 = v57[35];
      if ( v66 == -1073700844 )
      {
        v57[35] = 0;
      }
      else
      {
        if ( v66 != 1073741862 && (unsigned int)(v66 + 1073741250) > 1 && v66 != -1071513340 && v66 != -1073741790 )
        {
          *v54 = (__int64)v57;
          v54 = (__int64 *)v57;
          v57[35] = 0;
          goto LABEL_57;
        }
        *((_QWORD *)v57 + 14) = 255LL;
      }
      v67 = (struct _NET_BUFFER *)*((_QWORD *)v57 + 1);
      v58 = (_QWORD *)*((unsigned int *)v58 + 12);
      CurrentMdlOffset = v67->CurrentMdlOffset;
      if ( CurrentMdlOffset < (unsigned int)v58 )
      {
        NdisRetreatNetBufferDataStart(v67, (ULONG)v58, 0, NetioAllocateMdl);
      }
      else
      {
        v67->DataOffset -= (unsigned int)v58;
        v67->DataLength += (unsigned int)v58;
        v67->CurrentMdlOffset = CurrentMdlOffset - (_DWORD)v58;
      }
      v111 = v57;
      if ( v56 )
        *v56 = v57;
      else
        v107 = v57;
      v56 = v57;
    }
LABEL_57:
    if ( v51 )
      continue;
    break;
  }
  if ( v104 )
  {
    *v54 = 0LL;
    LOBYTE(v58) = 1;
    NetioDereferenceNetBufferListChain(v104, v58);
  }
  v59 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v59 == 1 )
  {
    v60 = v59[32]-- == 1;
    goto LABEL_63;
  }
  if ( *v59 == 2 )
  {
    v60 = v59[28]-- == 1;
LABEL_63:
    if ( v60 )
      *v59 = 0;
  }
  v61 = v119;
  v62 = v109;
  LODWORD(v9) = v96;
  **(_QWORD **)(v119 + *(_QWORD *)(a1 + 96)) += v98;
  *(_QWORD *)(*(_QWORD *)(v61 + *(_QWORD *)(a1 + 96)) + 8LL) += v101;
  v63 = 192LL * v96;
  *(_QWORD *)(v63 + *(_QWORD *)(v62 + 20216)) += v98;
  *(_QWORD *)(v63 + *(_QWORD *)(v62 + 20216) + 24) += v98;
  *(_QWORD *)(v63 + *(_QWORD *)(v62 + 20216) + 8) += v101;
  if ( *((_DWORD *)p_OrderedPointer + 6) == 3 )
  {
    v83 = *((_QWORD *)p_OrderedPointer + 1);
    _InterlockedIncrement((volatile signed __int32 *)(v83 + 144));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v83 + 376), &LockHandle);
    while ( *(_DWORD *)(v83 + 384) )
      ;
    v84 = *((_QWORD *)p_OrderedPointer + 4);
    v85 = (_DWORD *)*((_QWORD *)p_OrderedPointer + 1);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v84
                                      + (unsigned int)(*(_DWORD *)(v84 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v84 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v84 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( *((char **)p_OrderedPointer + 9) != p_OrderedPointer + 72 )
      {
        IppDeleteAdaptiveTableEntry(v85 + 166);
        IppLeaveGroupAtFl(p_OrderedPointer);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v85 + 120LL),
        **((_QWORD **)p_OrderedPointer + 2),
        v85[2]);
      IppCleanupLocalAddress(p_OrderedPointer);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v83 + 144), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v83 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v83);
  }
  else
  {
    v64 = *((_QWORD *)p_OrderedPointer + 4);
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
                                   + 540),
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(v65[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, v65);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, v65);
  }
  v5 = v107;
  *v105 = 0;
  if ( v5 )
    goto LABEL_89;
}
