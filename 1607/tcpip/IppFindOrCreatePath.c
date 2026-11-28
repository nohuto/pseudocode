/*
 * XREFs of IppFindOrCreatePath @ 0x1C0035C80
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0020830 (IppProcessPhysicalInterfaceRequest.c)
 *     IppJoinPath @ 0x1C0039540 (IppJoinPath.c)
 *     IppEvaluateSortInformation @ 0x1C00561C0 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C005AE84 (IppGetAllBestRouteParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BBCD0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BBF60 (Ipv6SetAllPathParameters.c)
 *     IppRouteToDestination @ 0x1C0160EE0 (IppRouteToDestination.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppAllocatePathUnderLock @ 0x1C001AD64 (IppAllocatePathUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C001C51C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C001D180 (IppFindBestSourceAddressOnInterface.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C005BDC4 (IppFindBestSourceAddressOnHost.c)
 *     IppUpdateBestSourceAddress @ 0x1C005CBD8 (IppUpdateBestSourceAddress.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C005CFCC (IppFindNextHopAtDpcHelper.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C005D2E8 (IppSetNextHopInPathUnderLock.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00A53C0 (IppCleanupRouteListInLookupContext.c)
 *     IppFreeRoute @ 0x1C00B1AF8 (IppFreeRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppCleanupRouteInspectionContext @ 0x1C015EE9C (IppCleanupRouteInspectionContext.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C01609AC (IppLogSrcAddrLookupEvent.c)
 *     IppReuseRouteInspectionContext @ 0x1C0160E84 (IppReuseRouteInspectionContext.c)
 *     WPP_SF__IPV4_qd @ 0x1C0161FD8 (WPP_SF__IPV4_qd.c)
 *     WPP_SF__IPV6_qd @ 0x1C0162034 (WPP_SF__IPV6_qd.c)
 */

