/*
 * XREFs of IppFindOrCreatePath @ 0x1C0035FD0
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C002D3C4 (IppGetAllBestRouteParameters.c)
 *     IppEvaluateSortInformation @ 0x1C0034160 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 *     IppRouteToDestination @ 0x1C0068DF8 (IppRouteToDestination.c)
 *     Ipv4SetAllPathParameters @ 0x1C00B4370 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00B4620 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C002E2D4 (IppFindBestSourceAddressOnHost.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppUpdateBestSourceAddress @ 0x1C0030C88 (IppUpdateBestSourceAddress.c)
 *     IppFindPathUnderLock @ 0x1C003701C (IppFindPathUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C00649D8 (IppFindBestSourceAddressOnInterface.c)
 *     IppAllocatePathUnderLock @ 0x1C0079D08 (IppAllocatePathUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007AEDC (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C007C090 (IppCleanupRouteListInLookupContext.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C008F018 (IppFreeRoute.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppCleanupRouteInspectionContext @ 0x1C0154F6C (IppCleanupRouteInspectionContext.c)
 *     IppReuseRouteInspectionContext @ 0x1C0156534 (IppReuseRouteInspectionContext.c)
 *     WPP_SF__IPV4_qd @ 0x1C0157094 (WPP_SF__IPV4_qd.c)
 *     WPP_SF__IPV6_qd @ 0x1C01570F0 (WPP_SF__IPV6_qd.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C015BD40 (IppDeferUpdatePathOffloadState.c)
 *     IppMarkPathDirty @ 0x1C015C1B4 (IppMarkPathDirty.c)
 */

