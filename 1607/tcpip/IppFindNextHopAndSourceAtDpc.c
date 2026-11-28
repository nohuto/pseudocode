/*
 * XREFs of IppFindNextHopAndSourceAtDpc @ 0x1C005C34C
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C005AE84 (IppGetAllBestRouteParameters.c)
 *     IppValidatePathUnderLock @ 0x1C005D1D8 (IppValidatePathUnderLock.c)
 *     IppFindNextHopAndSource @ 0x1C00933B4 (IppFindNextHopAndSource.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C001C51C (IppGetInterfaceScopeZoneInline.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C001D180 (IppFindBestSourceAddressOnInterface.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C005BDC4 (IppFindBestSourceAddressOnHost.c)
 *     IppUpdateBestSourceAddress @ 0x1C005CBD8 (IppUpdateBestSourceAddress.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C005CFCC (IppFindNextHopAtDpcHelper.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00A53C0 (IppCleanupRouteListInLookupContext.c)
 *     IppDereferenceRoute @ 0x1C00B1538 (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C01609AC (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopAndSourceAtDpc(
        __int64 a1,
        unsigned int *a2,
        IN6_ADDR *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 *a7,
        __int64 a8,
        _QWORD *a9,
        _DWORD *a10)
{
  int v10; // ebx
  _QWORD *v11; // r13
  IN6_ADDR *v12; // r12
  __int64 v13; // r14
  __int64 v14; // rdi
  char v15; // si
  char *PoolWithTag; // rax
  char *v17; // r15
  __int64 **v18; // rdx
  int NextHopAtDpcHelper; // eax
  int v20; // esi
  bool v21; // zf
  __int64 BestSourceAddressOnInterface; // r13
  unsigned int *v23; // rcx
  __int64 v24; // rsi
  __int64 *v25; // rax
  __int64 v26; // rcx
  int v27; // esi
  __int64 (__fastcall *v28)(IN6_ADDR *); // rax
  char *v29; // rdi
  IN6_ADDR *v30; // r13
  char *v31; // r9
  __int64 v32; // r12
  unsigned int v33; // esi
  char *v34; // r10
  unsigned int v35; // edx
  IN6_ADDR *v36; // r11
  UCHAR v37; // cl
  char v38; // al
  __int64 v39; // rax
  __int64 v40; // rsi
  __int64 v41; // rdi
  _QWORD *v42; // rax
  __int64 v43; // r13
  __int64 v44; // rax
  __int64 v45; // rdx
  int *v46; // r12
  int v47; // eax
  __int64 v48; // r9
  int v49; // r8d
  int v50; // eax
  _QWORD *v51; // r10
  unsigned int *v52; // r11
  __int64 *v53; // rdx
  _QWORD *v54; // r8
  __int64 **v55; // rbx
  __int64 *v56; // rdi
  void *v57; // rcx
  __int64 v59; // rax
  __int64 v60; // rcx
  int v61; // ebx
  __int64 (__fastcall *v62)(int *); // rax
  int v63; // eax
  char *v64; // rdi
  KIRQL v65; // bl
  char *v66; // r9
  __int64 v67; // r12
  unsigned int v68; // esi
  char *v69; // r10
  unsigned int v70; // edx
  char *v71; // r11
  char v72; // cl
  char v73; // al
  __int64 v74; // rax
  __int64 v75; // rbx
  char *v76; // r13
  int v77; // r15d
  int v78; // r14d
  char *v79; // rcx
  __int64 v80; // rdi
  void *v81; // r12
  __int64 v82; // r8
  __int64 v83; // rdi
  __int64 v84; // rsi
  int updated; // r12d
  __int64 v86; // r8
  unsigned int *v87; // rsi
  __int64 BestSourceAddressOnHost; // rax
  int v89; // edx
  int InterfaceScopeZoneInline; // eax
  int v91; // r9d
  __int64 *v92; // rcx
  __int64 v93; // rax
  __int128 v94; // xmm0
  __int128 v95; // xmm1
  __int64 v96; // rsi
  unsigned int v97; // r12d
  char *v98; // rax
  char *v99; // rdi
  __int64 v100; // rcx
  __int64 v101; // r9
  __int64 v102; // r8
  __int64 v103; // rax
  __int64 v104; // rcx
  _DWORD *v105; // rcx
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  char v108; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrql; // [rsp+51h] [rbp-AFh]
  int v110; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v111; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v112; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v113; // [rsp+68h] [rbp-98h]
  unsigned int *v114; // [rsp+70h] [rbp-90h]
  void *Buf1; // [rsp+78h] [rbp-88h]
  __int64 *v116; // [rsp+80h] [rbp-80h]
  int v117[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v118; // [rsp+90h] [rbp-70h]
  __int64 v119; // [rsp+98h] [rbp-68h]
  __int64 v120; // [rsp+A0h] [rbp-60h]
  int v121[2]; // [rsp+A8h] [rbp-58h]
  int v122; // [rsp+B0h] [rbp-50h]
  int v123; // [rsp+B4h] [rbp-4Ch] BYREF
  int v124; // [rsp+B8h] [rbp-48h]
  int v125; // [rsp+BCh] [rbp-44h]
  int v126; // [rsp+C0h] [rbp-40h] BYREF
  int v127; // [rsp+C4h] [rbp-3Ch] BYREF
  int v128; // [rsp+C8h] [rbp-38h]
  int v129; // [rsp+CCh] [rbp-34h] BYREF
  int v130[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v131; // [rsp+D8h] [rbp-28h]
  size_t v132; // [rsp+E0h] [rbp-20h]
  __int64 v133; // [rsp+E8h] [rbp-18h]
  __int64 v134; // [rsp+F0h] [rbp-10h]
  unsigned int *v135; // [rsp+F8h] [rbp-8h]
  __int64 v136; // [rsp+100h] [rbp+0h]
  _QWORD *v137; // [rsp+108h] [rbp+8h]
  int v138; // [rsp+110h] [rbp+10h]
  int v139; // [rsp+114h] [rbp+14h]
  int v140[2]; // [rsp+118h] [rbp+18h]
  char *v141; // [rsp+120h] [rbp+20h]
  __int64 v142; // [rsp+128h] [rbp+28h]
  _DWORD *v143; // [rsp+130h] [rbp+30h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v146; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v147; // [rsp+180h] [rbp+80h] BYREF
  IN6_ADDR v148; // [rsp+198h] [rbp+98h] BYREF
  IN6_ADDR v149; // [rsp+1A8h] [rbp+A8h] BYREF
  ULONG RestartKey[8]; // [rsp+1B8h] [rbp+B8h] BYREF

  v10 = a4;
  v11 = a9;
  v12 = a3;
  v134 = a5;
  v13 = 0LL;
  v14 = 0LL;
  v110 = 0;
  v15 = 0;
  v116 = a7;
  v120 = a8;
  Buf1 = a3;
  v135 = a2;
  v133 = a1;
  v143 = a10;
  v128 = a4;
  v131 = a9;
  v111 = 0LL;
  v112 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x528uLL, 0x676E7049u);
  v141 = PoolWithTag;
  v17 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x528uLL);
    *((_DWORD *)v17 + 4) = -1;
    v18 = (__int64 **)(v17 + 24);
    v17[20] |= 4u;
    *(_WORD *)v17 = -1;
    *((_QWORD *)v17 + 4) = v17 + 24;
    *((_QWORD *)v17 + 3) = v17 + 24;
    while ( 1 )
    {
      if ( *v18 == (__int64 *)v18 )
      {
        LOBYTE(DeleteCount) = v15 == 0;
        NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                               v133,
                               (_DWORD)v135,
                               (_DWORD)v12,
                               v10,
                               v134,
                               DeleteCount,
                               (__int64)v17,
                               (__int64)&v111,
                               (__int64)&v112,
                               (__int64)&v110);
        v13 = v111;
        v20 = NextHopAtDpcHelper;
        v14 = v112;
        if ( NextHopAtDpcHelper < 0 )
        {
          v11 = v131;
          goto LABEL_145;
        }
        v136 = v111;
      }
      else
      {
        v92 = *v18;
        v93 = **v18;
        if ( (__int64 **)(*v18)[1] != v18 || *(__int64 **)(v93 + 8) != v92 )
          __fastfail(3u);
        *v18 = (__int64 *)v93;
        *(_QWORD *)(v93 + 8) = v18;
        v13 = v92[3];
        v94 = *((_OWORD *)v92 + 3);
        v14 = v92[2];
        v112 = v14;
        *((_OWORD *)v17 + 3) = v94;
        v136 = v13;
        v95 = *((_OWORD *)v92 + 4);
        v111 = v13;
        *((_OWORD *)v17 + 4) = v95;
        *((_OWORD *)v17 + 5) = *((_OWORD *)v92 + 5);
        *((_OWORD *)v17 + 6) = *((_OWORD *)v92 + 6);
        *((_QWORD *)v17 + 14) = v92[14];
        if ( (v92[5] & 1) != 0 )
          ExFreePoolWithTag(v92, 0);
      }
      (*(void (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v133 + 40) + 176LL))(v12);
      v21 = *(_DWORD *)v13 == 1634496585;
      BestSourceAddressOnInterface = v134;
      v23 = v135;
      v24 = 0LL;
      v108 = 0;
      v142 = v134;
      v114 = v135;
      if ( v21 && *(_DWORD *)(v13 + 24) == 4 )
      {
        v23 = *(unsigned int **)(v13 + 8);
        v114 = v23;
      }
      v25 = *(__int64 **)(v13 + 8);
      v113 = (__int64)v25;
      if ( v134 )
      {
        v86 = *(_QWORD *)(v134 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v86
                                          + (unsigned int)(*(_DWORD *)(v86 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v86 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v86 + 24), 2uLL);
        v13 = v111;
        v14 = v112;
      }
      else
      {
        if ( !v23 )
        {
          v119 = *v25;
          *(_QWORD *)v117 = 0LL;
          v127 = 0;
          v26 = *(_QWORD *)(v119 + 40);
          v126 = 0;
          v27 = *(unsigned __int16 *)(*(_QWORD *)(v26 + 16) + 6LL);
          v28 = *(__int64 (__fastcall **)(IN6_ADDR *))(v26 + 168);
          v124 = v27;
          v29 = 0LL;
          v125 = v28(v12);
          v30 = v12;
          if ( v27 != 16 )
          {
            v30 = &v148;
            v138 = *(_DWORD *)v12->u.Byte;
            v148 = in6addr_v4mappedprefix;
            *(_DWORD *)&v148.u.Word[6] = v138;
          }
          NewIrql = KfRaiseIrql(2u);
          _InterlockedIncrement(&dword_1C01CBF48);
          if ( !KeTestSpinLock(&PrefixPolicyTable) )
          {
            _InterlockedDecrement(&dword_1C01CBF48);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
            _InterlockedIncrement(&dword_1C01CBF48);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          if ( !dword_1C01CBF50 )
            goto LABEL_115;
          v31 = (char *)Src;
          v32 = (unsigned int)dword_1C01CBF50;
          do
          {
            v33 = *((_DWORD *)v31 + 4);
            v34 = v31;
            v35 = v33;
            v36 = v30;
            if ( v33 <= 8 )
            {
LABEL_18:
              if ( (!v35 || v36->u.Byte[0] >> (8 - v35) == (unsigned __int8)*v34 >> (8 - v35))
                && (!v29 || *((_DWORD *)v29 + 4) < v33) )
              {
                v29 = v31;
              }
            }
            else
            {
              while ( 1 )
              {
                v37 = v36->u.Byte[0];
                v36 = (IN6_ADDR *)((char *)v36 + 1);
                v38 = *v34++;
                if ( v37 != v38 )
                  break;
                v35 -= 8;
                if ( v35 <= 8 )
                  goto LABEL_18;
              }
            }
            v31 += 28;
            --v32;
          }
          while ( v32 );
          if ( !v29 )
LABEL_115:
            v29 = (char *)&NullPrefixPolicy;
          v39 = *(_QWORD *)(v29 + 20);
          _InterlockedDecrement(&dword_1C01CBF48);
          *(_QWORD *)v140 = v39;
          KeLowerIrql(NewIrql);
          v40 = v119;
          v41 = v119 + 144;
          _InterlockedIncrement((volatile signed __int32 *)(v119 + 152));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v41) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v41, &v145);
            _InterlockedIncrement((volatile signed __int32 *)(v41 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v145);
          }
          v42 = *(_QWORD **)(v40 + 160);
          v137 = v42;
          if ( v42 != (_QWORD *)(v40 + 160) )
          {
LABEL_28:
            v43 = (__int64)(v42 - 21);
            v44 = *(_QWORD *)(v13 + 8);
            v118 = v43;
            v45 = *(_QWORD *)(*(_QWORD *)v44 + 40LL);
            if ( *(_QWORD *)(*(_QWORD *)v43 + 40LL) != v45 )
              goto LABEL_38;
            v46 = (int *)Buf1;
            v47 = (*(__int64 (__fastcall **)(void *))(v45 + 168))(Buf1);
            v48 = *(_QWORD *)(v13 + 8);
            if ( v47 <= 1 )
              v49 = *(_DWORD *)(v48 + 8);
            else
              v49 = v47 < 14 ? *(_DWORD *)(v48 + 4LL * (v47 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v48;
            if ( v47 <= 1 )
              v50 = *(_DWORD *)(v43 + 8);
            else
              v50 = v47 < 14 ? *(_DWORD *)(v43 + 4LL * (v47 - 2) + 776) & 0xFFFFFFF : **(_DWORD **)v43;
            if ( v50 != v49 || v43 != v48 && (*(_BYTE *)(v43 + 400) & 0x30) == 0 )
              goto LABEL_38;
            _InterlockedIncrement((volatile signed __int32 *)(v43 + 392));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v43 + 384)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v43 + 392));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v43 + 384), &v146);
              _InterlockedIncrement((volatile signed __int32 *)(v43 + 392));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v146);
            }
            v59 = *(_QWORD *)v43;
            *(_QWORD *)v130 = 0LL;
            v129 = 0;
            v123 = 0;
            v60 = *(_QWORD *)(v59 + 40);
            v61 = *(unsigned __int16 *)(*(_QWORD *)(v60 + 16) + 6LL);
            v62 = *(__int64 (__fastcall **)(int *))(v60 + 168);
            LODWORD(v132) = v61;
            v63 = v62(v46);
            v64 = 0LL;
            *(_QWORD *)v121 = v46;
            v122 = v63;
            if ( v61 != 16 )
            {
              v139 = *v46;
              v149 = in6addr_v4mappedprefix;
              *(_DWORD *)&v149.u.Word[6] = v139;
              *(_QWORD *)v121 = &v149;
            }
            v65 = KfRaiseIrql(2u);
            _InterlockedIncrement(&dword_1C01CBF48);
            if ( !KeTestSpinLock(&PrefixPolicyTable) )
            {
              _InterlockedDecrement(&dword_1C01CBF48);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v147);
              _InterlockedIncrement(&dword_1C01CBF48);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v147);
            }
            if ( !dword_1C01CBF50 )
              goto LABEL_120;
            v66 = (char *)Src;
            v67 = (unsigned int)dword_1C01CBF50;
            do
            {
              v68 = *((_DWORD *)v66 + 4);
              v69 = v66;
              v70 = v68;
              v71 = *(char **)v121;
              if ( v68 <= 8 )
              {
LABEL_69:
                if ( (!v70 || (unsigned __int8)*v71 >> (8 - v70) == (unsigned __int8)*v69 >> (8 - v70))
                  && (!v64 || *((_DWORD *)v64 + 4) < v68) )
                {
                  v64 = v66;
                }
              }
              else
              {
                while ( 1 )
                {
                  v72 = *v71++;
                  v73 = *v69++;
                  if ( v72 != v73 )
                    break;
                  v70 -= 8;
                  if ( v70 <= 8 )
                    goto LABEL_69;
                }
              }
              v66 += 28;
              --v67;
            }
            while ( v67 );
            v43 = v118;
            if ( !v64 )
LABEL_120:
              v64 = (char *)&NullPrefixPolicy;
            v74 = *(_QWORD *)(v64 + 20);
            _InterlockedDecrement(&dword_1C01CBF48);
            *(_QWORD *)v121 = v74;
            KeLowerIrql(v65);
            memset(RestartKey, 0, sizeof(RestartKey));
            v75 = v111;
            v76 = (char *)(v43 + 600);
            v77 = v121[1];
            v78 = v132;
            while ( 1 )
            {
              if ( *((_QWORD *)v76 + 1) )
              {
                v79 = *(char **)&RestartKey[2];
                if ( !*(_QWORD *)&RestartKey[2] )
                  v79 = *(char **)v76;
                if ( v79 == v76 )
                {
                  *(_QWORD *)&RestartKey[2] = 0LL;
                  v79 = 0LL;
                }
                else
                {
                  *(_QWORD *)&RestartKey[2] = *(_QWORD *)v79;
                }
              }
              else
              {
                v96 = *(unsigned int *)(*(_QWORD *)v76 + 80LL);
                v97 = *(_DWORD *)(*(_QWORD *)v76 + 88LL);
                v98 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                *(PRTL_AVL_TABLE *)v76,
                                0LL,
                                0LL,
                                1u,
                                (PVOID *)&RestartKey[2],
                                RestartKey,
                                (char *)&RestartKey[4] - v96);
                v99 = v98;
                if ( !v98 )
                {
                  v80 = v118;
                  v81 = Buf1;
LABEL_84:
                  v13 = v136;
                  if ( *(_QWORD *)v130 )
                  {
                    v82 = *(_QWORD *)(*(_QWORD *)v130 + 32LL);
                    if ( (_InterlockedExchangeAdd64(
                            (volatile signed __int64 *)(*(_QWORD *)v82
                                                      + (unsigned int)(*(_DWORD *)(v82 + 16)
                                                                     * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                      % *(_DWORD *)(v82 + 20)))),
                            2uLL) & 1) != 0 )
                      _InterlockedExchangeAdd64((volatile signed __int64 *)(v82 + 24), 2uLL);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v80 + 392));
                  v83 = *(_QWORD *)v130;
                  if ( !*(_QWORD *)v130 )
                  {
                    v40 = v119;
                    goto LABEL_38;
                  }
                  v84 = *(_QWORD *)v117;
                  LODWORD(Size) = v124;
                  updated = IppUpdateBestSourceAddress(
                              v130[0],
                              (int)v117,
                              (int)&v127,
                              (int)&v126,
                              v81,
                              v125,
                              v140[1],
                              Size,
                              v113,
                              v111);
                  if ( *(_QWORD *)v117 == v83 )
                  {
                    if ( !v84 )
                      goto LABEL_90;
                    v100 = v84;
                  }
                  else
                  {
                    v100 = v83;
                  }
                  IppDereferenceLocalAddress(v100);
LABEL_90:
                  v40 = v119;
                  if ( updated == 1 )
                  {
LABEL_39:
                    v10 = v128;
                    v17 = v141;
                    break;
                  }
LABEL_38:
                  v42 = (_QWORD *)*v137;
                  v137 = v42;
                  if ( v42 == (_QWORD *)(v40 + 160) )
                    goto LABEL_39;
                  goto LABEL_28;
                }
                memmove(&RestartKey[4], &v98[v96], v97);
                v79 = v99 - 32;
              }
              v80 = v118;
              v81 = Buf1;
              if ( v79 )
              {
                LODWORD(Size) = v78;
                if ( (unsigned int)IppUpdateBestSourceAddress(
                                     (int)v79 - 72,
                                     (int)v130,
                                     (int)&v123,
                                     (int)&v129,
                                     Buf1,
                                     v122,
                                     v77,
                                     Size,
                                     v118,
                                     v75) != 1 )
                  continue;
              }
              goto LABEL_84;
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v40 + 152));
          v24 = *(_QWORD *)v117;
          v13 = v111;
          v14 = v112;
          v12 = (IN6_ADDR *)Buf1;
          BestSourceAddressOnInterface = v142;
          goto LABEL_41;
        }
        BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface((__int64)v23, (__int64)v12, v13);
        if ( !BestSourceAddressOnInterface )
          goto LABEL_41;
      }
      v87 = (unsigned int *)v113;
      BestSourceAddressOnHost = IppFindBestSourceAddressOnHost((__int64 *)v113, v12, v13);
      if ( BestSourceAddressOnHost == BestSourceAddressOnInterface )
      {
        if ( v114 != v87 )
          LOBYTE(v110) = v110 | 2;
      }
      else
      {
        LOBYTE(v110) = v110 | 1;
      }
      if ( BestSourceAddressOnHost )
        IppDereferenceLocalAddress(BestSourceAddressOnHost);
      v24 = BestSourceAddressOnInterface;
      IppGetInterfaceScopeZoneInline(
        (unsigned int *)v113,
        *(_DWORD *)(*(_QWORD *)(BestSourceAddressOnInterface + 16) + 8LL) >> 28);
      InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v114, v89);
      if ( v91 != InterfaceScopeZoneInline )
      {
        IppDereferenceLocalAddress(BestSourceAddressOnInterface);
        v24 = 0LL;
        v108 = 1;
LABEL_41:
        v51 = (_QWORD *)v113;
        v52 = v114;
      }
      if ( (dword_1C01CFF34 & 0x200) != 0 )
      {
        if ( v24 )
          v101 = **(_QWORD **)(v24 + 16);
        else
          LODWORD(v101) = 0;
        if ( BestSourceAddressOnInterface )
          v102 = **(_QWORD **)(BestSourceAddressOnInterface + 16);
        else
          LODWORD(v102) = 0;
        IppLogSrcAddrLookupEvent(*v51, (_DWORD)v12, v102, v101, (__int64)v52, (__int64)v51, v110);
      }
      if ( !v108 )
      {
        v11 = v131;
        if ( !v24 )
        {
          v20 = -1073741251;
          goto LABEL_145;
        }
        if ( v131 )
        {
          *v131 = v14;
        }
        else if ( v14 )
        {
          IppDereferenceRoute(v14);
          v14 = 0LL;
        }
        v53 = v116;
        v54 = (_QWORD *)v120;
        *v116 = v13;
        *v54 = v24;
        v20 = 0;
        goto LABEL_48;
      }
      if ( *(_DWORD *)v13 == 1634496585 )
      {
        IppDereferenceLocalAddress(v13);
      }
      else if ( *(_DWORD *)v13 == 1701736521 )
      {
        IppDereferenceNeighbor(v13);
      }
      if ( v14 )
        IppDereferenceRoute(v14);
      v112 = 0LL;
      IppCleanupRouteListInLookupContext(v17);
      v15 = v108;
      v18 = (__int64 **)(v17 + 24);
    }
  }
  v17 = 0LL;
  v20 = -1073741670;
LABEL_145:
  v53 = v116;
  v54 = (_QWORD *)v120;
LABEL_48:
  if ( v143 )
    *v143 = v110;
  if ( v20 < 0 )
  {
    *v54 = 0LL;
    *v53 = 0LL;
    if ( v11 )
      *v11 = 0LL;
    if ( v14 )
      IppDereferenceRoute(v14);
    if ( v13 )
    {
      if ( *(_DWORD *)v13 == 1634496585 )
      {
        IppDereferenceLocalAddress(v13);
      }
      else if ( *(_DWORD *)v13 == 1701736521 )
      {
        IppDereferenceNeighbor(v13);
      }
    }
  }
  if ( v17 )
  {
    v55 = (__int64 **)(v17 + 24);
    while ( 1 )
    {
      v56 = *v55;
      if ( *v55 == (__int64 *)v55 )
        break;
      v103 = *v56;
      if ( (__int64 **)v56[1] != v55 || *(__int64 **)(v103 + 8) != v56 )
        __fastfail(3u);
      *v55 = (__int64 *)v103;
      *(_QWORD *)(v103 + 8) = v55;
      v104 = v56[2];
      if ( v104 )
        IppDereferenceRoute(v104);
      v105 = (_DWORD *)v56[3];
      if ( *v105 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v105);
      }
      else if ( *v105 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v105);
      }
      if ( (v56[5] & 1) != 0 )
        ExFreePoolWithTag(v56, 0);
      else
        memset(v56, 0, 0x78uLL);
    }
    *((_DWORD *)v17 + 10) = 0;
    *((_QWORD *)v17 + 4) = v17 + 24;
    *v55 = (__int64 *)v55;
    v57 = (void *)*((_QWORD *)v17 + 1);
    if ( v57 )
    {
      IppDereferenceInterface(v57);
      *((_QWORD *)v17 + 1) = 0LL;
    }
    v17[20] = v17[20] & 0xF3 | 4;
    ExFreePoolWithTag(v17, 0);
  }
  return (unsigned int)v20;
}