__int64 __fastcall IppFindOrCreatePath(
        __int64 a1,
        IN6_ADDR *a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9,
        char **a10)
{
  unsigned int v10; // ebx
  __int64 *v11; // rsi
  char **v13; // r13
  PRTL_DYNAMIC_HASH_TABLE v14; // r15
  int v15; // r12d
  char *p_Signature; // rdi
  size_t v17; // r13
  unsigned int v18; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY *Blink; // rcx
  __int64 v21; // rdx
  __int64 v22; // r9
  char v23; // al
  bool v24; // zf
  KIRQL v25; // r14
  __int64 v26; // r8
  __int64 v27; // rax
  int v29; // eax
  bool v30; // zf
  KIRQL v31; // al
  __int64 v32; // rcx
  _QWORD **v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  _QWORD *v36; // rdx
  __int64 *v37; // rcx
  __int64 v38; // rcx
  unsigned int *v39; // r10
  IN6_ADDR *v40; // r14
  __int64 v41; // rcx
  char *v42; // r9
  char *v43; // r15
  unsigned int v44; // r8d
  char *v45; // r10
  unsigned int v46; // edx
  IN6_ADDR *v47; // r11
  UCHAR v48; // cl
  char v49; // al
  char *v50; // rax
  __int64 v51; // rax
  __int64 v52; // rbx
  _QWORD *v53; // r12
  _QWORD *v54; // rdi
  _QWORD *v55; // r15
  __int64 v56; // rdx
  int v57; // eax
  __int64 v58; // r8
  int v59; // r9d
  int v60; // eax
  __int64 v61; // rcx
  __int64 v62; // r10
  unsigned int *v63; // r11
  signed int v64; // edx
  PVOID *p_Directory; // rcx
  unsigned int v66; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rax
  _DWORD *v71; // rax
  __int64 v72; // rcx
  int v73; // ebx
  IN6_ADDR *v74; // r15
  KIRQL v75; // bl
  char *v76; // r9
  __int64 v77; // r13
  char *v78; // r14
  unsigned int v79; // r8d
  char *v80; // r10
  unsigned int v81; // edx
  IN6_ADDR *v82; // r11
  UCHAR v83; // cl
  char v84; // al
  char *v85; // rax
  __int64 v86; // rax
  int v87; // r15d
  __int64 v88; // rbx
  int v89; // r12d
  PRTL_AVL_TABLE *v90; // r13
  int v91; // esi
  PRTL_AVL_TABLE *v92; // rcx
  PRTL_AVL_TABLE v93; // rax
  __int64 v94; // r8
  __int64 v95; // r13
  int updated; // eax
  __int64 v97; // rcx
  __int64 v98; // rcx
  int v99; // ecx
  int v100; // edx
  int v101; // eax
  __int64 v102; // r8
  __int64 BestSourceAddressOnHost; // rax
  int v104; // edx
  int InterfaceScopeZoneInline; // eax
  int v106; // r9d
  _QWORD *v107; // r8
  _QWORD *v108; // rcx
  __int64 v109; // rax
  char *v110; // rax
  __int64 v111; // r9
  __int64 v112; // r8
  int v113; // eax
  int v114; // eax
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  size_t v116; // [rsp+38h] [rbp-C8h]
  KIRQL v117; // [rsp+50h] [rbp-B0h]
  KIRQL v118; // [rsp+51h] [rbp-AFh]
  char v119; // [rsp+51h] [rbp-AFh]
  KIRQL v120; // [rsp+52h] [rbp-AEh]
  int v121[2]; // [rsp+58h] [rbp-A8h]
  int v122; // [rsp+5Ch] [rbp-A4h]
  int LockArray_high; // [rsp+68h] [rbp-98h]
  int v125; // [rsp+68h] [rbp-98h]
  int Size; // [rsp+70h] [rbp-90h]
  int Sizea; // [rsp+70h] [rbp-90h]
  unsigned int Sizeb; // [rsp+70h] [rbp-90h]
  __int64 v129; // [rsp+78h] [rbp-88h]
  int v130; // [rsp+78h] [rbp-88h]
  unsigned int v132; // [rsp+80h] [rbp-80h]
  volatile signed __int32 *v133; // [rsp+88h] [rbp-78h]
  IN6_ADDR *v134; // [rsp+88h] [rbp-78h]
  _QWORD *v135; // [rsp+88h] [rbp-78h]
  int NextHopAtDpcHelper; // [rsp+90h] [rbp-70h]
  unsigned int *v137; // [rsp+98h] [rbp-68h]
  __int64 BestSourceAddressOnInterface; // [rsp+A0h] [rbp-60h]
  size_t v139; // [rsp+A8h] [rbp-58h]
  int v140; // [rsp+A8h] [rbp-58h]
  size_t AllocateRoutine_low; // [rsp+A8h] [rbp-58h]
  unsigned int NumEntries; // [rsp+B0h] [rbp-50h]
  __int64 v143; // [rsp+B8h] [rbp-48h]
  __int64 v144; // [rsp+C0h] [rbp-40h]
  int v146[2]; // [rsp+D8h] [rbp-28h] BYREF
  char *v147; // [rsp+E0h] [rbp-20h]
  char **v148; // [rsp+E8h] [rbp-18h]
  int v149[2]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int *v150; // [rsp+F8h] [rbp-8h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+100h] [rbp+0h]
  int v152; // [rsp+108h] [rbp+8h] BYREF
  int v153; // [rsp+10Ch] [rbp+Ch] BYREF
  int v154; // [rsp+110h] [rbp+10h] BYREF
  int v155; // [rsp+114h] [rbp+14h] BYREF
  ULONG_PTR Signature; // [rsp+118h] [rbp+18h]
  __int64 v157; // [rsp+120h] [rbp+20h]
  int v158[2]; // [rsp+128h] [rbp+28h]
  _QWORD *v159; // [rsp+130h] [rbp+30h]
  __int64 *v160; // [rsp+138h] [rbp+38h]
  int v161; // [rsp+140h] [rbp+40h]
  int v162; // [rsp+144h] [rbp+44h]
  __int64 v163; // [rsp+148h] [rbp+48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+150h] [rbp+50h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v165; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v167; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v168; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v169; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v170; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v171; // [rsp+1F8h] [rbp+F8h] BYREF
  _QWORD v172[14]; // [rsp+210h] [rbp+110h] BYREF
  IN6_ADDR v173; // [rsp+280h] [rbp+180h] BYREF
  IN6_ADDR v174; // [rsp+290h] [rbp+190h] BYREF
  ULONG RestartKey[8]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v176[16]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v10 = a3;
  v11 = a9;
  v13 = a10;
  v14 = (PRTL_DYNAMIC_HASH_TABLE)a1;
  v157 = *(_QWORD *)(a1 + 40);
  v15 = 0;
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)a1;
  v160 = a9;
  p_Signature = 0LL;
  v148 = a10;
  NextHopAtDpcHelper = 0;
  v147 = 0LL;
  memset(v172, 0, sizeof(v172));
  LOWORD(v176[0]) = 0;
  memset(&v176[1], 0, 0x70uLL);
  NumEntries = v14->NumEntries;
  if ( !a9 )
  {
    BYTE4(v176[2]) |= 4u;
    LOBYTE(v172[11]) |= 1u;
    v11 = v172;
    v172[13] = v176;
    LOWORD(v176[0]) = -1;
    v176[4] = &v176[3];
    v176[3] = &v176[3];
    LODWORD(v176[2]) = -1;
    v160 = v172;
    v17 = *(unsigned __int16 *)(*(_QWORD *)(v157 + 16) + 6LL);
    v18 = RtlCompute37Hash((unsigned int)g_37HashSeed, a2, v17) | 0x80000000;
    v118 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v133 = (volatile signed __int32 *)((char *)&v14[20] + 64 * (LockArray_high & v14[19].DivisorMask) + 32);
    _InterlockedIncrement(v133);
    if ( !KeTestSpinLock((PKSPIN_LOCK)&v14[19].TableSize) )
    {
      _InterlockedDecrement(v133);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&v14[19].TableSize, &v168);
      _InterlockedIncrement(v133);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v168);
    }
    *(_OWORD *)&Context.ChainHead = 0LL;
    NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)v14 + 1168), v18, &Context);
    if ( NextEntryHashTable )
    {
      while ( 1 )
      {
        Blink = NextEntryHashTable[-4].Linkage.Blink;
        p_Signature = (char *)&NextEntryHashTable[-5].Signature;
        v147 = (char *)&NextEntryHashTable[-5].Signature;
        if ( memcmp(Blink, a2, v17) )
          goto LABEL_33;
        v21 = *(_QWORD *)p_Signature;
        v22 = *(_QWORD *)(*(_QWORD *)p_Signature + 8LL);
        if ( (p_Signature[41] & 4) != 0 )
          goto LABEL_33;
        v23 = p_Signature[40];
        if ( (v23 & 8) != 0 )
          goto LABEL_33;
        if ( !a5 )
          break;
        v24 = a5 == v21;
LABEL_10:
        if ( v24 && v14->NumEntries == *((_DWORD *)p_Signature + 6) )
        {
          _InterlockedIncrement((volatile signed __int32 *)p_Signature + 34);
          *((_DWORD *)p_Signature + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          goto LABEL_13;
        }
LABEL_33:
        NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)v14 + 1168), &Context);
        if ( !NextEntryHashTable )
          goto LABEL_34;
      }
      if ( (v23 & 1) != 0 && v14->NumEntries == *((_DWORD *)p_Signature + 6) )
        goto LABEL_33;
      if ( a4 )
      {
        v30 = a4 == (unsigned int *)v22;
      }
      else
      {
        if ( (v23 & 2) != 0 && v14->NumEntries == *((_DWORD *)p_Signature + 6) )
          goto LABEL_33;
        if ( (v10 & 0xFFFFFFF) == 0 )
        {
          if ( (v23 & 4) != 0 && v14->NumEntries == *((_DWORD *)p_Signature + 6) )
            goto LABEL_33;
LABEL_32:
          v24 = (*(_BYTE *)(v21 + 56) & 1) == 0;
          goto LABEL_10;
        }
        if ( v10 >> 28 <= 1 )
        {
          v29 = *(_DWORD *)(v22 + 8);
        }
        else if ( v10 >> 28 < 0xE )
        {
          v29 = *(_DWORD *)(v22 + 4LL * (int)((v10 >> 28) - 2) + 776) & 0xFFFFFFF;
        }
        else
        {
          v29 = **(_DWORD **)v22;
        }
        v30 = (v10 & 0xFFFFFFF) == v29;
      }
      if ( !v30 )
        goto LABEL_33;
      goto LABEL_32;
    }