__int64 __fastcall IppFindOrCreatePath(
        __int64 a1,
        IN6_ADDR *a2,
        unsigned int a3,
        size_t a4,
        size_t a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        __int64 *a10)
{
  _QWORD *v11; // rdi
  __int64 *v13; // r15
  __int64 v14; // r13
  int v15; // r14d
  __int64 PathUnderLock; // rsi
  unsigned int v17; // esi
  __int64 v18; // rdx
  KIRQL v19; // r12
  __int64 v20; // r8
  __int64 v21; // rax
  KIRQL v23; // al
  __int64 v24; // rcx
  _QWORD **v25; // rax
  _QWORD *v26; // r8
  __int64 v27; // r9
  IN6_ADDR *v28; // r14
  __int64 v29; // r8
  int NextHopAtDpc; // eax
  _QWORD *v31; // r8
  int v32; // edx
  size_t v33; // rcx
  __int64 v34; // rdx
  __int64 *v35; // r8
  IN6_ADDR *v36; // rbx
  __int64 v37; // rcx
  int v38; // esi
  char *v39; // r9
  __int64 v40; // rsi
  char *v41; // r15
  unsigned int v42; // r12d
  char *v43; // r10
  unsigned int v44; // edx
  IN6_ADDR *v45; // r11
  UCHAR v46; // cl
  char v47; // al
  bool v48; // zf
  char *v49; // rax
  _RTL_DYNAMIC_HASH_TABLE *v50; // rax
  int *v51; // rdi
  _QWORD *v52; // r14
  _QWORD *v53; // r15
  int v54; // eax
  int v55; // r8d
  int v56; // eax
  size_t v57; // r9
  int v58; // edx
  _DWORD *v59; // rcx
  unsigned int v60; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v62; // r9
  signed __int64 v63; // rdx
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // r12
  __int64 v68; // rbx
  _DWORD *v69; // rax
  __int64 v70; // rcx
  int v71; // esi
  IN6_ADDR *v72; // r15
  char *v73; // r13
  char *v74; // r9
  __int64 v75; // rsi
  unsigned int v76; // r12d
  char *v77; // r10
  unsigned int v78; // edx
  IN6_ADDR *v79; // r11
  UCHAR v80; // cl
  char v81; // al
  __int64 v82; // rax
  int v83; // r15d
  __int64 v84; // r13
  int v85; // r14d
  PRTL_AVL_TABLE *v86; // rsi
  PRTL_AVL_TABLE *v87; // rcx
  PRTL_AVL_TABLE v88; // rax
  __int64 v89; // r8
  __int64 v90; // rsi
  size_t v91; // r12
  int updated; // eax
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r8
  int v96; // ecx
  int v97; // eax
  __int64 BestSourceAddressOnHost; // rax
  size_t v99; // r9
  __int64 v100; // rdx
  int InterfaceScopeZoneInline; // eax
  int v102; // r8d
  __int64 BestSourceAddressOnInterface; // rax
  _QWORD *v104; // rcx
  _QWORD *v105; // rdx
  __int64 v106; // rax
  char *v107; // rax
  char *v108; // r12
  _DWORD *v109; // rcx
  unsigned __int64 v110; // r12
  __int64 v111; // rax
  __int64 v112; // rax
  int v113; // eax
  int v114; // eax
  size_t v115; // [rsp+38h] [rbp-C8h]
  KIRQL v116; // [rsp+50h] [rbp-B0h]
  KIRQL v117; // [rsp+51h] [rbp-AFh]
  KIRQL v118; // [rsp+51h] [rbp-AFh]
  KIRQL v119; // [rsp+51h] [rbp-AFh]
  int v120; // [rsp+54h] [rbp-ACh]
  int v121; // [rsp+54h] [rbp-ACh]
  int v122; // [rsp+54h] [rbp-ACh]
  unsigned int Size; // [rsp+58h] [rbp-A8h]
  size_t Sizea; // [rsp+58h] [rbp-A8h]
  size_t Sizeb; // [rsp+58h] [rbp-A8h]
  size_t Sizec; // [rsp+58h] [rbp-A8h]
  int Sized; // [rsp+58h] [rbp-A8h]
  unsigned int Sizee; // [rsp+58h] [rbp-A8h]
  int v130; // [rsp+60h] [rbp-A0h]
  unsigned int v131; // [rsp+60h] [rbp-A0h]
  int v132; // [rsp+68h] [rbp-98h]
  int v133; // [rsp+68h] [rbp-98h]
  int v134; // [rsp+68h] [rbp-98h]
  int v135; // [rsp+68h] [rbp-98h]
  _QWORD *Buf2a; // [rsp+70h] [rbp-90h]
  int *v138; // [rsp+78h] [rbp-88h]
  volatile signed __int32 *v139; // [rsp+80h] [rbp-80h]
  size_t v140; // [rsp+80h] [rbp-80h]
  __int64 v141; // [rsp+80h] [rbp-80h]
  int v142[2]; // [rsp+88h] [rbp-78h]
  IN6_ADDR *v143; // [rsp+88h] [rbp-78h]
  int v144[2]; // [rsp+88h] [rbp-78h]
  int v145; // [rsp+8Ch] [rbp-74h]
  int v146; // [rsp+90h] [rbp-70h]
  int v147; // [rsp+98h] [rbp-68h]
  int v148; // [rsp+9Ch] [rbp-64h] BYREF
  int v149[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v150; // [rsp+A8h] [rbp-58h]
  __int64 v151; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR Signature; // [rsp+B8h] [rbp-48h]
  int v153[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v154; // [rsp+C8h] [rbp-38h] BYREF
  __int64 *v155; // [rsp+D0h] [rbp-30h]
  int v156; // [rsp+D8h] [rbp-28h] BYREF
  int v157; // [rsp+DCh] [rbp-24h] BYREF
  int v158; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v159; // [rsp+E8h] [rbp-18h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+F0h] [rbp-10h]
  _QWORD *v161; // [rsp+F8h] [rbp-8h]
  __int64 v162; // [rsp+100h] [rbp+0h] BYREF
  __int64 v163; // [rsp+108h] [rbp+8h] BYREF
  int v164; // [rsp+110h] [rbp+10h]
  __int64 v165; // [rsp+118h] [rbp+18h] BYREF
  int v166; // [rsp+120h] [rbp+20h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v169; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v170; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v171; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v172; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v173; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v174[14]; // [rsp+1D0h] [rbp+D0h] BYREF
  IN6_ADDR v175; // [rsp+240h] [rbp+140h] BYREF
  IN6_ADDR v176; // [rsp+250h] [rbp+150h] BYREF
  ULONG RestartKey[8]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v178[16]; // [rsp+280h] [rbp+180h] BYREF

  v11 = a9;
  v13 = a10;
  v14 = a1;
  *(_QWORD *)v142 = *(_QWORD *)(a1 + 120);
  v15 = 0;
  v159 = a1;
  v161 = a9;
  v155 = a10;
  PathUnderLock = 0LL;
  v120 = 0;
  memset(v174, 0, sizeof(v174));
  LOWORD(v178[0]) = 0;
  memset(&v178[1], 0, 0x70uLL);
  v147 = *(_DWORD *)(v14 + 4);
  if ( !a9 )
  {
    BYTE4(v178[2]) |= 4u;
    LOBYTE(v174[11]) |= 1u;
    v11 = v174;
    v174[13] = v178;
    v178[4] = &v178[3];
    v178[3] = &v178[3];
    LODWORD(v178[2]) = -1;
    v161 = v174;
    v132 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v142 + 16LL) + 6LL);
    v17 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            a2,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v142 + 16LL) + 6LL)) | 0x80000000;
    v117 = KfRaiseIrql(2u);
    Size = HIDWORD(KeGetPcr()[1].LockArray);
    v139 = (volatile signed __int32 *)(v14 + 768 + (((Size & *(_DWORD *)(v14 + 776)) + 1LL) << 6));
    _InterlockedIncrement(v139);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v14 + 768)) )
    {
      _InterlockedDecrement(v139);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 768), &v172);
      _InterlockedIncrement(v139);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v172);
    }
    PathUnderLock = IppFindPathUnderLock(v14, v17, a2, a3, a4, a5, v132);
    _InterlockedDecrement((volatile signed __int32 *)((((Size & *(_DWORD *)(v14 + 776)) + 1LL) << 6) + v14 + 768));
    KeLowerIrql(v117);
    if ( PathUnderLock )
    {
      v19 = -1;
      *a10 = PathUnderLock;
      goto LABEL_6;
    }
  }
  while ( 1 )
  {
    v23 = KfRaiseIrql(2u);
    v24 = v11[13];
    v19 = v23;
    v116 = v23;
    v25 = (_QWORD **)(v24 + 24);
    if ( *v25 == v25 )
      break;
    v104 = *v25;
    v105 = (_QWORD *)**v25;
    if ( (_QWORD **)(*v25)[1] != v25 || (_QWORD *)v105[1] != v104 )
      __fastfail(3u);
    *v25 = v105;
    v31 = v11 + 2;
    v105[1] = v25;
    --*(_DWORD *)(v11[13] + 40LL);
    v11[2] = v104[2];
    v11[1] = v104[3];
    if ( (v104[5] & 2) == 0 )
    {
      v106 = v11[13];
      *(_OWORD *)(v106 + 48) = *((_OWORD *)v104 + 3);
      *(_OWORD *)(v106 + 64) = *((_OWORD *)v104 + 4);
      *(_OWORD *)(v106 + 80) = *((_OWORD *)v104 + 5);
      *(_OWORD *)(v106 + 96) = *((_OWORD *)v104 + 6);
      *(_QWORD *)(v106 + 112) = v104[14];
    }
    if ( (v104[5] & 1) != 0 )
    {
      ExFreePoolWithTag(v104, 0);
      v31 = v11 + 2;
    }
    v33 = a4;
LABEL_31:
    if ( *v11 && *(_QWORD *)(*v11 + 224LL) == *v31 )
    {
      IppReuseRouteInspectionContext(v11);
      KeLowerIrql(v19);
    }
    else
    {
      v34 = v11[1];
      Sizeb = a5;
      v140 = v33;
      v138 = (int *)v34;
      if ( *(_DWORD *)v34 == 1634496585 && *(_DWORD *)(v34 + 24) == 4 )
      {
        v33 = *(_QWORD *)(v34 + 8);
        v140 = v33;
      }
      v35 = *(__int64 **)(v34 + 8);
      v150 = (__int64)v35;
      if ( a5 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(a5 + 32), 1LL);
      }
      else
      {
        if ( !v33 )
        {
          v36 = a2;
          v141 = *v35;
          *(_QWORD *)v149 = 0LL;
          v37 = *(_QWORD *)(v141 + 120);
          v156 = 0;
          v158 = 0;
          v38 = *(unsigned __int16 *)(*(_QWORD *)(v37 + 16) + 6LL);
          v146 = v38;
          v143 = a2;
          v130 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v37 + 168))(a2);
          if ( v38 != 16 )
          {
            v96 = *(_DWORD *)a2->u.Byte >> 8;
            v166 = *(_DWORD *)a2->u.Byte;
            v176 = in6addr_v4mappedprefix;
            v176.u.Byte[13] = v96;
            v176.u.Byte[12] = v166;
            v143 = &v176;
            v176.u.Word[7] = HIWORD(v166);
          }
          v118 = KfRaiseIrql(2u);
          _InterlockedIncrement(&dword_1C01BAD08);
          if ( !KeTestSpinLock(&PrefixPolicyTable) )
          {
            _InterlockedDecrement(&dword_1C01BAD08);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v171);
            _InterlockedIncrement(&dword_1C01BAD08);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v171);
          }
          if ( !dword_1C01BAD10 )
            goto LABEL_237;
          v39 = (char *)qword_1C01BAD18;
          v40 = (unsigned int)dword_1C01BAD10;
          v41 = 0LL;
          do
          {
            v42 = *((_DWORD *)v39 + 4);
            v43 = v39;
            v44 = v42;
            v45 = v143;
            if ( v42 <= 8 )
            {
LABEL_44:
              if ( (!v44 || v45->u.Byte[0] >> (8 - v44) == (unsigned __int8)*v43 >> (8 - v44))
                && (!v41 || *((_DWORD *)v41 + 4) < v42) )
              {
                v41 = v39;
              }
            }
            else
            {
              while ( 1 )
              {
                v46 = v45->u.Byte[0];
                v45 = (IN6_ADDR *)((char *)v45 + 1);
                v47 = *v43++;
                if ( v46 != v47 )
                  break;
                v44 -= 8;
                if ( v44 <= 8 )
                  goto LABEL_44;
              }
            }
            v39 += 28;
            --v40;
          }
          while ( v40 );
          v36 = a2;
          v48 = v41 == 0LL;
          Sizec = (size_t)v41;
          v13 = v155;
          if ( v48 )
