/*
 * XREFs of IpNlpSetSessionInfo @ 0x1C0031AF0
 * Callers:
 *     <none>
 * Callees:
 *     IppFlattenAddressList @ 0x1C0031A40 (IppFlattenAddressList.c)
 *     IppGetAncillaryDataLength @ 0x1C003287C (IppGetAncillaryDataLength.c)
 *     IppCreateSortedAddressPairs @ 0x1C0033D74 (IppCreateSortedAddressPairs.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C007B940 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppProcessJoinRequest @ 0x1C00873AC (IppProcessJoinRequest.c)
 *     IppFindMulticastSessionState @ 0x1C0087D3C (IppFindMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C0088CE4 (IppGetMulticastSessionStateSourceList.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C00A2370 (WfpAleAuthorizePromiscuousMode.c)
 *     IppAddPromiscuousReference @ 0x1C00AD1C4 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C00AD878 (IppRemovePromiscuousReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     IppAddAllMulticastReference @ 0x1C014ED3C (IppAddAllMulticastReference.c)
 *     IppGetInterface @ 0x1C014F2A4 (IppGetInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C014FC08 (IppRemoveAllMulticastReference.c)
 *     IppGetInterfaceList @ 0x1C0153EE4 (IppGetInterfaceList.c)
 *     IppProcessAddSource @ 0x1C0153F98 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C01540C8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C015419C (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C015426C (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C015430C (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C0154400 (IppProcessUnblockSource.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IpNlpSetSessionInfo(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // r15
  __int64 v3; // r14
  int SortedAddressPairs; // esi
  _QWORD *v5; // r13
  unsigned int v6; // r8d
  __int64 v7; // rbx
  char *v8; // rdi
  char v9; // r12
  __int64 v10; // r9
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // eax
  KSPIN_LOCK *v14; // rsi
  unsigned int *v15; // rbx
  unsigned __int64 v16; // rcx
  __int64 v17; // r13
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  PVOID PoolWithTag; // rax
  unsigned __int64 v21; // rax
  _OWORD *v22; // rax
  PVOID v23; // rbx
  unsigned int v24; // edx
  PVOID v25; // rsi
  _OWORD *v26; // r9
  __int64 v27; // r11
  unsigned int *v28; // r10
  __int64 v29; // rax
  __int64 v30; // rbx
  __int16 v31; // dx
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  char v39; // al
  char v40; // al
  int v41; // r8d
  int ThreadObjectCompartmentId; // r13d
  __int64 v43; // rbx
  _QWORD **v44; // rcx
  _QWORD *i; // rax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  bool v53; // cf
  unsigned __int8 *v54; // rax
  unsigned int v55; // ecx
  int *v56; // rdx
  KIRQL v57; // r13
  char *v58; // rax
  volatile signed __int32 *v59; // rbx
  unsigned int *v60; // rcx
  unsigned int v61; // eax
  unsigned int v62; // eax
  unsigned int v63; // eax
  unsigned int v64; // eax
  unsigned int v65; // eax
  unsigned int v66; // eax
  unsigned int *v67; // rax
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // rbx
  unsigned int *v71; // rcx
  unsigned int v72; // eax
  unsigned __int8 *v73; // rax
  int v74; // ecx
  unsigned int v75; // eax
  int v76; // eax
  unsigned int v77; // eax
  char *v78; // rax
  char v79; // cl
  char v80; // cl
  unsigned int v81; // eax
  unsigned int v82; // eax
  unsigned int v83; // eax
  unsigned int v84; // eax
  unsigned int v85; // eax
  unsigned int v86; // eax
  unsigned int v87; // eax
  char v88; // al
  __int64 v89; // rbx
  int v90; // r8d
  int v91; // r13d
  void *v92; // rax
  unsigned int v93; // ecx
  size_t v94; // rbx
  _DWORD *v95; // rsi
  int v96; // eax
  size_t v97; // rbx
  unsigned int v98; // ecx
  int v99; // eax
  unsigned __int64 v100; // rbx
  __int64 Interface; // rax
  unsigned int *v102; // r13
  unsigned int *v103; // rax
  unsigned int *v104; // rcx
  int v105; // eax
  unsigned int *v106; // rcx
  int v107; // edi
  bool v108; // zf
  _DWORD *v109; // rax
  char v110; // cl
  unsigned int v111; // eax
  int *v112; // rcx
  unsigned int v113; // r8d
  int v114; // edx
  int v115; // r9d
  unsigned int v116; // eax
  unsigned __int8 *v117; // rax
  unsigned int v118; // ecx
  int v119; // ecx
  unsigned int v120; // eax
  unsigned __int8 *v121; // rax
  unsigned int v122; // ecx
  __int16 v123; // cx
  __int16 v124; // dx
  unsigned int *v125; // rbx
  __int16 v126; // r8
  __int64 v127; // r9
  unsigned __int16 v128; // r13
  unsigned int *v129; // rcx
  unsigned int *v130; // rax
  unsigned int *v131; // rcx
  _DWORD *v132; // rdx
  unsigned int *v133; // rbx
  __int64 v134; // r8
  unsigned int *v135; // r9
  int InterfaceList; // eax
  __int64 v137; // rbx
  __int64 v138; // rbx
  __int64 v139; // rbx
  __int64 v140; // rbx
  int v141; // r8d
  unsigned int v142; // eax
  __int16 v143; // dx
  unsigned int *v144; // rax
  __int64 v145; // rcx
  __int64 v146; // rdx
  __int64 v147; // rax
  __int64 v148; // rcx
  int v149; // r9d
  __int64 v150; // rcx
  __int64 v151; // r8
  __int64 v152; // rdx
  __int64 v153; // rax
  __int64 v154; // rcx
  int v155; // r9d
  __int64 v156; // rax
  __int64 v157; // rcx
  int v158; // r9d
  unsigned int *v159; // rax
  char v160; // cl
  unsigned int *v161; // rbx
  unsigned int *v162; // r8
  __int64 v163; // rcx
  unsigned int v164; // edx
  __int64 v165; // r13
  int v166; // eax
  SIZE_T v167; // rdx
  unsigned int *v168; // rax
  char *v169; // r15
  unsigned int v170; // edi
  unsigned int v171; // esi
  _WORD *v172; // r13
  __int64 v173; // r14
  __int16 v174; // bx
  unsigned __int64 v175; // rax
  __int64 v176; // rbx
  unsigned int v177; // edx
  char *v178; // r13
  unsigned int v179; // esi
  int v180; // edi
  __int64 v181; // rdx
  unsigned __int64 v182; // rax
  __int64 v183; // rcx
  unsigned __int64 v184; // rdx
  int *v185; // rbx
  __int64 v186; // rax
  int v187; // r8d
  _DWORD *v188; // rbx
  __int64 MulticastSessionState; // rcx
  int v190; // r8d
  _DWORD *v191; // rdx
  PVOID v192; // rcx
  unsigned __int64 v193; // rbx
  __int64 InterfaceByIndex; // rax
  unsigned int *v195; // rax
  int v196; // eax
  unsigned int *v197; // rcx
  int v198; // edi
  __int64 v199; // [rsp+50h] [rbp-B0h]
  int v200; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v201; // [rsp+5Ch] [rbp-A4h] BYREF
  __int16 v202; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v203; // [rsp+68h] [rbp-98h]
  unsigned int Size; // [rsp+70h] [rbp-90h]
  unsigned int Size_4; // [rsp+74h] [rbp-8Ch] BYREF
  _QWORD *v206; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK *v207; // [rsp+80h] [rbp-80h]
  int v208; // [rsp+88h] [rbp-78h] BYREF
  int v209; // [rsp+8Ch] [rbp-74h]
  unsigned int *v210; // [rsp+90h] [rbp-70h]
  __int64 v211; // [rsp+98h] [rbp-68h]
  PVOID P; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v213; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v215; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v216; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int *v218; // [rsp+150h] [rbp+50h]
  _OWORD *v219; // [rsp+158h] [rbp+58h]
  KIRQL v220; // [rsp+158h] [rbp+58h]
  unsigned int v221; // [rsp+158h] [rbp+58h]
  char *v222; // [rsp+158h] [rbp+58h]
  __int16 v223; // [rsp+160h] [rbp+60h] BYREF
  __int16 v224; // [rsp+168h] [rbp+68h] BYREF

  v2 = *(KSPIN_LOCK **)(a1 + 48);
  v3 = a1;
  v207 = v2;
  SortedAddressPairs = 0;
  v209 = 0;
  v201 = 0;
  v5 = *(_QWORD **)a1;
  v6 = *(_DWORD *)(a1 + 56);
  v206 = v5;
  v7 = *v5;
  v199 = *v5;
  Size = *(unsigned __int16 *)(*(_QWORD *)(*v5 + 16LL) + 6LL);
  if ( v6 )
  {
    if ( v6 != 65532 && v6 != 41 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_2472e629bd84500456ad748b1816a4c3_Traceguids, v6);
      }
      return 3221225485LL;
    }
  }
  else
  {
    v41 = *(_DWORD *)(v7 + 24);
    if ( v41 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_2472e629bd84500456ad748b1816a4c3_Traceguids, 0LL, v41);
      }
      return 3221225485LL;
    }
  }
  v8 = *(char **)(a1 + 16);
  v203 = v8;
  if ( v8 )
  {
    v9 = 1;
    _InterlockedAdd((volatile signed __int32 *)v8 + 4, 1u);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a1 + 24);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
    v43 = v7 + 17920;
    v220 = KfRaiseIrql(2u);
    v9 = 1;
    _InterlockedAdd((volatile signed __int32 *)(v43 + 8), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v43) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v43 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v43, &v215);
      _InterlockedAdd((volatile signed __int32 *)(v43 + 8), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v215);
    }
    v44 = (_QWORD **)(*(_QWORD *)(v199 + 17912)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v199 + 17908) - 1)));
    for ( i = *v44; i != v44; i = (_QWORD *)*i )
    {
      v8 = (char *)(i - 3);
      v203 = i - 3;
      if ( *((_DWORD *)i - 6) == ThreadObjectCompartmentId )
      {
        _InterlockedAdd((volatile signed __int32 *)v8 + 4, 1u);
        goto LABEL_89;
      }
    }
    v8 = 0LL;
    v203 = 0LL;
LABEL_89:
    _InterlockedDecrement((volatile signed __int32 *)(v199 + 17928));
    KeLowerIrql(v220);
    v5 = v206;
  }
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_2472e629bd84500456ad748b1816a4c3_Traceguids);
    }
    return 3221225485LL;
  }
  *(_WORD *)(v3 + 128) = 0;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_2472e629bd84500456ad748b1816a4c3_Traceguids,
      *(unsigned int *)(v3 + 60));
  }
  KeAcquireInStackQueuedSpinLock(v2 + 14, &LockHandle);
  while ( *((_DWORD *)v2 + 30) )
    ;
  v11 = *(_DWORD *)(v3 + 56);
  v12 = 17;
  v13 = *(_DWORD *)(v3 + 60);
  LOWORD(v10) = 6;
  if ( v11 == 65532 )
  {
    if ( v13 > 0x88000009 )
    {
      if ( v13 != -2013265910 )
      {
        if ( v13 == -1744830463 )
        {
          if ( !*(_DWORD *)(v3 + 72) )
            goto LABEL_256;
          LOBYTE(v100) = **(_BYTE **)(v3 + 64);
          if ( (unsigned __int8)v100 > 3u )
            goto LABEL_256;
          Interface = IppGetInterface(v8, v3 + 32, 17LL, v10);
          goto LABEL_205;
        }
        if ( v13 > 0x98000001 )
        {
          if ( v13 <= 0x98000003 )
          {
            if ( *(_DWORD *)(v3 + 72) )
            {
              LOBYTE(v193) = **(_BYTE **)(v3 + 64);
              if ( (unsigned __int8)v193 <= 3u )
              {
                InterfaceByIndex = IppGetInterface(v8, v3 + 32, 17LL, v10);
LABEL_477:
                v102 = (unsigned int *)InterfaceByIndex;
                if ( InterfaceByIndex )
                {
                  if ( *(_WORD *)(v206[5] + 4LL) != 257 )
                  {
                    SortedAddressPairs = -1073741811;
                    goto LABEL_215;
                  }
                  v195 = (unsigned int *)v2[4];
                  if ( !v195 || v195 == v102 )
                  {
                    SortedAddressPairs = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v3 + 120), (unsigned __int8)v193);
                    v104 = v102;
                    if ( SortedAddressPairs < 0 )
                      goto LABEL_216;
                    v196 = IppAddAllMulticastReference(
                             v102,
                             (unsigned __int8)v193,
                             *(_QWORD *)(v3 + 96),
                             *(_QWORD *)(v3 + 104));
                    v197 = (unsigned int *)v2[4];
                    SortedAddressPairs = v196;
                    if ( v197 )
                    {
                      v198 = IppRemoveAllMulticastReference(
                               v197,
                               *((unsigned __int8 *)v2 + 51),
                               *(_QWORD *)(v3 + 96),
                               *(_QWORD *)(v3 + 104));
                      IppDereferenceInterface((PVOID)v2[4]);
                      v108 = v198 == 259;
                      v8 = (char *)v203;
                      if ( v108 )
                        SortedAddressPairs = 259;
                    }
                    *((_BYTE *)v2 + 51) = v193;
                    if ( (_BYTE)v193 )
                    {
                      v2[4] = (KSPIN_LOCK)v102;
                      goto LABEL_47;
                    }
                    v2[4] = 0LL;
                    goto LABEL_215;
                  }
                  goto LABEL_485;
                }
                goto LABEL_237;
              }
            }
LABEL_256:
            SortedAddressPairs = -1073741811;
            goto LABEL_47;
          }
          if ( v13 != -1744830450 )
          {
            if ( v13 != -1744830451 )
            {
              if ( v13 == -939524071 )
              {
                v14 = *(KSPIN_LOCK **)(v3 + 64);
                v15 = *(unsigned int **)(v3 + 80);
                v207 = v14;
                v218 = v15;
                if ( !*(_DWORD *)(v199 + 24) || !v15 || !v14 )
                {
                  SortedAddressPairs = -1073741811;
                  v30 = v199;
                  goto LABEL_48;
                }
                v16 = *(unsigned int *)(v3 + 72);
                v17 = *(unsigned int *)v14;
                if ( (unsigned int)v16 >= 8 )
                {
                  v18 = 16LL * (int)v17 + 8;
                  if ( v16 >= v18 && (int)v17 >= 0 )
                  {
                    v19 = *(unsigned int *)(v3 + 88);
                    if ( (unsigned int)v19 >= 8 && v19 >= v18 )
                    {
                      KeReleaseInStackQueuedSpinLock(&LockHandle);
                      P = 0LL;
                      v208 = 0;
                      Size_4 = 0;
                      if ( !(_DWORD)v17 )
                      {
                        *v15 = 0;
                        SortedAddressPairs = 0;
                        goto LABEL_43;
                      }
                      if ( (unsigned __int64)(28 * v17) <= 0xFFFFFFFF )
                      {
                        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(28 * v17), 0x73617049u);
                        v203 = PoolWithTag;
                        if ( PoolWithTag )
                        {
                          SortedAddressPairs = IppFlattenAddressList((__int64)v14, v17, (__int64)PoolWithTag);
                          if ( SortedAddressPairs < 0 )
                          {
                            v192 = v203;
LABEL_470:
                            ExFreePoolWithTag(v192, 0);
LABEL_42:
                            v15 = v218;
LABEL_43:
                            KeAcquireInStackQueuedSpinLock(v2 + 14, &LockHandle);
                            while ( *((_DWORD *)v2 + 30) )
                              ;
                            if ( SortedAddressPairs >= 0 )
                              v201 = 16 * *v15 + 8;
                            goto LABEL_47;
                          }
                          v21 = 16LL * (unsigned int)v17;
                          if ( v21 <= 0xFFFFFFFF )
                          {
                            v22 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v21, 0x73617049u);
                            v219 = v22;
                            if ( v22 )
                            {
                              memmove(v22, v207 + 1, (unsigned int)(16 * v17));
                              v23 = v203;
                              SortedAddressPairs = IppCreateSortedAddressPairs(
                                                     (_DWORD)v8,
                                                     (unsigned int)&P,
                                                     (unsigned int)&v208,
                                                     (_DWORD)v203,
                                                     v17,
                                                     (__int64)&v213,
                                                     (__int64)&Size_4);
                              if ( SortedAddressPairs >= 0 )
                              {
                                if ( P )
                                  ExFreePoolWithTag(P, 0);
                                v24 = Size_4;
                                v25 = v213;
                                if ( Size_4 )
                                {
                                  v26 = v218 + 2;
                                  v27 = Size_4;
                                  v28 = (unsigned int *)((char *)v213 + 4);
                                  do
                                  {
                                    v29 = *v28;
                                    v28 += 3;
                                    *v26++ = v219[v29];
                                    --v27;
                                  }
                                  while ( v27 );
                                }
                                *v218 = v24;
                                ExFreePoolWithTag(v219, 0);
                                ExFreePoolWithTag(v23, 0);
                                if ( v25 )
                                  ExFreePoolWithTag(v25, 0);
                                SortedAddressPairs = 0;
                                goto LABEL_42;
                              }
                              ExFreePoolWithTag(v203, 0);
                              v192 = v219;
                              goto LABEL_470;
                            }
                          }
                          ExFreePoolWithTag(v203, 0);
                        }
                      }
                      SortedAddressPairs = -1073741670;
                      goto LABEL_42;
                    }
                  }
                }
                goto LABEL_256;
              }
              goto LABEL_201;
            }
            if ( *(_DWORD *)(v3 + 72) >= 8u )
            {
              v193 = **(_QWORD **)(v3 + 64);
              if ( (int)v193 <= 3 )
              {
                InterfaceByIndex = IppFindInterfaceByIndex(v8, HIDWORD(v193), 17LL, v10);
                goto LABEL_477;
              }
            }
            goto LABEL_256;
          }
          if ( *(_DWORD *)(v3 + 72) < 8u )
            goto LABEL_256;
          v100 = **(_QWORD **)(v3 + 64);
          if ( (int)v100 > 3 )
            goto LABEL_256;
          Interface = IppFindInterfaceByIndex(v8, HIDWORD(v100), 17LL, v10);
LABEL_205:
          v102 = (unsigned int *)Interface;
          if ( Interface )
          {
            if ( *(_WORD *)(v206[5] + 4LL) == 257 )
            {
              v103 = (unsigned int *)v2[3];
              if ( !v103 || v103 == v102 )
              {
                SortedAddressPairs = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v3 + 120), (unsigned __int8)v100);
                v104 = v102;
                if ( SortedAddressPairs < 0 )
                {
LABEL_216:
                  IppDereferenceInterface(v104);
                  goto LABEL_47;
                }
                v105 = IppAddPromiscuousReference(
                         v102,
                         (unsigned __int8)v100,
                         *(_QWORD *)(v3 + 96),
                         *(_QWORD *)(v3 + 104));
                v106 = (unsigned int *)v2[3];
                SortedAddressPairs = v105;
                if ( v106 )
                {
                  v107 = IppRemovePromiscuousReference(
                           v106,
                           *((unsigned __int8 *)v2 + 50),
                           *(_QWORD *)(v3 + 96),
                           *(_QWORD *)(v3 + 104));
                  IppDereferenceInterface((PVOID)v2[3]);
                  v108 = v107 == 259;
                  v8 = (char *)v203;
                  if ( v108 )
                    SortedAddressPairs = 259;
                }
                *((_BYTE *)v2 + 50) = v100;
                if ( (_BYTE)v100 )
                {
                  v2[3] = (KSPIN_LOCK)v102;
                  goto LABEL_47;
                }
                v2[3] = 0LL;
LABEL_215:
                v104 = v102;
                goto LABEL_216;
              }
            }
LABEL_485:
            IppDereferenceInterface(v102);
            SortedAddressPairs = -1073741811;
            goto LABEL_47;
          }
LABEL_237:
          SortedAddressPairs = -1073741275;
          goto LABEL_47;
        }
LABEL_201:
        SortedAddressPairs = -1073741637;
        goto LABEL_47;
      }
LABEL_97:
      if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 )
        goto LABEL_256;
      v52 = *(_DWORD *)(v3 + 72);
      if ( v52 )
      {
        v53 = v52 < 4;
        v54 = *(unsigned __int8 **)(v3 + 64);
        if ( v53 )
          v55 = *v54;
        else
          v55 = *(_DWORD *)v54;
        if ( v55 == -1 )
          v55 = 255;
        if ( v55 >= 0x100 )
          goto LABEL_256;
        *((_WORD *)v2 + 20) = v55;
        goto LABEL_47;
      }
      goto LABEL_258;
    }
    if ( v13 == -2013265911 )
      goto LABEL_163;
    if ( v13 != 38 )
    {
      if ( v13 != 1074033791 )
      {
        if ( v13 == -2147191684 )
        {
          v30 = v199;
          if ( !*(_DWORD *)(v199 + 24) && *(_DWORD *)(v3 + 72) >= 0x10u )
          {
            v188 = *(_DWORD **)(v3 + 64);
            SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v8, v188 + 1, &v200, v10);
            if ( SortedAddressPairs < 0 )
              goto LABEL_47;
            if ( v2 )
              MulticastSessionState = IppFindMulticastSessionState(v2, v8, v188, (unsigned int)v200);
            else
              MulticastSessionState = 0LL;
            if ( !MulticastSessionState )
              goto LABEL_256;
            v190 = *(_DWORD *)(MulticastSessionState + 48);
            v201 = 4 * v190 + 16;
            if ( *(_DWORD *)(v3 + 88) >= v201 )
            {
              v191 = *(_DWORD **)(v3 + 80);
              *v191 = *v188;
              v191[1] = v188[1];
              v191[2] = *(_DWORD *)(MulticastSessionState + 24);
              v191[3] = v190;
              IppGetMulticastSessionStateSourceList(MulticastSessionState, v191 + 4);
              goto LABEL_47;
            }
            goto LABEL_258;
          }
        }
        else
        {
          if ( v13 != -2147191683 )
          {
            if ( v13 == -2147191682 )
            {
              if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 )
                goto LABEL_256;
              v175 = *(unsigned int *)(v3 + 72);
              if ( (unsigned int)v175 < 0x90 )
                goto LABEL_256;
              v176 = *(_QWORD *)(v3 + 64);
              v177 = *(_DWORD *)(v176 + 140);
              if ( v177 <= 0x1FFFFFD )
              {
                if ( v175 < ((unsigned __int64)v177 << 7) + 144 )
                  goto LABEL_256;
                if ( v177 )
                {
                  v178 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, Size * v177, 0x676E7049u);
                  if ( !v178 )
                    goto LABEL_434;
                }
                else
                {
                  v178 = 0LL;
                }
                v179 = 0;
                if ( *(_DWORD *)(v176 + 140) )
                {
                  v180 = 0;
                  do
                  {
                    v181 = v176 + 148;
                    v182 = (unsigned __int64)v179 << 7;
                    if ( *(_WORD *)(v182 + v176 + 144) != 2 )
                      v181 = v176 + 152;
                    memmove(&v178[v180], (const void *)(v182 + v181), Size);
                    ++v179;
                    v180 += Size;
                  }
                  while ( v179 < *(_DWORD *)(v176 + 140) );
                  v3 = a1;
                  v8 = (char *)v203;
                }
                v183 = v176 + 12;
                if ( *(_WORD *)(v176 + 8) != 2 )
                  v183 = v176 + 16;
                SortedAddressPairs = IppProcessSetMulticastFilter(
                                       (int)v8,
                                       (int)v2,
                                       v12,
                                       *(_DWORD *)v176,
                                       v183,
                                       *(_DWORD *)(v176 + 136),
                                       *(_DWORD *)(v176 + 140),
                                       v178,
                                       *(_QWORD *)(v3 + 96),
                                       *(_QWORD *)(v3 + 104));
                if ( !*(_DWORD *)(v176 + 140) )
                  goto LABEL_47;
                v131 = (unsigned int *)v178;
                goto LABEL_291;
              }
            }
            else
            {
              if ( v13 != -2147191681 )
                goto LABEL_201;
              if ( *(_DWORD *)(v3 + 72) < 0x90u )
                goto LABEL_256;
              v161 = *(unsigned int **)(v3 + 64);
              if ( v2 )
              {
                v162 = v161 + 3;
                if ( *((_WORD *)v161 + 4) != 2 )
                  v162 = v161 + 4;
                v163 = IppFindMulticastSessionState(v2, v8, v162, *v161);
              }
              else
              {
                v163 = 0LL;
              }
              v211 = v163;
              if ( !v163 )
                goto LABEL_256;
              v164 = *(_DWORD *)(v163 + 48);
              v221 = v164;
              v201 = (v164 << 7) + 144;
              if ( *(_DWORD *)(v3 + 88) < v201 )
                goto LABEL_258;
              v165 = *(_QWORD *)(v3 + 80);
              *(_DWORD *)v165 = *v161;
              *(_OWORD *)(v165 + 8) = *(_OWORD *)(v161 + 2);
              *(_OWORD *)(v165 + 24) = *(_OWORD *)(v161 + 6);
              *(_OWORD *)(v165 + 40) = *(_OWORD *)(v161 + 10);
              *(_OWORD *)(v165 + 56) = *(_OWORD *)(v161 + 14);
              *(_OWORD *)(v165 + 72) = *(_OWORD *)(v161 + 18);
              *(_OWORD *)(v165 + 88) = *(_OWORD *)(v161 + 22);
              *(_OWORD *)(v165 + 104) = *(_OWORD *)(v161 + 26);
              *(_OWORD *)(v165 + 120) = *(_OWORD *)(v161 + 30);
              v166 = *(_DWORD *)(v163 + 24);
              *(_DWORD *)(v165 + 140) = v164;
              v167 = Size * v164;
              *(_DWORD *)(v165 + 136) = v166;
              v168 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v167, 0x676E7049u);
              v210 = v168;
              if ( v168 )
              {
                IppGetMulticastSessionStateSourceList(v211, v168);
                if ( v221 )
                {
                  v169 = (char *)v210;
                  v170 = 0;
                  v171 = Size;
                  v172 = (_WORD *)(v165 + 144);
                  v173 = v221;
                  do
                  {
                    v174 = *(_WORD *)(*(_QWORD *)(v199 + 16) + 4LL);
                    v222 = &v169[v170];
                    memset(v172, 0, 0x80uLL);
                    *v172 = v174;
                    if ( v174 == 2 )
                      *((_DWORD *)v172 + 1) = *(_DWORD *)v222;
                    else
                      *(_OWORD *)(v172 + 4) = *(_OWORD *)v222;
                    v170 += v171;
                    v172 += 64;
                    --v173;
                  }
                  while ( v173 );
                  SortedAddressPairs = v209;
                  v3 = a1;
                  v2 = v207;
                  v8 = (char *)v203;
                }
                v131 = v210;
                goto LABEL_291;
              }
            }
LABEL_434:
            SortedAddressPairs = -1073741670;
            goto LABEL_47;
          }
          if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 )
            goto LABEL_256;
          v184 = *(unsigned int *)(v3 + 72);
          v30 = v199;
          if ( (unsigned int)v184 >= 0x10 && !*(_DWORD *)(v199 + 24) )
          {
            v185 = *(int **)(v3 + 64);
            v186 = (unsigned int)v185[3];
            if ( (unsigned int)v186 > 0x1FFFFFD )
              goto LABEL_434;
            if ( v184 < 4 * v186 + 16 )
              goto LABEL_256;
            SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v8, v185 + 1, &v200, v10);
            if ( SortedAddressPairs < 0 )
              goto LABEL_47;
            v76 = IppProcessSetMulticastFilter(
                    (int)v8,
                    (int)v2,
                    v187,
                    v200,
                    (__int64)v185,
                    v185[2],
                    v185[3],
                    v185 + 4,
                    *(_QWORD *)(v3 + 96),
                    *(_QWORD *)(v3 + 104));
LABEL_161:
            SortedAddressPairs = v76;
            goto LABEL_47;
          }
        }
LABEL_277:
        SortedAddressPairs = -1073741811;
        goto LABEL_48;
      }
      v30 = v199;
      if ( *(_DWORD *)(v199 + 24) )
        goto LABEL_277;
      InterfaceList = IppGetInterfaceList(v8, *(_QWORD *)(v3 + 80), *(unsigned int *)(v3 + 88), &v201);
LABEL_305:
      SortedAddressPairs = InterfaceList;
      goto LABEL_48;
    }
    if ( *(_WORD *)(v5[5] + 4LL) == 6 )
      goto LABEL_256;
    v30 = v199;
    if ( *(_DWORD *)(v3 + 72) >= 4u )
    {
      v110 = (*((_BYTE *)v2 + 45) ^ (4 * (**(_DWORD **)(v3 + 64) != 0))) & 4;
      goto LABEL_225;
    }
LABEL_368:
    SortedAddressPairs = -1073741789;
    goto LABEL_48;
  }
  if ( v13 > 0x3C )
  {
    if ( v13 != 70 )
      goto LABEL_201;
    if ( *(_WORD *)(v5[5] + 4LL) == 6 )
      goto LABEL_256;
    v30 = v199;
    if ( *(_DWORD *)(v3 + 72) < 4u )
      goto LABEL_368;
    v160 = (*((_BYTE *)v2 + 46) ^ (2 * (**(_DWORD **)(v3 + 64) != 0))) & 2;
LABEL_400:
    *((_BYTE *)v2 + 46) ^= v160;
    goto LABEL_48;
  }
  if ( v13 == 60 )
  {
    if ( *(_WORD *)(v5[5] + 4LL) == 6 )
      goto LABEL_256;
    v30 = v199;
    if ( *(_DWORD *)(v3 + 72) < 4u )
      goto LABEL_368;
    v160 = (*((_BYTE *)v2 + 46) ^ (**(_DWORD **)(v3 + 64) != 0)) & 1;
    goto LABEL_400;
  }
  if ( v13 <= 0x17 )
  {
    if ( v13 == 23 )
    {
      if ( *(_DWORD *)(v3 + 72) >= 4u )
      {
        v98 = **(_DWORD **)(v3 + 64);
        if ( v98 > 0x1E || (v99 = 1074791424, !_bittest(&v99, v98)) )
        {
          if ( v98 != -1 )
            goto LABEL_256;
          LOBYTE(v98) = 10;
        }
        *((_BYTE *)v2 + 48) = v98;
LABEL_47:
        v30 = v199;
        goto LABEL_48;
      }
LABEL_258:
      SortedAddressPairs = -1073741789;
      goto LABEL_47;
    }
    if ( v13 > 0xD )
    {
      v33 = v13 - 14;
      if ( !v33 )
      {
        v72 = *(_DWORD *)(v3 + 72);
        if ( v72 )
        {
          v53 = v72 < 4;
          v73 = *(unsigned __int8 **)(v3 + 64);
          if ( v53 )
            v74 = *v73;
          else
            v74 = *(_DWORD *)v73;
          *((_BYTE *)v2 + 44) ^= (*((_BYTE *)v2 + 44) ^ (4 * (v74 != 0))) & 4;
          *((_BYTE *)v2 + 45) |= 8u;
          goto LABEL_47;
        }
        goto LABEL_258;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 || v11 )
          goto LABEL_256;
        if ( *(_DWORD *)(v3 + 72) < 0xCu )
          goto LABEL_258;
        v140 = *(_QWORD *)(v3 + 64);
        SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v8, v140 + 8, &v200, v10);
        if ( SortedAddressPairs < 0 )
          goto LABEL_47;
        v76 = IppProcessAddSource(
                (_DWORD)v8,
                (_DWORD)v2,
                v141,
                v200,
                v140,
                v140 + 4,
                *(_QWORD *)(v3 + 96),
                *(_QWORD *)(v3 + 104));
        goto LABEL_161;
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
        if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 || v11 )
          goto LABEL_256;
        if ( *(_DWORD *)(v3 + 72) < 0xCu )
          goto LABEL_258;
        v139 = *(_QWORD *)(v3 + 64);
        SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v8, v139 + 8, &v200, v10);
        if ( SortedAddressPairs < 0 )
          goto LABEL_47;
        v76 = IppProcessDropSource((_DWORD)v8, (_DWORD)v2, v200, v139, v139 + 4);
        goto LABEL_161;
      }
      v36 = v35 - 1;
      if ( !v36 )
      {
        if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 || v11 )
          goto LABEL_256;
        if ( *(_DWORD *)(v3 + 72) < 0xCu )
          goto LABEL_258;
        v138 = *(_QWORD *)(v3 + 64);
        SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v8, v138 + 8, &v200, v10);
        if ( SortedAddressPairs < 0 )
          goto LABEL_47;
        v76 = IppProcessBlockSource((_DWORD)v8, (_DWORD)v2, v200, v138, v138 + 4);
        goto LABEL_161;
      }
      v37 = v36 - 1;
      if ( !v37 )
      {
        if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 || v11 )
          goto LABEL_256;
        if ( *(_DWORD *)(v3 + 72) < 0xCu )
          goto LABEL_258;
        v137 = *(_QWORD *)(v3 + 64);
        SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v8, v137 + 8, &v200, v10);
        if ( SortedAddressPairs < 0 )
          goto LABEL_47;
        v76 = IppProcessUnblockSource((_DWORD)v8, (_DWORD)v2, v200, v137, v137 + 4);
        goto LABEL_161;
      }
      v38 = v37 - 1;
      if ( v38 )
      {
        v111 = v38 - 2;
        if ( v111 )
        {
          if ( v111 != 1 )
            goto LABEL_201;
          if ( *(_WORD *)(v5[5] + 4LL) == 6 )
            goto LABEL_256;
          v30 = v199;
          if ( *(_DWORD *)(v3 + 72) >= 4u )
          {
            *((_BYTE *)v2 + 44) = *((_BYTE *)v2 + 44) & 0x7F | ((**(_DWORD **)(v3 + 64) != 0) << 7);
            goto LABEL_48;
          }
        }
        else
        {
          if ( *(_WORD *)(v5[5] + 4LL) == 6 )
            goto LABEL_256;
          v30 = v199;
          if ( *(_DWORD *)(v3 + 72) >= 4u )
          {
            v80 = (*((_BYTE *)v2 + 44) ^ (16 * (**(_DWORD **)(v3 + 64) != 0))) & 0x10;
            goto LABEL_168;
          }
        }
        goto LABEL_368;
      }
      if ( *(_WORD *)(v5[5] + 4LL) == 6 )
        goto LABEL_256;
      if ( *(_DWORD *)(v3 + 72) < 4u )
        goto LABEL_258;
      if ( !**(_DWORD **)(v3 + 64) )
      {
        v39 = 0;
        goto LABEL_75;
      }
      if ( (*((_BYTE *)v2 + 46) & 4) == 0 )
      {
        v39 = 1;
LABEL_75:
        v40 = (*((_BYTE *)v2 + 44) ^ (8 * v39)) & 8;
        goto LABEL_76;
      }
LABEL_309:
      SortedAddressPairs = -1073741808;
      goto LABEL_47;
    }
    if ( v13 != 13 )
    {
      v46 = v13 - 1;
      if ( v46 )
      {
        v47 = v46 - 1;
        if ( !v47 )
        {
          v123 = *(_WORD *)(v5[5] + 4LL);
          if ( v123 == 6 || v123 == 17 )
            goto LABEL_256;
          if ( *(_DWORD *)(v3 + 72) < 4u )
            goto LABEL_258;
          v40 = (*((_BYTE *)v2 + 44) ^ (**(_DWORD **)(v3 + 64) != 0)) & 1;
LABEL_76:
          *((_BYTE *)v2 + 44) ^= v40;
          goto LABEL_47;
        }
        v48 = v47 - 1;
        if ( !v48 )
        {
          v120 = *(_DWORD *)(v3 + 72);
          if ( !v120 )
            goto LABEL_258;
          v53 = v120 < 4;
          v121 = *(unsigned __int8 **)(v3 + 64);
          if ( v53 )
            v122 = *v121;
          else
            v122 = *(_DWORD *)v121;
          v30 = v199;
          if ( v122 < 0x100 )
          {
            *((_BYTE *)v2 + 49) = v122;
            goto LABEL_48;
          }
          goto LABEL_277;
        }
        v49 = v48 - 1;
        if ( v49 )
        {
          v50 = v49 - 5;
          if ( !v50 )
          {
            if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 )
              goto LABEL_256;
            if ( *(_DWORD *)(v3 + 72) >= 4u )
            {
              v56 = *(int **)(v3 + 64);
              v200 = *v56;
              if ( v200 )
              {
                if ( !*(_DWORD *)(v199 + 24) )
                {
                  SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v8, v56, &v200, v10);
                  if ( SortedAddressPairs < 0 )
                    goto LABEL_47;
                }
                v57 = KfRaiseIrql(2u);
                _InterlockedAdd((volatile signed __int32 *)v8 + 34, 1u);
                if ( !KeTestSpinLock((PKSPIN_LOCK)v8 + 16) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)v8 + 34);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8 + 16, &v216);
                  _InterlockedAdd((volatile signed __int32 *)v8 + 34, 1u);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v216);
                }
                v58 = (char *)*((_QWORD *)v8 + 18);
                if ( v58 == v8 + 144 )
                {
LABEL_260:
                  v59 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v59 = (volatile signed __int32 *)(v58 - 168);
                    if ( *((_DWORD *)v58 - 40) == v200 )
                      break;
                    v58 = *(char **)v58;
                    if ( v58 == v8 + 144 )
                      goto LABEL_260;
                  }
                  _InterlockedAdd(v59 + 36, 1u);
                }
                _InterlockedDecrement((volatile signed __int32 *)v8 + 34);
                KeLowerIrql(v57);
                if ( !v59 )
                  goto LABEL_237;
              }
              else
              {
                v59 = 0LL;
              }
              v60 = (unsigned int *)v2[1];
              if ( v60 && _InterlockedExchangeAdd((volatile signed __int32 *)v60 + 36, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem(*((PIO_WORKITEM *)v60 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v60);
              v2[1] = (KSPIN_LOCK)v59;
              *((_DWORD *)v2 + 26) = **(_DWORD **)(v3 + 64);
              goto LABEL_47;
            }
            goto LABEL_258;
          }
          v51 = v50 - 1;
          if ( !v51 )
            goto LABEL_97;
          v75 = v51 - 1;
          if ( !v75 )
          {
LABEL_163:
            if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 )
              goto LABEL_256;
            v77 = *(_DWORD *)(v3 + 72);
            if ( !v77 )
              goto LABEL_258;
            v30 = v199;
            v53 = v77 < 4;
            v78 = *(char **)(v3 + 64);
            if ( v53 )
              v79 = *v78;
            else
              v79 = *(_DWORD *)v78 != 0;
            v80 = (*((_BYTE *)v2 + 44) ^ (2 * v79)) & 2;
LABEL_168:
            *((_BYTE *)v2 + 44) ^= v80;
            goto LABEL_48;
          }
          if ( v75 != 1 )
            goto LABEL_201;
          if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 )
            goto LABEL_256;
          if ( *(_DWORD *)(v199 + 24) )
          {
            if ( *(_DWORD *)(v3 + 72) >= 0x14u )
            {
              v76 = IppProcessJoinRequest(
                      (_DWORD)v8,
                      (_DWORD)v2,
                      17,
                      *(_DWORD *)(*(_QWORD *)(v3 + 64) + 16LL),
                      *(_QWORD *)(v3 + 64),
                      *(_QWORD *)(v3 + 96),
                      *(_QWORD *)(v3 + 104));
              goto LABEL_161;
            }
          }
          else if ( *(_DWORD *)(v3 + 72) >= 8u )
          {
            v89 = *(_QWORD *)(v3 + 64);
            SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v8, v89 + 4, &v200, v199);
            if ( SortedAddressPairs < 0 )
              goto LABEL_47;
            v76 = IppProcessJoinRequest(
                    (_DWORD)v8,
                    (_DWORD)v2,
                    v90,
                    v200,
                    v89,
                    *(_QWORD *)(v3 + 96),
                    *(_QWORD *)(v3 + 104));
            goto LABEL_161;
          }
          SortedAddressPairs = -1073741789;
          v30 = v199;
          goto LABEL_48;
        }
        v116 = *(_DWORD *)(v3 + 72);
        if ( !v116 )
          goto LABEL_258;
        v53 = v116 < 4;
        v117 = *(unsigned __int8 **)(v3 + 64);
        if ( v53 )
          v118 = *v117;
        else
          v118 = *(_DWORD *)v117;
        if ( v118 == -1 )
          v118 = 255;
        if ( v118 >= 0x100 )
          goto LABEL_256;
        if ( *((_WORD *)v2 + 21) == (_WORD)v118 )
          goto LABEL_47;
        *((_WORD *)v2 + 21) = v118;
LABEL_270:
        *(_BYTE *)(v3 + 128) = 1;
        goto LABEL_47;
      }
      if ( !*(_DWORD *)(v3 + 72) )
      {
        v124 = 0;
        v224 = 0;
        v223 = 0;
        v125 = 0LL;
        v126 = 0;
        goto LABEL_284;
      }
      v130 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(v3 + 72), 0x676E7049u);
      v125 = v130;
      if ( !v130 )
        goto LABEL_434;
      memmove(v130, *(const void **)(v3 + 64), *(unsigned int *)(v3 + 72));
      SortedAddressPairs = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, __int16 *, unsigned int **))(v199 + 232))(
                             v125,
                             *(unsigned int *)(v3 + 72),
                             &v224,
                             &v223,
                             (unsigned int **)v2 + 10);
      if ( SortedAddressPairs >= 0 )
      {
        v124 = v223;
        v126 = v224;
LABEL_284:
        v127 = v199;
        v128 = v124 + *((_WORD *)v2 + 33) + *(_WORD *)(*((_QWORD *)v8 + 15) + 42LL);
        if ( *(_WORD *)(v199 + 40) > v128 )
        {
          v129 = (unsigned int *)v2[7];
          v2[7] = (KSPIN_LOCK)v125;
          *((_WORD *)v2 + 26) = v124;
          *((_WORD *)v2 + 32) = v126;
LABEL_292:
          if ( v129 )
          {
            ExFreePoolWithTag(v129, 0);
            v127 = v199;
          }
          v132 = *(_DWORD **)(v3 + 8);
          if ( v132 )
          {
            v119 = *((unsigned __int16 *)v2 + 26) + *((unsigned __int16 *)v2 + 33);
            *(_BYTE *)(v3 + 129) = 1;
            *(_DWORD *)(v3 + 144) = v119;
            *(_DWORD *)(v3 + 132) = v132[39] - v128;
            *(_DWORD *)(v3 + 136) = *(unsigned __int16 *)(v127 + 40) - v128;
            *(_WORD *)(v3 + 140) = v128
                                 + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v132 + 8LL) + 40LL) + 8LL);
          }
          goto LABEL_270;
        }
LABEL_289:
        SortedAddressPairs = -1073741811;
      }
LABEL_290:
      v131 = v125;
LABEL_291:
      ExFreePoolWithTag(v131, 0);
      goto LABEL_47;
    }
    v30 = v199;
    if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 )
      goto LABEL_277;
    if ( *(_DWORD *)(v199 + 24) )
    {
      if ( *(_DWORD *)(v3 + 72) >= 0x14u )
      {
        InterfaceList = IppProcessLeaveRequest(
                          v8,
                          v2,
                          *(unsigned int *)(*(_QWORD *)(v3 + 64) + 16LL),
                          *(_QWORD *)(v3 + 64));
        goto LABEL_305;
      }
      goto LABEL_368;
    }
    if ( *(_DWORD *)(v3 + 72) < 8u )
      goto LABEL_368;
    v133 = *(unsigned int **)(v3 + 64);
    SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v8, v133 + 1, &v200, v10);
    if ( SortedAddressPairs < 0 )
      goto LABEL_47;
    v134 = (unsigned int)v200;
    v135 = v133;
LABEL_302:
    v76 = IppProcessLeaveRequest(v8, v2, v134, v135);
    goto LABEL_161;
  }
  if ( v13 > 0x29 )
  {
    v81 = v13 - 42;
    if ( !v81 )
    {
      if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 )
        goto LABEL_256;
      if ( *(_DWORD *)(v3 + 72) < 0x88u )
        goto LABEL_258;
      v159 = *(unsigned int **)(v3 + 64);
      v135 = v159 + 3;
      if ( *((_WORD *)v159 + 4) != 2 )
        v135 = v159 + 4;
      v134 = *v159;
      goto LABEL_302;
    }
    v82 = v81 - 1;
    if ( !v82 )
    {
      if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 )
        goto LABEL_256;
      if ( *(_DWORD *)(v3 + 72) < 0x108u )
        goto LABEL_258;
      v156 = *(_QWORD *)(v3 + 64);
      v157 = v156 + 140;
      if ( *(_WORD *)(v156 + 136) != 2 )
        v157 = v156 + 144;
      v158 = v156 + 12;
      if ( *(_WORD *)(v156 + 8) != 2 )
        v158 = v156 + 16;
      v76 = IppProcessBlockSource((_DWORD)v8, (_DWORD)v2, *(_DWORD *)v156, v158, v157);
      goto LABEL_161;
    }
    v83 = v82 - 1;
    if ( !v83 )
    {
      if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 )
        goto LABEL_256;
      if ( *(_DWORD *)(v3 + 72) < 0x108u )
        goto LABEL_258;
      v153 = *(_QWORD *)(v3 + 64);
      v154 = v153 + 140;
      if ( *(_WORD *)(v153 + 136) != 2 )
        v154 = v153 + 144;
      v155 = v153 + 12;
      if ( *(_WORD *)(v153 + 8) != 2 )
        v155 = v153 + 16;
      v76 = IppProcessUnblockSource((_DWORD)v8, (_DWORD)v2, *(_DWORD *)v153, v155, v154);
      goto LABEL_161;
    }
    v84 = v83 - 1;
    if ( !v84 )
    {
      if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 )
        goto LABEL_256;
      if ( *(_DWORD *)(v3 + 72) < 0x108u )
        goto LABEL_258;
      v150 = *(_QWORD *)(v3 + 64);
      v151 = v150 + 140;
      if ( *(_WORD *)(v150 + 136) != 2 )
        v151 = v150 + 144;
      v152 = v150 + 12;
      if ( *(_WORD *)(v150 + 8) != 2 )
        v152 = v150 + 16;
      v76 = IppProcessAddSource(
              (_DWORD)v8,
              (_DWORD)v2,
              v151,
              *(_DWORD *)v150,
              v152,
              v151,
              *(_QWORD *)(v3 + 96),
              *(_QWORD *)(v3 + 104));
      goto LABEL_161;
    }
    v85 = v84 - 1;
    if ( !v85 )
    {
      if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 )
        goto LABEL_256;
      if ( *(_DWORD *)(v3 + 72) < 0x108u )
        goto LABEL_258;
      v147 = *(_QWORD *)(v3 + 64);
      v148 = v147 + 140;
      if ( *(_WORD *)(v147 + 136) != 2 )
        v148 = v147 + 144;
      v149 = v147 + 12;
      if ( *(_WORD *)(v147 + 8) != 2 )
        v149 = v147 + 16;
      v76 = IppProcessDropSource((_DWORD)v8, (_DWORD)v2, *(_DWORD *)v147, v149, v148);
      goto LABEL_161;
    }
    v86 = v85 - 1;
    if ( v86 )
    {
      v87 = v86 - 3;
      if ( !v87 )
      {
        if ( *(_WORD *)(v5[5] + 4LL) == 6 )
          goto LABEL_256;
        v30 = v199;
        if ( *(_DWORD *)(v3 + 72) >= 4u )
        {
          *((_BYTE *)v2 + 45) = *((_BYTE *)v2 + 45) & 0x7F | ((**(_DWORD **)(v3 + 64) != 0) << 7);
          goto LABEL_48;
        }
        goto LABEL_368;
      }
      if ( v87 != 1 )
        goto LABEL_201;
      if ( *(_WORD *)(v5[5] + 4LL) == 6 )
        goto LABEL_256;
      if ( *(_DWORD *)(v3 + 72) < 4u )
        goto LABEL_258;
      if ( **(_DWORD **)(v3 + 64) )
      {
        if ( (*((_BYTE *)v2 + 44) & 8) != 0 )
          goto LABEL_309;
        v88 = 1;
      }
      else
      {
        v88 = 0;
      }
      *((_BYTE *)v2 + 46) ^= (*((_BYTE *)v2 + 46) ^ (4 * v88)) & 4;
      goto LABEL_47;
    }
    if ( *(_WORD *)(v5[5] + 4LL) == 6 )
      goto LABEL_256;
    v30 = v199;
    if ( *(_DWORD *)(v3 + 72) < 4u )
      goto LABEL_368;
    v110 = (*((_BYTE *)v2 + 45) ^ ((**(_DWORD **)(v3 + 64) != 0) << 6)) & 0x40;
LABEL_225:
    *((_BYTE *)v2 + 45) ^= v110;
    goto LABEL_48;
  }
  if ( v13 == 41 )
  {
    if ( (*(_BYTE *)(v5[5] + 8LL) & 1) != 0 )
      goto LABEL_256;
    if ( *(_DWORD *)(v3 + 72) < 0x88u )
      goto LABEL_258;
    v145 = *(_QWORD *)(v3 + 64);
    v146 = v145 + 12;
    if ( *(_WORD *)(v145 + 8) != 2 )
      v146 = v145 + 16;
    v76 = IppProcessJoinRequest(
            (_DWORD)v8,
            (_DWORD)v2,
            17,
            *(_DWORD *)v145,
            v146,
            *(_QWORD *)(v3 + 96),
            *(_QWORD *)(v3 + 104));
    goto LABEL_161;
  }
  v61 = v13 - 24;
  if ( !v61 )
  {
    if ( *(_WORD *)(v5[5] + 4LL) == 6 )
      goto LABEL_256;
    v30 = v199;
    if ( *(_DWORD *)(v3 + 72) >= 4u )
    {
      v80 = (*((_BYTE *)v2 + 44) ^ (32 * (**(_DWORD **)(v3 + 64) != 0))) & 0x20;
      goto LABEL_168;
    }
    goto LABEL_368;
  }
  v62 = v61 - 1;
  if ( !v62 )
  {
    if ( *(_WORD *)(v5[5] + 4LL) == 6 )
      goto LABEL_256;
    v30 = v199;
    if ( *(_DWORD *)(v3 + 72) >= 4u )
    {
      v80 = (*((_BYTE *)v2 + 44) ^ ((**(_DWORD **)(v3 + 64) != 0) << 6)) & 0x40;
      goto LABEL_168;
    }
    goto LABEL_368;
  }
  v63 = v62 - 3;
  if ( v63 )
  {
    v64 = v63 - 1;
    if ( v64 )
    {
      v65 = v64 - 1;
      if ( !v65 )
      {
        v112 = (int *)*v2;
        if ( !*v2 )
          goto LABEL_256;
        if ( *(_DWORD *)(v3 + 72) >= 4u )
        {
          v113 = 0;
          v114 = *v112;
          v115 = **(_DWORD **)(v3 + 64);
          v200 = v115;
          if ( v114 )
          {
            while ( v112[v113 + 1] != v115 )
            {
              if ( ++v113 == v114 )
                goto LABEL_237;
            }
            *v112 = v114 - 1;
            memmove((void *)(*v2 + 4 * (v113 + 1LL)), (const void *)(*v2 + 8 + 4LL * v113), 4LL * (v114 - v113 - 1));
            goto LABEL_47;
          }
          goto LABEL_237;
        }
        goto LABEL_258;
      }
      v66 = v65 - 1;
      if ( !v66 )
      {
        if ( *(_DWORD *)(v3 + 72) >= 4u )
        {
          v67 = *(unsigned int **)(v3 + 64);
          v68 = *v67;
          v200 = v68;
          if ( (_DWORD)v68 )
          {
            v69 = v199;
            if ( !*(_DWORD *)(v199 + 24) )
            {
              SortedAddressPairs = IppGetInterfaceIndexFromSocketOption(v8, v67, &v200, v10);
              if ( SortedAddressPairs < 0 )
                goto LABEL_47;
              v68 = (unsigned int)v200;
            }
            v70 = IppFindInterfaceByIndex(v8, v68, v69, v10);
            if ( !v70 )
              goto LABEL_237;
          }
          else
          {
            v70 = 0LL;
          }
          v71 = (unsigned int *)v2[2];
          if ( v71 )
            IppDereferenceInterface(v71);
          v2[2] = v70;
          goto LABEL_47;
        }
        goto LABEL_258;
      }
      v142 = v66 - 1;
      if ( !v142 )
      {
        if ( *(_DWORD *)(v3 + 72) )
        {
          v144 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(v3 + 72), 0x676E7049u);
          v125 = v144;
          if ( !v144 )
            goto LABEL_434;
          memmove(v144, *(const void **)(v3 + 64), *(unsigned int *)(v3 + 72));
          SortedAddressPairs = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, unsigned int **))(v199 + 328))(
                                 v125,
                                 *(unsigned int *)(v3 + 72),
                                 &v202,
                                 (unsigned int **)v2 + 10);
          if ( SortedAddressPairs < 0 )
            goto LABEL_290;
          v143 = v202;
        }
        else
        {
          v143 = 0;
          v125 = 0LL;
          v202 = 0;
        }
        v127 = v199;
        v128 = v143 + *((_WORD *)v2 + 26) + *(_WORD *)(*((_QWORD *)v8 + 15) + 42LL);
        if ( *(_WORD *)(v199 + 40) > v128 )
        {
          v129 = (unsigned int *)v2[9];
          v2[9] = (KSPIN_LOCK)v125;
          *((_WORD *)v2 + 33) = v143;
          goto LABEL_292;
        }
        goto LABEL_289;
      }
      if ( v142 != 8 )
        goto LABEL_201;
      if ( *(_WORD *)(v5[5] + 4LL) == 6 )
        goto LABEL_256;
      v30 = v199;
      if ( *(_DWORD *)(v3 + 72) < 4u )
        goto LABEL_368;
      v110 = (*((_BYTE *)v2 + 45) ^ (32 * (**(_DWORD **)(v3 + 64) != 0))) & 0x20;
      goto LABEL_225;
    }
    if ( !*v2 )
      goto LABEL_256;
    if ( *(_DWORD *)(v3 + 72) < 4u )
      goto LABEL_258;
    v200 = **(_DWORD **)(v3 + 64);
    v91 = v200;
    v92 = (void *)IppFindInterfaceByIndex(v8, (unsigned int)v200, 17LL, v10);
    if ( !v92 )
      goto LABEL_237;
    IppDereferenceInterface(v92);
    v93 = 0;
    v94 = *(unsigned int *)*v2;
    if ( (_DWORD)v94 )
    {
      while ( *(_DWORD *)(*v2 + 4LL * v93 + 4) != v200 )
      {
        if ( ++v93 == (_DWORD)v94 )
          goto LABEL_192;
      }
      goto LABEL_47;
    }
LABEL_192:
    v95 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * (int)v94 + 8, 0x676E7049u);
    if ( !v95 )
      goto LABEL_434;
    v96 = v94 + 1;
    v97 = v94;
    *v95 = v96;
    memmove(v95 + 1, (const void *)(*v2 + 4), v97 * 4);
    v95[v97 + 1] = v91;
    ExFreePoolWithTag((PVOID)*v2, 0);
    *v2 = (KSPIN_LOCK)v95;
LABEL_194:
    SortedAddressPairs = 0;
    goto LABEL_47;
  }
  if ( *(_DWORD *)(v3 + 72) < 4u )
    goto LABEL_258;
  if ( !**(_DWORD **)(v3 + 64) )
  {
    if ( *v2 )
    {
      ExFreePoolWithTag((PVOID)*v2, 0);
      *v2 = 0LL;
    }
    goto LABEL_194;
  }
  if ( *v2 )
    goto LABEL_47;
  v109 = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x676E7049u);
  v30 = v199;
  if ( v109 )
  {
    *v109 = 0;
    *v2 = (KSPIN_LOCK)v109;
  }
  else
  {
    SortedAddressPairs = -1073741670;
  }
LABEL_48:
  v31 = *(_WORD *)(v206[5] + 4LL);
  if ( (v31 != 6
     || v2[1]
     || v2[3]
     || v2[4]
     || v2[7]
     || v2[9]
     || (KSPIN_LOCK *)v2[11] != v2 + 11
     || ((unsigned __int8)~*((_BYTE *)v2 + 44) & ((*((_BYTE *)v2 + 45) & 3) == 0)) == 0
     || *((_WORD *)v2 + 20) != 0xFFFF
     || !*((_WORD *)v2 + 21))
    && (v31 != 17
     || v2[3]
     || v2[4]
     || v2[7]
     || v2[9]
     || ((unsigned __int8)~*((_BYTE *)v2 + 44) & (unsigned __int8)~(*((_BYTE *)v2 + 45) >> 1) & 1) == 0
     || !*((_WORD *)v2 + 21)) )
  {
    v9 = 0;
  }
  *((_BYTE *)v2 + 45) ^= (*((_BYTE *)v2 + 45) ^ (16 * v9)) & 0x10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v30, v2, 0LL, v3 + 112);
  *(_DWORD *)(v3 + 88) = v201;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 4, 0xFFFFFFFF) == 1 )
    IppCleanupCompartment(v8);
  return (unsigned int)SortedAddressPairs;
}