LABEL_34:
    p_Signature = 0LL;
    v147 = 0LL;
LABEL_13:
    _InterlockedDecrement((volatile signed __int32 *)&v14[20] + 16 * (LockArray_high & v14[19].DivisorMask) + 8);
    KeLowerIrql(v118);
    v13 = v148;
    if ( !p_Signature )
      goto LABEL_36;
    v25 = -1;
    *v148 = p_Signature;
    goto LABEL_15;
  }
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_36:
      v31 = KfRaiseIrql(2u);
      v32 = v11[13];
      v25 = v31;
      v117 = v31;
      v33 = (_QWORD **)(v32 + 24);
      if ( *v33 == v33 )
      {
        LOBYTE(DeleteCount) = (*(_BYTE *)(v32 + 20) & 2) == 0;
        NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                               (_DWORD)v14,
                               (_DWORD)a4,
                               (_DWORD)a2,
                               v10,
                               a5,
                               DeleteCount,
                               0LL,
                               (__int64)(v11 + 1),
                               (__int64)(v11 + 2),
                               (__int64)(v11 + 3));
        v15 = NextHopAtDpcHelper;
        if ( NextHopAtDpcHelper < 0 )
        {
          if ( (int *)v157 == &Ipv4Global )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            {
              if ( a4 )
                v113 = a4[2];
              else
                v113 = -1;
              WPP_SF__IPV4_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), v34, v35, a2, a5, v113);
            }
          }
          else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            if ( a4 )
              v114 = a4[2];
            else
              v114 = -1;
            WPP_SF__IPV6_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), v34, v35, a2, a5, v114);
          }
          goto LABEL_99;
        }
        goto LABEL_38;
      }
      v107 = *v33;
      v108 = (_QWORD *)**v33;
      if ( (_QWORD **)(*v33)[1] != v33 || (_QWORD *)v108[1] != v107 )
        __fastfail(3u);
      *v33 = v108;
      v36 = v11 + 2;
      v108[1] = v33;
      v37 = v11 + 1;
      --*(_DWORD *)(v11[13] + 40);
      v11[2] = v107[2];
      v11[1] = v107[3];
      if ( (v107[5] & 2) == 0 )
      {
        v109 = v11[13];
        *(_OWORD *)(v109 + 48) = *((_OWORD *)v107 + 3);
        *(_OWORD *)(v109 + 64) = *((_OWORD *)v107 + 4);
        *(_OWORD *)(v109 + 80) = *((_OWORD *)v107 + 5);
        *(_OWORD *)(v109 + 96) = *((_OWORD *)v107 + 6);
        *(_QWORD *)(v109 + 112) = v107[14];
      }
      if ( (v107[5] & 1) != 0 )
      {
        ExFreePoolWithTag(v107, 0);
LABEL_38:
        v36 = v11 + 2;
        v37 = v11 + 1;
      }
      if ( !*v11 )
        goto LABEL_40;
      if ( *(_QWORD *)(*v11 + 216) != *v36 )
        break;
      IppReuseRouteInspectionContext(v11);
      KeLowerIrql(v25);
      if ( p_Signature )
      {
        IppDereferencePath((__int64)p_Signature);
        p_Signature = 0LL;
        v147 = 0LL;
      }
    }
    v37 = v11 + 1;