LABEL_237:
            v49 = (char *)&NullPrefixPolicy;
          else
            v49 = (char *)Sizec;
          v50 = *(_RTL_DYNAMIC_HASH_TABLE **)(v49 + 20);
          _InterlockedDecrement(&dword_1C01BAD08);
          HashTable = v50;
          KeLowerIrql(v118);
          _InterlockedIncrement((volatile signed __int32 *)(v141 + 136));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v141 + 128)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v141 + 136));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v141 + 128), &v169);
            _InterlockedIncrement((volatile signed __int32 *)(v141 + 136));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v169);
          }
          Buf2a = *(_QWORD **)(v141 + 144);
          if ( Buf2a != (_QWORD *)(v141 + 144) )
          {
            v51 = v138;
            v52 = *(_QWORD **)(v141 + 144);
            do
            {
              v53 = v52 - 21;
              v18 = *(_QWORD *)(**((_QWORD **)v51 + 1) + 120LL);
              if ( *(_QWORD *)(*(v52 - 21) + 120LL) == v18 )
              {
                v54 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v18 + 168))(v36);
                v18 = *((_QWORD *)v51 + 1);
                if ( v54 <= 1 )
                  v55 = *(_DWORD *)(v18 + 8);
                else
                  v55 = v54 < 14 ? *(_DWORD *)(v18 + 4LL * v54 + 760) & 0xFFFFFFF : **(_DWORD **)v18;
                if ( v54 <= 1 )
                  v56 = *((_DWORD *)v53 + 2);
                else
                  v56 = v54 < 14 ? *((_DWORD *)v53 + v54 + 190) & 0xFFFFFFF : *(_DWORD *)*v53;
                if ( v56 == v55 && (v53 == (_QWORD *)v18 || (v53[49] & 0x30) != 0) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)v53 + 96);
                  if ( !KeTestSpinLock(v53 + 47) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v53 + 96);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v53 + 47, &v170);
                    _InterlockedIncrement((volatile signed __int32 *)v53 + 96);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v170);
                  }
                  v69 = (_DWORD *)*v53;
                  *(_QWORD *)v153 = 0LL;
                  v157 = 0;
                  v154 = 0;
                  v70 = *((_QWORD *)v69 + 15);
                  v71 = *(unsigned __int16 *)(*(_QWORD *)(v70 + 16) + 6LL);
                  Sized = v71;
                  v134 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v70 + 168))(v36);
                  v72 = v36;
                  v73 = 0LL;
                  if ( v71 != 16 )
                  {
                    v72 = &v175;
                    v164 = *(_DWORD *)v36->u.Byte;
                    v175 = in6addr_v4mappedprefix;
                    *(_DWORD *)&v175.u.Word[6] = v164;
                  }
                  v119 = KfRaiseIrql(2u);
                  _InterlockedIncrement(&dword_1C01BAD08);
                  if ( !KeTestSpinLock(&PrefixPolicyTable) )
                  {
                    _InterlockedDecrement(&dword_1C01BAD08);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v173);
                    _InterlockedIncrement(&dword_1C01BAD08);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v173);
                  }
                  if ( !dword_1C01BAD10 )
                    goto LABEL_240;
                  v74 = (char *)qword_1C01BAD18;
                  v75 = (unsigned int)dword_1C01BAD10;
                  do
                  {
                    v76 = *((_DWORD *)v74 + 4);
                    v77 = v74;
                    v78 = v76;
                    v79 = v72;
                    if ( v76 <= 8 )
                    {
LABEL_125:
                      if ( (!v78 || v79->u.Byte[0] >> (8 - v78) == (unsigned __int8)*v77 >> (8 - v78))
                        && (!v73 || *((_DWORD *)v73 + 4) < v76) )
                      {
                        v73 = v74;
                      }
                    }
                    else
                    {
                      while ( 1 )
                      {
                        v80 = v79->u.Byte[0];
                        v79 = (IN6_ADDR *)((char *)v79 + 1);
                        v81 = *v77++;
                        if ( v80 != v81 )
                          break;
                        v78 -= 8;
                        if ( v78 <= 8 )
                          goto LABEL_125;
                      }
                    }
                    v74 += 28;
                    --v75;
                  }
                  while ( v75 );
                  if ( !v73 )