LABEL_40:
    if ( p_Signature )
      goto LABEL_99;
    v38 = *v37;
    v39 = a4;
    v119 = 0;
    v24 = *(_DWORD *)v38 == 1634496585;
    BestSourceAddressOnInterface = a5;
    v150 = a4;
    v143 = v38;
    v129 = 0LL;
    if ( v24 && *(_DWORD *)(v38 + 24) == 4 )
    {
      v39 = *(unsigned int **)(v38 + 8);
      v150 = v39;
    }
    v137 = *(unsigned int **)(v38 + 8);
    if ( a5 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a5 + 32), 1);
    }
    else
    {
      if ( !v39 )
      {
        v40 = a2;
        v144 = **(_QWORD **)(v38 + 8);
        *(_QWORD *)v149 = 0LL;
        v41 = *(_QWORD *)(v144 + 40);
        v155 = 0;
        v154 = 0;
        v125 = *(unsigned __int16 *)(*(_QWORD *)(v41 + 16) + 6LL);
        v130 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v41 + 168))(a2);
        v134 = a2;
        if ( v125 != 16 )
        {
          v99 = *(_DWORD *)a2->u.Byte;
          v100 = *(_DWORD *)a2->u.Byte >> 8;
          v101 = HIWORD(*(_DWORD *)a2->u.Byte);
          v174 = in6addr_v4mappedprefix;
          v174.u.Byte[12] = v99;
          v174.u.Byte[14] = v101;
          v161 = v99;
          v174.u.Byte[15] = HIBYTE(v99);
          v134 = &v174;
          v174.u.Byte[13] = v100;
        }
        v120 = KfRaiseIrql(2u);
        _InterlockedIncrement(&dword_1C01CBF48);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C01CBF48);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v167);
          _InterlockedIncrement(&dword_1C01CBF48);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v167);
        }
        if ( !dword_1C01CBF50 )
          goto LABEL_204;
        v42 = (char *)Src;
        v43 = 0LL;
        v139 = (unsigned int)dword_1C01CBF50;
        do
        {
          v44 = *((_DWORD *)v42 + 4);
          v45 = v42;
          v46 = v44;
          v47 = v134;
          if ( v44 <= 8 )
          {
LABEL_53:
            if ( (!v46 || v47->u.Byte[0] >> (8 - v46) == (unsigned __int8)*v45 >> (8 - v46))
              && (!v43 || *((_DWORD *)v43 + 4) < v44) )
            {
              v43 = v42;
            }
          }
          else
          {
            while ( 1 )
            {
              v48 = v47->u.Byte[0];
              v47 = (IN6_ADDR *)((char *)v47 + 1);
              v49 = *v45++;
              if ( v48 != v49 )
                break;
              v46 -= 8;
              if ( v46 <= 8 )
                goto LABEL_53;
            }
          }
          v42 += 28;
          --v139;
        }
        while ( v139 );
        v13 = v148;
        v50 = v43;
        v14 = HashTable;
        if ( !v50 )
LABEL_204:
          v50 = (char *)&NullPrefixPolicy;
        v51 = *(_QWORD *)(v50 + 20);
        _InterlockedDecrement(&dword_1C01CBF48);
        *(_QWORD *)v158 = v51;
        KeLowerIrql(v120);
        _InterlockedIncrement((volatile signed __int32 *)(v144 + 152));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v144 + 144)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v144 + 152));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v144 + 144), &v169);
          _InterlockedIncrement((volatile signed __int32 *)(v144 + 152));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v169);
        }
        v159 = (_QWORD *)(v144 + 160);
        v135 = *(_QWORD **)(v144 + 160);
        if ( v135 != (_QWORD *)(v144 + 160) )
        {
          v52 = v143;
          v53 = *(_QWORD **)(v144 + 160);
          v54 = (_QWORD *)(v144 + 160);
          while ( 2 )
          {
            v55 = v53 - 21;
            v56 = *(_QWORD *)(**(_QWORD **)(v52 + 8) + 40LL);
            if ( *(_QWORD *)(*(v53 - 21) + 40LL) != v56 )
              goto LABEL_71;
            v57 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v56 + 168))(v40);
            v58 = *(_QWORD *)(v52 + 8);
            if ( v57 <= 1 )
              v59 = *(_DWORD *)(v58 + 8);
            else
              v59 = v57 < 14 ? *(_DWORD *)(v58 + 4LL * (v57 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v58;
            if ( v57 <= 1 )
              v60 = *((_DWORD *)v55 + 2);
            else
              v60 = v57 < 14 ? *((_DWORD *)v55 + v57 + 192) & 0xFFFFFFF : *(_DWORD *)*v55;
            if ( v60 != v59 || v55 != (_QWORD *)v58 && (v55[50] & 0x30) == 0 )
              goto LABEL_71;
            _InterlockedIncrement((volatile signed __int32 *)v55 + 98);
            if ( !KeTestSpinLock(v55 + 48) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v55 + 98);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(v55 + 48, &v170);
              _InterlockedIncrement((volatile signed __int32 *)v55 + 98);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v170);
            }
            v71 = (_DWORD *)*v55;
            *(_QWORD *)v146 = 0LL;
            v152 = 0;
            v153 = 0;
            v72 = *((_QWORD *)v71 + 5);
            v73 = *(unsigned __int16 *)(*(_QWORD *)(v72 + 16) + 6LL);
            v140 = v73;
            Size = (*(__int64 (__fastcall **)(IN6_ADDR *))(v72 + 168))(v40);
            v74 = v40;
            if ( v73 != 16 )
            {
              v74 = &v173;
              v162 = *(_DWORD *)v40->u.Byte;
              v173 = in6addr_v4mappedprefix;
              *(_DWORD *)&v173.u.Word[6] = v162;
            }
            v75 = KfRaiseIrql(2u);
            _InterlockedIncrement(&dword_1C01CBF48);
            if ( !KeTestSpinLock(&PrefixPolicyTable) )
            {
              _InterlockedDecrement(&dword_1C01CBF48);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v171);
              _InterlockedIncrement(&dword_1C01CBF48);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v171);
            }
            if ( !dword_1C01CBF50 )
              goto LABEL_207;
            v76 = (char *)Src;
            v77 = (unsigned int)dword_1C01CBF50;
            v78 = 0LL;
            do
            {
              v79 = *((_DWORD *)v76 + 4);
              v80 = v76;
              v81 = v79;
              v82 = v74;
              if ( v79 <= 8 )
              {
LABEL_126:
                if ( (!v81 || v82->u.Byte[0] >> (8 - v81) == (unsigned __int8)*v80 >> (8 - v81))
                  && (!v78 || *((_DWORD *)v78 + 4) < v79) )
                {
                  v78 = v76;
                }
              }
              else
              {
                while ( 1 )
                {
                  v83 = v82->u.Byte[0];
                  v82 = (IN6_ADDR *)((char *)v82 + 1);
                  v84 = *v80++;
                  if ( v83 != v84 )
                    break;
                  v81 -= 8;
                  if ( v81 <= 8 )
                    goto LABEL_126;
                }
              }
              v76 += 28;
              --v77;
            }
            while ( v77 );
            v85 = v78;
            v40 = a2;
            if ( !v85 )