LABEL_240:
                    v73 = (char *)&NullPrefixPolicy;
                  v82 = *(_QWORD *)(v73 + 20);
                  _InterlockedDecrement(&dword_1C01BAD08);
                  v145 = HIDWORD(v82);
                  KeLowerIrql(v119);
                  memset(RestartKey, 0, sizeof(RestartKey));
                  v83 = v145;
                  v84 = (__int64)(v52 - 21);
                  v85 = Sized;
                  v86 = (PRTL_AVL_TABLE *)(v84 + 592);
                  do
                  {
                    if ( *(_QWORD *)(v84 + 600) )
                    {
                      v87 = *(PRTL_AVL_TABLE **)&RestartKey[2];
                      if ( !*(_QWORD *)&RestartKey[2] )
                        v87 = (PRTL_AVL_TABLE *)*v86;
                      if ( v87 == v86 )
                      {
                        v88 = 0LL;
                        v87 = 0LL;
                      }
                      else
                      {
                        v88 = *v87;
                      }
                      *(_QWORD *)&RestartKey[2] = v88;
                    }
                    else
                    {
                      *(_QWORD *)v144 = LODWORD((*v86)->AllocateRoutine);
                      Sizee = (unsigned int)(*v86)->FreeRoutine;
                      v107 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                       *v86,
                                       0LL,
                                       0LL,
                                       1u,
                                       (PVOID *)&RestartKey[2],
                                       RestartKey,
                                       (char *)&RestartKey[4] - (unsigned int)v144[0]);
                      v108 = v107;
                      if ( !v107 )
                        break;
                      memmove(&RestartKey[4], &v107[*(_QWORD *)v144], Sizee);
                      v87 = (PRTL_AVL_TABLE *)(v108 - 32);
                    }
                    if ( !v87 )
                      break;
                    LODWORD(v115) = v85;
                  }
                  while ( (unsigned int)IppUpdateBestSourceAddress(
                                          (__int64)(v87 - 9),
                                          (__int64 *)v153,
                                          (unsigned int *)&v154,
                                          &v157,
                                          v36,
                                          v134,
                                          v83,
                                          v115,
                                          v84,
                                          v138) != 1 );
                  v52 = Buf2a;
                  if ( *(_QWORD *)v153 )
                  {
                    v89 = *(_QWORD *)(*(_QWORD *)v153 + 32LL);
                    v18 = 2LL;
                    if ( (_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)(*(_QWORD *)v89
                                                      + (unsigned int)(*(_DWORD *)(v89 + 16)
                                                                     * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                      % *(_DWORD *)(v89 + 20)))),
                            2uLL) & 1) != 0 )
                      _InterlockedExchangeAdd64((volatile signed __int64 *)(v89 + 24), 2uLL);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v84 + 384));
                  v90 = *(_QWORD *)v153;
                  v51 = v138;
                  if ( *(_QWORD *)v153 )
                  {
                    v91 = *(_QWORD *)v149;
                    LODWORD(v115) = v146;
                    updated = IppUpdateBestSourceAddress(
                                *(__int64 *)v153,
                                (__int64 *)v149,
                                (unsigned int *)&v156,
                                &v158,
                                v36,
                                v130,
                                SHIDWORD(HashTable),
                                v115,
                                v150,
                                v138);
                    v135 = updated;
                    if ( *(_QWORD *)v149 != v90 || v91 )
                    {
                      IppDereferenceLocalAddress();
                      updated = v135;
                    }
                    if ( updated == 1 )
                      break;
                  }
                }
              }
              v52 = (_QWORD *)*v52;
              Buf2a = v52;
            }
            while ( v52 != (_QWORD *)(v141 + 144) );
            v11 = v161;
            v15 = v120;
            v13 = v155;
            v14 = v159;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v141 + 136));
          v57 = *(_QWORD *)v149;
          v19 = v116;
          Sizeb = *(_QWORD *)v149;