LABEL_207:
              v85 = (char *)&NullPrefixPolicy;
            v86 = *(_QWORD *)(v85 + 20);
            _InterlockedDecrement(&dword_1C01CBF48);
            v122 = HIDWORD(v86);
            KeLowerIrql(v75);
            memset(RestartKey, 0, sizeof(RestartKey));
            v87 = v122;
            v88 = (__int64)(v53 - 21);
            v89 = v140;
            v90 = (PRTL_AVL_TABLE *)(v88 + 600);
            v91 = Size;
            do
            {
              if ( *(_QWORD *)(v88 + 608) )
              {
                v92 = *(PRTL_AVL_TABLE **)&RestartKey[2];
                if ( !*(_QWORD *)&RestartKey[2] )
                  v92 = (PRTL_AVL_TABLE *)*v90;
                if ( v92 == v90 )
                {
                  v93 = 0LL;
                  v92 = 0LL;
                }
                else
                {
                  v93 = *v92;
                }
                *(_QWORD *)&RestartKey[2] = v93;
              }
              else
              {
                AllocateRoutine_low = LODWORD((*v90)->AllocateRoutine);
                Sizeb = (unsigned int)(*v90)->FreeRoutine;
                v110 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                 *v90,
                                 0LL,
                                 0LL,
                                 1u,
                                 (PVOID *)&RestartKey[2],
                                 RestartKey,
                                 (char *)&RestartKey[4] - (unsigned int)AllocateRoutine_low);
                *(_QWORD *)v121 = v110;
                if ( !v110 )
                  break;
                memmove(&RestartKey[4], &v110[AllocateRoutine_low], Sizeb);
                v92 = (PRTL_AVL_TABLE *)(*(_QWORD *)v121 - 32LL);
              }
              if ( !v92 )
                break;
              LODWORD(v116) = v89;
            }
            while ( (unsigned int)IppUpdateBestSourceAddress(
                                    (int)v92 - 72,
                                    (int)v146,
                                    (int)&v153,
                                    (int)&v152,
                                    v40,
                                    v91,
                                    v87,
                                    v116,
                                    v88,
                                    v143) != 1 );
            v53 = v135;
            v54 = v159;
            if ( *(_QWORD *)v146 )
            {
              v94 = *(_QWORD *)(*(_QWORD *)v146 + 32LL);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v94
                                                + (unsigned int)(*(_DWORD *)(v94 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v94 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v94 + 24), 2uLL);
            }
            _InterlockedDecrement((volatile signed __int32 *)(v88 + 392));
            v52 = v143;
            if ( !*(_QWORD *)v146 )
              goto LABEL_71;
            v95 = *(_QWORD *)v149;
            LODWORD(v116) = v125;
            updated = IppUpdateBestSourceAddress(
                        v146[0],
                        (int)v149,
                        (int)&v155,
                        (int)&v154,
                        v40,
                        v130,
                        v158[1],
                        v116,
                        (__int64)v137,
                        v143);
            v97 = *(_QWORD *)v146;
            Sizea = updated;
            if ( *(_QWORD *)v149 == *(_QWORD *)v146 )
            {
              if ( !v95 )
              {
LABEL_145:
                if ( Sizea == 1 )
                {
LABEL_72:
                  v10 = a3;
                  p_Signature = v147;
                  v11 = v160;
                  v14 = HashTable;
                  v15 = NextHopAtDpcHelper;
                  v13 = v148;
                  goto LABEL_73;
                }
LABEL_71:
                v53 = (_QWORD *)*v53;
                v135 = v53;
                if ( v53 == v54 )
                  goto LABEL_72;
                continue;
              }
              v97 = v95;
            }
            break;
          }
          IppDereferenceLocalAddress(v97);
          goto LABEL_145;
        }
LABEL_73:
        v61 = a5;
        _InterlockedDecrement((volatile signed __int32 *)(v144 + 152));
        v62 = *(_QWORD *)v149;
        v25 = v117;
        v129 = *(_QWORD *)v149;
        goto LABEL_74;
      }
      BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface((__int64)v39, (__int64)a2, v38);
      v61 = BestSourceAddressOnInterface;
      if ( !BestSourceAddressOnInterface )
      {
        v62 = 0LL;
LABEL_74:
        v63 = v137;
        goto LABEL_75;
      }
    }
    BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v137, a2, v143);
    if ( BestSourceAddressOnHost == BestSourceAddressOnInterface )
    {
      if ( v150 != v137 )
        *((_BYTE *)v11 + 24) |= 2u;
    }
    else
    {
      *((_BYTE *)v11 + 24) |= 1u;
    }
    if ( BestSourceAddressOnHost )
      IppDereferenceLocalAddress(BestSourceAddressOnHost);
    v129 = BestSourceAddressOnInterface;
    IppGetInterfaceScopeZoneInline(v137, *(_DWORD *)(*(_QWORD *)(BestSourceAddressOnInterface + 16) + 8LL) >> 28);
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v150, v104);
    v61 = v62;
    if ( v106 != InterfaceScopeZoneInline )
    {
      IppDereferenceLocalAddress(v62);
      v63 = v137;
      v61 = BestSourceAddressOnInterface;
      v62 = 0LL;
      v129 = 0LL;
      v119 = 1;
    }