LABEL_77:
          if ( v57 )
          {
            v131 = RtlCompute37Hash(
                     (unsigned int)g_37HashSeed,
                     v36,
                     *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 120) + 16LL) + 6LL)) | 0x80000000;
            LODWORD(Signature) = v131;
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 768), &LockHandle);
            v58 = 0;
            if ( *(int *)(v14 + 776) < 0 )
            {
              v60 = v131;
            }
            else
            {
              v59 = (_DWORD *)(v14 + 832);
              do
              {
                while ( *v59 )
                  ;
                ++v58;
                v59 += 16;
              }
              while ( v58 <= *(_DWORD *)(v14 + 776) );
              v19 = v116;
              v60 = Signature;
            }
            v159 = v11[2];
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168);
            memset(&Context, 0, sizeof(Context));
            NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v14 + 1168), v60, &Context);
            if ( NextEntryHashTable )
            {
              while ( 1 )
              {
                PathUnderLock = (__int64)&NextEntryHashTable[-5].Linkage.Blink;
                if ( !memcmp(
                        NextEntryHashTable[-4].Linkage.Flink,
                        v36,
                        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v14 + 120) + 16LL) + 6LL))
                  && v159 == *(_QWORD *)(PathUnderLock + 224)
                  && Sizeb == *(_QWORD *)PathUnderLock
                  && (*(_BYTE *)(PathUnderLock + 40) & 8) == 0 )
                {
                  break;
                }
                NextEntryHashTable = RtlGetNextEntryHashTable(HashTable, &Context);
                if ( !NextEntryHashTable )
                  goto LABEL_149;
              }
              _InterlockedIncrement((volatile signed __int32 *)(PathUnderLock + 144));
              *(_DWORD *)(PathUnderLock + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              if ( *(_DWORD *)(Sizeb + 24) == 3 )
              {
                IppDereferenceLocalMulticastAddress(Sizeb);
              }
              else
              {
                v62 = *(_QWORD *)(Sizeb + 32);
                v63 = (unsigned int)(*(_DWORD *)(v62 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v62 + 20)));
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v62 + v63),
                        0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                  && !_InterlockedAdd64((volatile signed __int64 *)(v62 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                {
                  IppCleanupLocalAddress(Sizeb);
                }
              }
              if ( *(_DWORD *)(v14 + 4) != *(_DWORD *)(PathUnderLock + 24) )
              {
                v64 = v11[1];
                if ( *(_DWORD *)v64 == 1634496585 )
                {
                  v94 = *(_QWORD *)(v64 + 32);
                  v63 = 2LL;
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v94
                                                    + (unsigned int)(*(_DWORD *)(v94 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v94 + 20)))),
                          2uLL) & 1) != 0 )
                    v63 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v94 + 24), 2uLL);
                }
                else if ( *(_DWORD *)v64 == 1701736521 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v64 + 4));
                }
                v65 = v11[2];
                if ( v65 )
                  _InterlockedIncrement((volatile signed __int32 *)(v65 + 32));
                v66 = *(_QWORD *)(PathUnderLock + 224);
                *(_DWORD *)(PathUnderLock + 40) ^= (*(_DWORD *)(PathUnderLock + 40) ^ *((_DWORD *)v11 + 6)) & 0xF;
                v67 = v11[2];
                v68 = v11[1];
                if ( v66 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v66 + 116));
                  v162 = *(_QWORD *)(PathUnderLock + 224);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v162 + 32), 0xFFFFFFFF) == 1 )
                    IppFreeRoute(&v162);
                }
                *(_QWORD *)(PathUnderLock + 224) = v67;
                if ( v67 )
                  _InterlockedIncrement((volatile signed __int32 *)(v67 + 116));
                if ( *(_QWORD *)(PathUnderLock + 232) == v68 )
                {
                  if ( v68 )
                  {
                    if ( *(_DWORD *)v68 == 1634496585 )
                    {
                      if ( *(_DWORD *)(v68 + 24) == 3 )
                      {
                        IppDereferenceLocalMulticastAddress(v68);
                      }
                      else
                      {
                        v95 = *(_QWORD *)(v68 + 32);
                        if ( (_InterlockedExchangeAdd64(
                                (volatile signed __int64 *)(*(_QWORD *)v95
                                                          + (unsigned int)(*(_DWORD *)(v95 + 16)
                                                                         * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                          % *(_DWORD *)(v95 + 20)))),
                                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v95 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                        {
                          IppCleanupLocalAddress(v68);
                        }
                      }
                    }
                    else if ( *(_DWORD *)v68 == 1701736521 )
                    {
                      if ( *(_DWORD *)(v68 + 4) == 2 && (*(_BYTE *)(v68 + 69) & 9) == 8 )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v68 + 8) + 308LL));
                        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v68 + 8) + 328LL)
                                                                        + 56LL));
                      }
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v68 + 4), 0xFFFFFFFF) == 1 )
                        IppCleanupNeighbor(v68, v63);
                    }
                  }
                  *(_DWORD *)(PathUnderLock + 24) = v147;
                }
                else
                {
                  v109 = *(_DWORD **)(PathUnderLock + 232);
                  v110 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                  *(_DWORD *)(PathUnderLock + 152) = v110 - 2;
                  if ( v109 )
                  {
                    if ( *v109 == 1634496585 )
                    {
                      IppDereferenceLocalAddress();
                    }
                    else if ( *v109 == 1701736521 )
                    {
                      IppDereferenceNeighbor((__int64)v109);
                    }
                  }
                  v122 = *(_DWORD *)(PathUnderLock + 40);
                  LOBYTE(v122) = v122 & 0xCF;
                  *(_QWORD *)(PathUnderLock + 232) = v68;
                  *(_DWORD *)(PathUnderLock + 40) = v122;
                  if ( v68 && *(_DWORD *)v68 == 1701736521 )
                    *(_DWORD *)(PathUnderLock + 156) = *(_DWORD *)(*(_QWORD *)(v68 + 16) + 84LL);
                  else
                    *(_DWORD *)(PathUnderLock + 156) = 1500;
                  *(_DWORD *)(PathUnderLock + 160) = 0;
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(PathUnderLock + 168));
                  *(_DWORD *)(PathUnderLock + 184) = 0;
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(PathUnderLock + 168));
                  if ( *(_QWORD *)(PathUnderLock + 208) || *(_QWORD *)(PathUnderLock + 200) )
                  {
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(PathUnderLock + 192));
                    v111 = *(_QWORD *)(PathUnderLock + 208);
                    if ( v111 )
                      *(_DWORD *)(v111 + 4) = 0;
                    v112 = *(_QWORD *)(PathUnderLock + 200);
                    if ( v112 )
                      *(_DWORD *)(v112 + 4) = 0;
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(PathUnderLock + 192));
                  }
                  *(_DWORD *)(PathUnderLock + 24) = v147;
                  *(_DWORD *)(PathUnderLock + 32) = v110 - 1;
                  _InterlockedIncrement((volatile signed __int32 *)(PathUnderLock + 28));
                  IppMarkPathDirty(PathUnderLock);
                  IppDeferUpdatePathOffloadState();
                }
              }
              v19 = v116;
            }
            else
            {
LABEL_149:
              PathUnderLock = IppAllocatePathUnderLock(
                                v14,
                                *((unsigned int *)v11 + 6),
                                v36,
                                Sizeb,
                                v11[1],
                                v11[2],
                                v147);
              if ( !PathUnderLock )
              {
                v15 = -1073741670;
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                *v13 = 0LL;
                goto LABEL_7;
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            goto LABEL_111;
          }
LABEL_187:
          v15 = -1073741251;
          *v13 = 0LL;
          goto LABEL_7;
        }
        Sizeb = IppFindBestSourceAddressOnInterface(v33, a2);
        if ( !Sizeb )
          goto LABEL_187;
      }
      BestSourceAddressOnHost = IppFindBestSourceAddressOnHost((__int64 *)v150, a2, (__int64)v138);
      v99 = Sizeb;
      if ( BestSourceAddressOnHost == Sizeb )
      {
        if ( v140 != v150 )
          *((_BYTE *)v11 + 24) |= 2u;
      }
      else
      {
        *((_BYTE *)v11 + 24) |= 1u;
      }
      if ( BestSourceAddressOnHost )
      {
        IppDereferenceLocalAddress();
        v99 = Sizeb;
      }
      IppGetInterfaceScopeZoneInline(v150, *(_DWORD *)(*(_QWORD *)(v99 + 16) + 8LL) >> 28);
      InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v140, v100);
      if ( v102 == InterfaceScopeZoneInline )
      {
        v36 = a2;
        goto LABEL_77;
      }
      IppDereferenceLocalAddress();
      IppReuseRouteInspectionContext(v11);
      *(_BYTE *)(v11[13] + 20LL) |= 2u;
      KeLowerIrql(v19);
    }
  }
  v26 = v11 + 2;
  v121 = 0;
  Sizea = a4;
  v27 = a4;
  if ( (*(_BYTE *)(v24 + 20) & 2) == 0 && a4 )
  {
    v28 = a2;
    if ( (*(_BYTE *)(a4 + 392) & 0x30) != 0 )
    {
      v97 = (*(__int64 (__fastcall **)(IN6_ADDR *, _QWORD, _QWORD *, size_t))(*(_QWORD *)(v14 + 120) + 176LL))(
              a2,
              0LL,
              v26,
              a4);
      v27 = a4;
      v26 = v11 + 2;
      v121 = v97;
      if ( (unsigned int)(v97 - 3) > 1 )
        v27 = 0LL;
      Sizea = v27;
    }
  }
  else
  {
    v28 = a2;
  }
  v11[1] = 0LL;
  if ( v26 )
    *v26 = 0LL;
  v13 = v155;
  v19 = v116;
  while ( 1 )
  {
    while ( 1 )
    {
      v148 = 0;
      if ( a5 )
        v29 = **(_QWORD **)(a5 + 16);
      else
        v29 = 0LL;
      NextHopAtDpc = IppFindNextHopAtDpc(v14, v28, v29, v27, a3, 0xFFFFFFFF, 0LL, &v163, &v148, &v151);
      v31 = v11 + 3;
      v133 = NextHopAtDpc;
      v32 = NextHopAtDpc;
      if ( v11 != (_QWORD *)-24LL )
        *(_DWORD *)v31 = v148;
      if ( NextHopAtDpc < 0 )
        break;
      v33 = a4;
      if ( !a4 || *(_DWORD *)v163 != 1634496585 || *(_DWORD *)(v163 + 24) != 4 || *(_QWORD *)(v163 + 8) == a4 )
      {
        if ( v121 != 4 || *(_DWORD *)v163 == 1634496585 && *(_DWORD *)(v163 + 24) == 4 )
        {
          v31 = v11 + 2;
          v11[1] = v163;
          if ( v11 != (_QWORD *)-16LL )
            *v31 = v151;
          goto LABEL_30;
        }
        if ( *(_DWORD *)v163 == 1634496585 )
        {
          IppDereferenceLocalAddress();
        }
        else
        {
          if ( *(_DWORD *)v163 != 1701736521 )
          {
LABEL_234:
            if ( v151 )
            {
              IppDereferenceRoute(v151);
              v33 = a4;
            }
            v15 = -1073741251;
            goto LABEL_200;
          }
          IppDereferenceNeighbor(v163);
        }
        v33 = a4;
        goto LABEL_234;
      }
      v121 = 4;
      IppDereferenceLocalAddress();
      if ( v151 )
        IppDereferenceRoute(v151);
      v27 = a4;
      Sizea = a4;
    }
    if ( NextHopAtDpc != -1073741275 || Sizea || !a4 )
      break;
    v27 = a4;
    Sizea = a4;
  }
  if ( a5 && v11 != (_QWORD *)-24LL )
  {
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a4, v28);
    if ( BestSourceAddressOnInterface == a5 )
      *((_BYTE *)v11 + 24) |= 2u;
    else
      *((_BYTE *)v11 + 24) |= 1u;
    if ( BestSourceAddressOnInterface )
      IppDereferenceLocalAddress();
    v32 = v133;
  }
  v33 = a4;
  v31 = v11 + 2;
LABEL_30:
  v120 = v32;
  v15 = v32;
  if ( v32 >= 0 )
    goto LABEL_31;
LABEL_200:
  if ( *(int **)v142 == &Ipv4Global )
  {
    v18 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      if ( v33 )
        v113 = *(_DWORD *)(v33 + 8);
      else
        v113 = -1;
      WPP_SF__IPV4_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v31, a2, a5, v113);
    }
  }
  else
  {
    v18 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      if ( v33 )
        v114 = *(_DWORD *)(v33 + 8);
      else
        v114 = -1;
      WPP_SF__IPV6_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v31, a2, a5, v114);
    }
  }
LABEL_111:
  if ( v15 < 0 )
  {
    *v13 = 0LL;
    if ( PathUnderLock )
      goto LABEL_205;
    goto LABEL_7;
  }
  if ( v15 != 259 )
  {
LABEL_6:
    *v13 = PathUnderLock;
    goto LABEL_7;
  }
  if ( PathUnderLock )
LABEL_205:
    IppDereferencePath(PathUnderLock);
LABEL_7:
  if ( v19 != 0xFF )
    KeLowerIrql(v19);
  if ( *v11 )
    *((_BYTE *)v11 + 88) |= 2u;
  v20 = v11[1];
  if ( v20 )
  {
    if ( *(_DWORD *)v20 == 1634496585 )
    {
      if ( *(_DWORD *)(v20 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v11[1]);
      }
      else
      {
        v93 = *(_QWORD *)(v20 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v93
                                          + (unsigned int)(*(_DWORD *)(v93 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v93 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v93 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v20);
        }
      }
    }
    else if ( *(_DWORD *)v20 == 1701736521 )
    {
      if ( *(_DWORD *)(v20 + 4) == 2 && (*(_BYTE *)(v20 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v20 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 328LL) + 56LL));
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v20, v18);
    }
    v11[1] = 0LL;
  }
  v21 = v11[2];
  if ( v21 )
  {
    v165 = v11[2];
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v165);
    v11[2] = 0LL;
  }
  *((_DWORD *)v11 + 6) = 0;
  return (unsigned int)v15;
}