LABEL_75:
    if ( (dword_1C01CFF34 & 0x200) != 0 )
    {
      if ( v62 )
        v111 = **(_QWORD **)(v62 + 16);
      else
        LODWORD(v111) = 0;
      if ( v61 )
        v112 = **(_QWORD **)(v61 + 16);
      else
        LODWORD(v112) = 0;
      IppLogSrcAddrLookupEvent(
        *(_QWORD *)v63,
        (_DWORD)a2,
        v112,
        v111,
        (__int64)v150,
        (__int64)v63,
        *((_DWORD *)v11 + 6));
      v62 = v129;
    }
    if ( !v119 )
      break;
    IppReuseRouteInspectionContext(v11);
    *(_BYTE *)(v11[13] + 20) |= 2u;
    KeLowerIrql(v25);
  }
  if ( !v62 )
  {
    v15 = -1073741251;
    *v13 = 0LL;
    goto LABEL_16;
  }
  v132 = RtlCompute37Hash(
           (unsigned int)g_37HashSeed,
           a2,
           *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&v14[1].Flags + 16LL) + 6LL)) | 0x80000000;
  LODWORD(Signature) = v132;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&v14[19].TableSize, &LockHandle);
  v64 = 0;
  if ( (v14[19].DivisorMask & 0x80000000) != 0 )
  {
    v66 = v132;
  }
  else
  {
    p_Directory = &v14[20].Directory;
    do
    {
      while ( *(_DWORD *)p_Directory )
        ;
      ++v64;
      p_Directory += 8;
    }
    while ( v64 <= (signed int)v14[19].DivisorMask );
    v25 = v117;
    v66 = Signature;
  }
  *(_QWORD *)v158 = v11[2];
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)((char *)v14 + 1168);
  *(_OWORD *)&v165.ChainHead = 0LL;
  v67 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)v14 + 1168), v66, &v165);
  if ( v67 )
  {
    while ( 1 )
    {
      p_Signature = (char *)&v67[-5].Signature;
      if ( !memcmp(v67[-4].Linkage.Blink, a2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&v14[1].Flags + 16LL) + 6LL))
        && *(_QWORD *)v158 == *((_QWORD *)p_Signature + 27)
        && v129 == *(_QWORD *)p_Signature
        && (p_Signature[40] & 8) == 0 )
      {
        break;
      }
      v67 = RtlGetNextEntryHashTable(HashTable, &v165);
      if ( !v67 )
        goto LABEL_150;
    }
    _InterlockedIncrement((volatile signed __int32 *)p_Signature + 34);
    *((_DWORD *)p_Signature + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *(_DWORD *)(v129 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(v129);
    }
    else
    {
      v68 = *(_QWORD *)(v129 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v68
                                        + (unsigned int)(*(_DWORD *)(v68 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v68 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v68 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress(v129);
      }
    }
    if ( v14->NumEntries != *((_DWORD *)p_Signature + 6) )
    {
      v69 = v11[1];
      if ( *(_DWORD *)v69 == 1634496585 )
      {
        v102 = *(_QWORD *)(v69 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v102
                                          + (unsigned int)(*(_DWORD *)(v102 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v102 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v102 + 24), 2uLL);
      }
      else if ( *(_DWORD *)v69 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v69 + 4));
      }
      v70 = v11[2];
      if ( v70 )
        _InterlockedIncrement((volatile signed __int32 *)(v70 + 32));
      *((_DWORD *)p_Signature + 10) ^= (*((_DWORD *)p_Signature + 10) ^ *((_DWORD *)v11 + 6)) & 0xF;
      IppSetNextHopInPathUnderLock(p_Signature, v11[1], v11[2], NumEntries);
    }
    v25 = v117;
  }
  else
  {
LABEL_150:
    p_Signature = IppAllocatePathUnderLock(
                    (__int64)v14,
                    *((unsigned int *)v11 + 6),
                    a2,
                    v129,
                    v11[1],
                    v11[2],
                    NumEntries);
    if ( !p_Signature )
    {
      v15 = -1073741670;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *v13 = 0LL;
      goto LABEL_16;
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_99:
  if ( v15 < 0 )
  {
    *v13 = 0LL;
    if ( !p_Signature )
      goto LABEL_16;
LABEL_240:
    IppDereferencePath((__int64)p_Signature);
  }
  else
  {
    if ( v15 != 259 )
    {
LABEL_15:
      *v13 = p_Signature;
      goto LABEL_16;
    }
    if ( p_Signature )
      goto LABEL_240;
  }
LABEL_16:
  if ( v25 != 0xFF )
    KeLowerIrql(v25);
  if ( *v11 )
    *((_BYTE *)v11 + 88) |= 2u;
  v26 = v11[1];
  if ( v26 )
  {
    if ( *(_DWORD *)v26 == 1634496585 )
    {
      if ( *(_DWORD *)(v26 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v11[1]);
      }
      else
      {
        v98 = *(_QWORD *)(v26 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v98
                                          + (unsigned int)(*(_DWORD *)(v98 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v98 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v98 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v26);
        }
      }
    }
    else if ( *(_DWORD *)v26 == 1701736521 )
    {
      if ( *(_DWORD *)(v26 + 4) == 2 && (*(_BYTE *)(v26 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v26 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 336LL) + 56LL));
      }
      if ( *(int *)(v26 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v26);
    }
    v11[1] = 0LL;
  }
  v27 = v11[2];
  if ( v27 )
  {
    v163 = v11[2];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v163);
    v11[2] = 0LL;
  }
  *((_DWORD *)v11 + 6) = 0;
  return (unsigned int)v15;
}
