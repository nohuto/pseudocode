/*
 * XREFs of IpNlpSetSessionInfo @ 0x1C0063400
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndexUnderLock @ 0x1C0021DD0 (IppFindInterfaceByIndexUnderLock.c)
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppCreateSortedAddressPairs @ 0x1C0055DDC (IppCreateSortedAddressPairs.c)
 *     IppFlattenAddressList @ 0x1C005F7E4 (IppFlattenAddressList.c)
 *     IppGetAncillaryDataLength @ 0x1C0064104 (IppGetAncillaryDataLength.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C008E880 (WfpAleAuthorizePromiscuousMode.c)
 *     IppAddPromiscuousReference @ 0x1C0097964 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C0097EDC (IppRemovePromiscuousReference.c)
 *     IppProcessJoinRequest @ 0x1C00A7E58 (IppProcessJoinRequest.c)
 *     IppFindMulticastSessionState @ 0x1C00A896C (IppFindMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C00A8AA8 (IppGetMulticastSessionStateSourceList.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C00AFC68 (IppGetInterfaceIndexFromSocketOption.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     IppAddAllMulticastReference @ 0x1C0158C5C (IppAddAllMulticastReference.c)
 *     IppGetInterface @ 0x1C0159184 (IppGetInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C0159AC8 (IppRemoveAllMulticastReference.c)
 *     IppGetInterfaceList @ 0x1C015DDE4 (IppGetInterfaceList.c)
 *     IppProcessAddSource @ 0x1C015DE98 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C015DFC8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C015E09C (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C015E16C (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C015E20C (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C015E300 (IppProcessUnblockSource.c)
 */

__int64 __fastcall IpNlpSetSessionInfo(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  __int64 v2; // r14
  int InterfaceIndexFromSocketOption; // esi
  _QWORD *v4; // rdi
  unsigned int v5; // r8d
  __int64 v6; // rbx
  unsigned int v7; // r12d
  __int64 v8; // r13
  __int64 v9; // r9
  int v10; // edx
  int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  char v19; // al
  char v20; // al
  __int64 v21; // r12
  __int16 v22; // dx
  bool v23; // al
  KSPIN_LOCK *v25; // rsi
  unsigned int *v26; // rbx
  unsigned __int64 v27; // rcx
  __int64 v28; // rdi
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rax
  PVOID v31; // rax
  void *v32; // r12
  unsigned __int64 v33; // rax
  PVOID v34; // rax
  void *v35; // rbx
  unsigned int v36; // ecx
  PVOID v37; // rdi
  _OWORD *v38; // r8
  __int64 v39; // r10
  unsigned int *v40; // r9
  __int64 v41; // rax
  void *v42; // rcx
  int v43; // r8d
  int ThreadObjectCompartmentId; // edi
  __int64 v45; // rbx
  KIRQL v46; // r12
  _QWORD **v47; // rcx
  _QWORD *i; // rax
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned int v55; // eax
  bool v56; // cf
  unsigned __int8 *v57; // rax
  unsigned int v58; // ecx
  int *v59; // rdx
  int v60; // edi
  KIRQL v61; // bl
  volatile signed __int32 *InterfaceByIndexUnderLock; // rax
  unsigned int *v63; // rdi
  unsigned int *v64; // rcx
  unsigned int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // eax
  unsigned int v68; // eax
  unsigned int v69; // eax
  unsigned int v70; // eax
  int *v71; // rax
  int v72; // edx
  volatile signed __int32 *v73; // rbx
  unsigned int *v74; // rcx
  unsigned int v75; // eax
  __int64 v76; // rbx
  int v77; // r8d
  int InterfaceList; // eax
  unsigned int v79; // eax
  unsigned __int8 *v80; // rax
  int v81; // ecx
  unsigned int v82; // eax
  char *v83; // rax
  char v84; // cl
  char v85; // cl
  unsigned int v86; // eax
  unsigned int v87; // eax
  unsigned int v88; // eax
  unsigned int v89; // eax
  unsigned int v90; // eax
  unsigned int v91; // eax
  unsigned int v92; // eax
  char v93; // al
  int v94; // esi
  volatile signed __int32 *v95; // rax
  unsigned int v96; // ecx
  size_t v97; // rbx
  _DWORD *v98; // rdi
  int v99; // eax
  size_t v100; // rbx
  __int64 v101; // rbx
  volatile signed __int32 *Interface; // rax
  volatile signed __int32 *v103; // r12
  unsigned int *v104; // rax
  volatile signed __int32 *v105; // rcx
  int v106; // eax
  unsigned int *v107; // rcx
  int v108; // edi
  unsigned int v109; // ecx
  int v110; // eax
  _DWORD *v111; // rax
  char v112; // cl
  int *v113; // rcx
  unsigned int v114; // r8d
  int v115; // edx
  int v116; // r9d
  unsigned int v117; // eax
  unsigned int v118; // eax
  unsigned __int8 *v119; // rax
  unsigned int v120; // ecx
  int v121; // ecx
  unsigned int v122; // eax
  unsigned __int8 *v123; // rax
  unsigned int v124; // ecx
  __int16 v125; // cx
  __int16 v126; // dx
  unsigned int *v127; // rbx
  __int16 v128; // r8
  unsigned __int16 v129; // di
  unsigned int *v130; // rcx
  unsigned int *v131; // rax
  _DWORD *v132; // rdx
  __int64 v133; // rbx
  __int64 v134; // r8
  __int64 v135; // r9
  __int64 v136; // rbx
  int v137; // eax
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
  unsigned int *v160; // r9
  char v161; // cl
  unsigned int *v162; // rbx
  unsigned int *v163; // r8
  __int64 MulticastSessionState; // r12
  unsigned int v165; // ecx
  __int64 v166; // rdi
  SIZE_T v167; // rdx
  int v168; // eax
  char *v169; // rax
  char *v170; // r14
  unsigned int v171; // r15d
  int v172; // r13d
  _WORD *v173; // rdi
  __int64 v174; // rsi
  __int16 v175; // bx
  char *v176; // rcx
  unsigned __int64 v177; // rax
  __int64 v178; // rbx
  unsigned int v179; // edx
  char *PoolWithTag; // rdi
  unsigned int v181; // esi
  size_t v182; // r15
  int v183; // r12d
  __int64 v184; // rdx
  unsigned __int64 v185; // rax
  __int64 v186; // rcx
  unsigned __int64 v187; // rdx
  int *v188; // rbx
  __int64 v189; // rax
  int v190; // r8d
  _DWORD *v191; // rbx
  __int64 v192; // rcx
  int v193; // r8d
  _DWORD *v194; // rdx
  __int64 v195; // rbx
  volatile signed __int32 *InterfaceByIndex; // rax
  unsigned int *v197; // rax
  int v198; // eax
  unsigned int *v199; // rcx
  int v200; // edi
  __int64 v201; // [rsp+50h] [rbp-79h]
  int v202; // [rsp+58h] [rbp-71h] BYREF
  unsigned int v203; // [rsp+5Ch] [rbp-6Dh] BYREF
  int v204; // [rsp+60h] [rbp-69h]
  unsigned int v205; // [rsp+64h] [rbp-65h] BYREF
  _QWORD *v206; // [rsp+68h] [rbp-61h]
  KSPIN_LOCK *v207; // [rsp+70h] [rbp-59h]
  unsigned int v208; // [rsp+78h] [rbp-51h]
  int v209; // [rsp+7Ch] [rbp-4Dh]
  int v210; // [rsp+80h] [rbp-49h] BYREF
  char *v211; // [rsp+88h] [rbp-41h]
  PVOID P; // [rsp+90h] [rbp-39h] BYREF
  _QWORD *v213; // [rsp+98h] [rbp-31h]
  PVOID v214; // [rsp+A0h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v216; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int *v218; // [rsp+130h] [rbp+67h]
  __int16 v219; // [rsp+138h] [rbp+6Fh] BYREF
  __int16 v220; // [rsp+140h] [rbp+77h] BYREF
  __int16 v221; // [rsp+148h] [rbp+7Fh] BYREF

  v1 = *(KSPIN_LOCK **)(a1 + 48);
  v2 = a1;
  v207 = v1;
  InterfaceIndexFromSocketOption = 0;
  v209 = 0;
  v203 = 0;
  v4 = *(_QWORD **)a1;
  v5 = *(_DWORD *)(a1 + 56);
  v213 = v4;
  v6 = *v4;
  v201 = *v4;
  v7 = *(unsigned __int16 *)(*(_QWORD *)(*v4 + 16LL) + 6LL);
  v204 = v7;
  if ( v5 )
  {
    if ( v5 != 65532 && v5 != 41 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_943cfcd5b35b346715be0f0f76ba4fa6_Traceguids, v5);
      }
      return 3221225485LL;
    }
  }
  else
  {
    v43 = *(_DWORD *)(v6 + 24);
    if ( v43 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_943cfcd5b35b346715be0f0f76ba4fa6_Traceguids, 0LL, v43);
      }
      return 3221225485LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 16);
  v206 = (_QWORD *)v8;
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 32));
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a1 + 24);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v45 = v6 + 17720;
    v46 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v45 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v45) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v45 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v45, &v216);
      _InterlockedIncrement((volatile signed __int32 *)(v45 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v216);
    }
    v47 = (_QWORD **)(*(_QWORD *)(v201 + 17712)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v201 + 17708) - 1)));
    for ( i = *v47; i != v47; i = (_QWORD *)*i )
    {
      v8 = (__int64)(i - 6);
      v206 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 32));
        goto LABEL_91;
      }
    }
    v8 = 0LL;
    v206 = 0LL;
LABEL_91:
    _InterlockedDecrement((volatile signed __int32 *)(v201 + 17728));
    KeLowerIrql(v46);
    v7 = v204;
    v4 = v213;
  }
  if ( !v8 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_943cfcd5b35b346715be0f0f76ba4fa6_Traceguids);
    }
    return 3221225485LL;
  }
  *(_WORD *)(v2 + 128) = 0;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_943cfcd5b35b346715be0f0f76ba4fa6_Traceguids,
      *(unsigned int *)(v2 + 60));
  }
  KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
  while ( *((_DWORD *)v1 + 30) )
    ;
  v10 = *(_DWORD *)(v2 + 56);
  v11 = 17;
  v12 = *(_DWORD *)(v2 + 60);
  LOWORD(v9) = 6;
  if ( v10 == 65532 )
  {
    if ( v12 <= 0x88000009 )
    {
      switch ( v12 )
      {
        case 0x88000009:
          goto LABEL_158;
        case 0x26u:
          if ( *(_WORD *)(v4[5] + 4LL) == 6 )
            goto LABEL_250;
          v21 = v201;
          if ( *(_DWORD *)(v2 + 72) < 4u )
            goto LABEL_360;
          v112 = (*((_BYTE *)v1 + 45) ^ (4 * (**(_DWORD **)(v2 + 64) != 0))) & 4;
          goto LABEL_219;
        case 0x4004747Fu:
          v21 = v201;
          if ( !*(_DWORD *)(v201 + 24) )
          {
            InterfaceList = IppGetInterfaceList(v8, *(_QWORD *)(v2 + 80), *(unsigned int *)(v2 + 88), &v203);
            goto LABEL_152;
          }
          goto LABEL_270;
        case 0x8004747C:
          v21 = v201;
          if ( !*(_DWORD *)(v201 + 24) && *(_DWORD *)(v2 + 72) >= 0x10u )
          {
            v191 = *(_DWORD **)(v2 + 64);
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v8, v191 + 1, &v202, v9);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_30;
            v192 = v1 ? IppFindMulticastSessionState(v1, v8, v191, (unsigned int)v202) : 0LL;
            if ( v192 )
            {
              v193 = *(_DWORD *)(v192 + 48);
              v203 = 4 * v193 + 16;
              if ( *(_DWORD *)(v2 + 88) >= v203 )
              {
                v194 = *(_DWORD **)(v2 + 80);
                *v194 = *v191;
                v194[1] = v191[1];
                v194[2] = *(_DWORD *)(v192 + 24);
                v194[3] = v193;
                IppGetMulticastSessionStateSourceList(v192, v194 + 4);
                goto LABEL_30;
              }
              goto LABEL_360;
            }
          }
          goto LABEL_270;
      }
      if ( v12 != -2147191683 )
      {
        if ( v12 == -2147191682 )
        {
          if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
            goto LABEL_250;
          v177 = *(unsigned int *)(v2 + 72);
          if ( (unsigned int)v177 < 0x90 )
            goto LABEL_250;
          v178 = *(_QWORD *)(v2 + 64);
          v179 = *(_DWORD *)(v178 + 140);
          if ( v179 > 0x1FFFFFD )
            goto LABEL_427;
          if ( v177 < ((unsigned __int64)v179 << 7) + 144 )
            goto LABEL_250;
          if ( v179 )
          {
            PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v7 * v179, 0x676E7049u);
            if ( !PoolWithTag )
              goto LABEL_427;
          }
          else
          {
            PoolWithTag = 0LL;
          }
          v181 = 0;
          if ( *(_DWORD *)(v178 + 140) )
          {
            v182 = v7;
            v183 = 0;
            do
            {
              v184 = v178 + 148;
              v185 = (unsigned __int64)v181 << 7;
              if ( *(_WORD *)(v185 + v178 + 144) != 2 )
                v184 = v178 + 152;
              memmove(&PoolWithTag[v183], (const void *)(v185 + v184), v182);
              ++v181;
              v183 += v204;
            }
            while ( v181 < *(_DWORD *)(v178 + 140) );
            v2 = a1;
            v1 = v207;
            v8 = (__int64)v206;
          }
          v186 = v178 + 12;
          if ( *(_WORD *)(v178 + 8) != 2 )
            v186 = v178 + 16;
          InterfaceIndexFromSocketOption = IppProcessSetMulticastFilter(
                                             v8,
                                             (int)v1,
                                             v11,
                                             *(_DWORD *)v178,
                                             v186,
                                             *(_DWORD *)(v178 + 136),
                                             *(_DWORD *)(v178 + 140),
                                             PoolWithTag,
                                             *(_QWORD *)(v2 + 96),
                                             *(_QWORD *)(v2 + 104));
          if ( !*(_DWORD *)(v178 + 140) )
            goto LABEL_29;
          v176 = PoolWithTag;
        }
        else
        {
          if ( v12 != -2147191681 )
            goto LABEL_191;
          if ( *(_DWORD *)(v2 + 72) < 0x90u )
            goto LABEL_250;
          v162 = *(unsigned int **)(v2 + 64);
          if ( v1 )
          {
            v163 = v162 + 3;
            if ( *((_WORD *)v162 + 4) != 2 )
              v163 = v162 + 4;
            MulticastSessionState = IppFindMulticastSessionState(v1, v8, v163, *v162);
          }
          else
          {
            MulticastSessionState = 0LL;
          }
          if ( !MulticastSessionState )
            goto LABEL_250;
          v165 = *(_DWORD *)(MulticastSessionState + 48);
          v208 = v165;
          v203 = (v165 << 7) + 144;
          if ( *(_DWORD *)(v2 + 88) < v203 )
            goto LABEL_251;
          v166 = *(_QWORD *)(v2 + 80);
          v167 = v204 * v165;
          *(_DWORD *)v166 = *v162;
          *(_OWORD *)(v166 + 8) = *(_OWORD *)(v162 + 2);
          *(_OWORD *)(v166 + 24) = *(_OWORD *)(v162 + 6);
          *(_OWORD *)(v166 + 40) = *(_OWORD *)(v162 + 10);
          *(_OWORD *)(v166 + 56) = *(_OWORD *)(v162 + 14);
          *(_OWORD *)(v166 + 72) = *(_OWORD *)(v162 + 18);
          *(_OWORD *)(v166 + 88) = *(_OWORD *)(v162 + 22);
          *(_OWORD *)(v166 + 104) = *(_OWORD *)(v162 + 26);
          *(_OWORD *)(v166 + 120) = *(_OWORD *)(v162 + 30);
          v168 = *(_DWORD *)(MulticastSessionState + 24);
          *(_DWORD *)(v166 + 140) = v165;
          *(_DWORD *)(v166 + 136) = v168;
          v169 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v167, 0x676E7049u);
          v211 = v169;
          if ( !v169 )
            goto LABEL_427;
          IppGetMulticastSessionStateSourceList(MulticastSessionState, v169);
          if ( v208 )
          {
            v170 = v211;
            v171 = 0;
            v172 = v204;
            v173 = (_WORD *)(v166 + 144);
            v174 = v208;
            do
            {
              v175 = *(_WORD *)(*(_QWORD *)(v201 + 16) + 4LL);
              memset(v173, 0, 0x80uLL);
              *v173 = v175;
              if ( v175 == 2 )
                *((_DWORD *)v173 + 1) = *(_DWORD *)&v170[v171];
              else
                *(_OWORD *)(v173 + 4) = *(_OWORD *)&v170[v171];
              v171 += v172;
              v173 += 64;
              --v174;
            }
            while ( v174 );
            InterfaceIndexFromSocketOption = v209;
            v2 = a1;
            v1 = v207;
            v8 = (__int64)v206;
          }
          v176 = v211;
        }
        ExFreePoolWithTag(v176, 0);
        goto LABEL_29;
      }
      if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
        goto LABEL_250;
      v187 = *(unsigned int *)(v2 + 72);
      v21 = v201;
      if ( (unsigned int)v187 < 0x10 || *(_DWORD *)(v201 + 24) )
        goto LABEL_270;
      v188 = *(int **)(v2 + 64);
      v189 = (unsigned int)v188[3];
      if ( (unsigned int)v189 <= 0x1FFFFFD )
      {
        if ( v187 >= 4 * v189 + 16 )
        {
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v8, v188 + 1, &v202, v9);
          if ( InterfaceIndexFromSocketOption < 0 )
            goto LABEL_30;
          InterfaceList = IppProcessSetMulticastFilter(
                            v8,
                            (int)v1,
                            v190,
                            v202,
                            (__int64)v188,
                            v188[2],
                            v188[3],
                            v188 + 4,
                            *(_QWORD *)(v2 + 96),
                            *(_QWORD *)(v2 + 104));
          goto LABEL_152;
        }
        goto LABEL_270;
      }
      goto LABEL_446;
    }
    if ( v12 == -2013265910 )
      goto LABEL_99;
    if ( v12 == -1744830463 )
    {
      if ( !*(_DWORD *)(v2 + 72) )
        goto LABEL_250;
      LOBYTE(v101) = **(_BYTE **)(v2 + 64);
      if ( (unsigned __int8)v101 > 3u )
        goto LABEL_250;
      Interface = (volatile signed __int32 *)IppGetInterface(v8, v2 + 32, 17LL, v9);
    }
    else
    {
      if ( v12 <= 0x98000001 )
        goto LABEL_191;
      if ( v12 <= 0x98000003 )
      {
        if ( !*(_DWORD *)(v2 + 72) )
          goto LABEL_250;
        LOBYTE(v195) = **(_BYTE **)(v2 + 64);
        if ( (unsigned __int8)v195 > 3u )
          goto LABEL_250;
        InterfaceByIndex = (volatile signed __int32 *)IppGetInterface(v8, v2 + 32, 17LL, v9);
LABEL_469:
        v103 = InterfaceByIndex;
        if ( !InterfaceByIndex )
          goto LABEL_342;
        if ( *(_WORD *)(v4[5] + 4LL) != 257 )
        {
          InterfaceIndexFromSocketOption = -1073741811;
          goto LABEL_205;
        }
        v197 = (unsigned int *)v1[4];
        if ( !v197 || v197 == (unsigned int *)v103 )
        {
          InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v2 + 120), (unsigned __int8)v195);
          v105 = v103;
          if ( InterfaceIndexFromSocketOption < 0 )
            goto LABEL_206;
          v198 = IppAddAllMulticastReference(v103, (unsigned __int8)v195, *(_QWORD *)(v2 + 96), *(_QWORD *)(v2 + 104));
          v199 = (unsigned int *)v1[4];
          InterfaceIndexFromSocketOption = v198;
          if ( v199 )
          {
            v200 = IppRemoveAllMulticastReference(
                     v199,
                     *((unsigned __int8 *)v1 + 51),
                     *(_QWORD *)(v2 + 96),
                     *(_QWORD *)(v2 + 104));
            IppDereferenceInterface((PVOID)v1[4]);
            if ( v200 == 259 )
              InterfaceIndexFromSocketOption = 259;
          }
          *((_BYTE *)v1 + 51) = v195;
          if ( (_BYTE)v195 )
          {
            v1[4] = (KSPIN_LOCK)v103;
            goto LABEL_29;
          }
          v1[4] = 0LL;
          goto LABEL_205;
        }
        goto LABEL_477;
      }
      if ( v12 != -1744830450 )
      {
        if ( v12 != -1744830451 )
        {
          if ( v12 != -939524071 )
            goto LABEL_191;
          v21 = v201;
          v25 = *(KSPIN_LOCK **)(v2 + 64);
          v26 = *(unsigned int **)(v2 + 80);
          v207 = v25;
          v218 = v26;
          if ( !*(_DWORD *)(v201 + 24) )
            goto LABEL_270;
          if ( !v26 )
            goto LABEL_270;
          if ( !v25 )
            goto LABEL_270;
          v27 = *(unsigned int *)(v2 + 72);
          v28 = *(unsigned int *)v25;
          if ( (unsigned int)v27 < 8 )
            goto LABEL_270;
          v29 = 16LL * (int)v28 + 8;
          if ( v27 < v29 )
            goto LABEL_270;
          if ( (int)v28 < 0 )
            goto LABEL_270;
          v30 = *(unsigned int *)(v2 + 88);
          if ( (unsigned int)v30 < 8 || v30 < v29 )
            goto LABEL_270;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          P = 0LL;
          v210 = 0;
          v205 = 0;
          if ( !(_DWORD)v28 )
          {
            *v26 = 0;
            InterfaceIndexFromSocketOption = 0;
            goto LABEL_75;
          }
          if ( (unsigned __int64)(28 * v28) <= 0xFFFFFFFF )
          {
            v31 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(28 * v28), 0x73617049u);
            v32 = v31;
            if ( v31 )
            {
              InterfaceIndexFromSocketOption = IppFlattenAddressList((__int64)v25, v28, (__int64)v31);
              if ( InterfaceIndexFromSocketOption < 0 )
              {
                v42 = v32;
LABEL_73:
                ExFreePoolWithTag(v42, 0);
LABEL_74:
                v26 = v218;
LABEL_75:
                KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
                while ( *((_DWORD *)v1 + 30) )
                  ;
                v21 = v201;
                if ( InterfaceIndexFromSocketOption >= 0 )
                  v203 = 16 * *v26 + 8;
                goto LABEL_30;
              }
              v33 = 16LL * (unsigned int)v28;
              if ( v33 <= 0xFFFFFFFF )
              {
                v34 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v33, 0x73617049u);
                v35 = v34;
                if ( v34 )
                {
                  memmove(v34, v207 + 1, (unsigned int)(16 * v28));
                  InterfaceIndexFromSocketOption = IppCreateSortedAddressPairs(
                                                     v8,
                                                     &P,
                                                     &v210,
                                                     (__int64)v32,
                                                     v28,
                                                     &v214,
                                                     &v205);
                  if ( InterfaceIndexFromSocketOption < 0 )
                  {
                    ExFreePoolWithTag(v32, 0);
                    v42 = v35;
                  }
                  else
                  {
                    InterfaceIndexFromSocketOption = 0;
                    if ( P )
                      ExFreePoolWithTag(P, 0);
                    v36 = v205;
                    v37 = v214;
                    if ( v205 )
                    {
                      v38 = v218 + 2;
                      v39 = v205;
                      v40 = (unsigned int *)((char *)v214 + 4);
                      do
                      {
                        v41 = *v40;
                        v40 += 3;
                        *v38++ = *((_OWORD *)v35 + v41);
                        --v39;
                      }
                      while ( v39 );
                    }
                    *v218 = v36;
                    ExFreePoolWithTag(v35, 0);
                    ExFreePoolWithTag(v32, 0);
                    if ( !v37 )
                      goto LABEL_74;
                    v42 = v37;
                  }
                  goto LABEL_73;
                }
              }
              ExFreePoolWithTag(v32, 0);
            }
          }
          InterfaceIndexFromSocketOption = -1073741670;
          goto LABEL_74;
        }
        if ( *(_DWORD *)(v2 + 72) < 8u )
          goto LABEL_250;
        v195 = **(_QWORD **)(v2 + 64);
        if ( (int)v195 > 3 )
          goto LABEL_250;
        InterfaceByIndex = IppFindInterfaceByIndex(v8, SHIDWORD(v195));
        goto LABEL_469;
      }
      if ( *(_DWORD *)(v2 + 72) < 8u )
        goto LABEL_250;
      v101 = **(_QWORD **)(v2 + 64);
      if ( (int)v101 > 3 )
        goto LABEL_250;
      Interface = IppFindInterfaceByIndex(v8, SHIDWORD(v101));
    }
    v103 = Interface;
    if ( !Interface )
      goto LABEL_342;
    if ( *(_WORD *)(v4[5] + 4LL) == 257 )
    {
      v104 = (unsigned int *)v1[3];
      if ( !v104 || v104 == (unsigned int *)v103 )
      {
        InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v2 + 120), (unsigned __int8)v101);
        v105 = v103;
        if ( InterfaceIndexFromSocketOption < 0 )
        {
LABEL_206:
          IppDereferenceInterface((PVOID)v105);
          goto LABEL_29;
        }
        v106 = IppAddPromiscuousReference(v103, (unsigned __int8)v101, *(_QWORD *)(v2 + 96), *(_QWORD *)(v2 + 104));
        v107 = (unsigned int *)v1[3];
        InterfaceIndexFromSocketOption = v106;
        if ( v107 )
        {
          v108 = IppRemovePromiscuousReference(
                   v107,
                   *((unsigned __int8 *)v1 + 50),
                   *(_QWORD *)(v2 + 96),
                   *(_QWORD *)(v2 + 104));
          IppDereferenceInterface((PVOID)v1[3]);
          if ( v108 == 259 )
            InterfaceIndexFromSocketOption = 259;
        }
        *((_BYTE *)v1 + 50) = v101;
        if ( (_BYTE)v101 )
        {
          v1[3] = (KSPIN_LOCK)v103;
          goto LABEL_29;
        }
        v1[3] = 0LL;
LABEL_205:
        v105 = v103;
        goto LABEL_206;
      }
    }
LABEL_477:
    IppDereferenceInterface((PVOID)v103);
    InterfaceIndexFromSocketOption = -1073741811;
    goto LABEL_29;
  }
  if ( v12 > 0x3C )
  {
    if ( v12 != 70 )
      goto LABEL_191;
    if ( *(_WORD *)(v4[5] + 4LL) == 6 )
      goto LABEL_250;
    v21 = v201;
    if ( *(_DWORD *)(v2 + 72) < 4u )
      goto LABEL_360;
    v161 = (*((_BYTE *)v1 + 46) ^ (2 * (**(_DWORD **)(v2 + 64) != 0))) & 2;
LABEL_392:
    *((_BYTE *)v1 + 46) ^= v161;
    goto LABEL_30;
  }
  if ( v12 == 60 )
  {
    if ( *(_WORD *)(v4[5] + 4LL) == 6 )
      goto LABEL_250;
    v21 = v201;
    if ( *(_DWORD *)(v2 + 72) < 4u )
      goto LABEL_360;
    v161 = (*((_BYTE *)v1 + 46) ^ (**(_DWORD **)(v2 + 64) != 0)) & 1;
    goto LABEL_392;
  }
  if ( v12 > 0x17 )
  {
    if ( v12 > 0x29 )
    {
      v86 = v12 - 42;
      if ( v86 )
      {
        v87 = v86 - 1;
        if ( v87 )
        {
          v88 = v87 - 1;
          if ( v88 )
          {
            v89 = v88 - 1;
            if ( v89 )
            {
              v90 = v89 - 1;
              if ( v90 )
              {
                v91 = v90 - 1;
                if ( v91 )
                {
                  v92 = v91 - 3;
                  if ( !v92 )
                  {
                    if ( *(_WORD *)(v4[5] + 4LL) == 6 )
                      goto LABEL_250;
                    v21 = v201;
                    if ( *(_DWORD *)(v2 + 72) >= 4u )
                    {
                      *((_BYTE *)v1 + 45) = *((_BYTE *)v1 + 45) & 0x7F | ((**(_DWORD **)(v2 + 64) != 0) << 7);
                      goto LABEL_30;
                    }
                    goto LABEL_360;
                  }
                  if ( v92 != 1 )
                    goto LABEL_191;
                  if ( *(_WORD *)(v4[5] + 4LL) == 6 )
                    goto LABEL_250;
                  if ( *(_DWORD *)(v2 + 72) >= 4u )
                  {
                    if ( **(_DWORD **)(v2 + 64) )
                    {
                      if ( (*((_BYTE *)v1 + 44) & 8) != 0 )
                        goto LABEL_299;
                      v93 = 1;
                    }
                    else
                    {
                      v93 = 0;
                    }
                    *((_BYTE *)v1 + 46) ^= (*((_BYTE *)v1 + 46) ^ (4 * v93)) & 4;
                    goto LABEL_29;
                  }
                  goto LABEL_251;
                }
                if ( *(_WORD *)(v4[5] + 4LL) == 6 )
                  goto LABEL_250;
                v21 = v201;
                if ( *(_DWORD *)(v2 + 72) < 4u )
                {
LABEL_360:
                  InterfaceIndexFromSocketOption = -1073741789;
                  goto LABEL_30;
                }
                v112 = (*((_BYTE *)v1 + 45) ^ ((**(_DWORD **)(v2 + 64) != 0) << 6)) & 0x40;
                goto LABEL_219;
              }
              if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
                goto LABEL_250;
              if ( *(_DWORD *)(v2 + 72) < 0x108u )
                goto LABEL_251;
              v147 = *(_QWORD *)(v2 + 64);
              v148 = v147 + 140;
              if ( *(_WORD *)(v147 + 136) != 2 )
                v148 = v147 + 144;
              v149 = v147 + 12;
              if ( *(_WORD *)(v147 + 8) != 2 )
                v149 = v147 + 16;
              v137 = IppProcessDropSource(v8, (_DWORD)v1, *(_DWORD *)v147, v149, v148);
            }
            else
            {
              if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
                goto LABEL_250;
              if ( *(_DWORD *)(v2 + 72) < 0x108u )
                goto LABEL_251;
              v150 = *(_QWORD *)(v2 + 64);
              v151 = v150 + 140;
              if ( *(_WORD *)(v150 + 136) != 2 )
                v151 = v150 + 144;
              v152 = v150 + 12;
              if ( *(_WORD *)(v150 + 8) != 2 )
                v152 = v150 + 16;
              v137 = IppProcessAddSource(
                       v8,
                       (_DWORD)v1,
                       v151,
                       *(_DWORD *)v150,
                       v152,
                       v151,
                       *(_QWORD *)(v2 + 96),
                       *(_QWORD *)(v2 + 104));
            }
          }
          else
          {
            if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
              goto LABEL_250;
            if ( *(_DWORD *)(v2 + 72) < 0x108u )
              goto LABEL_251;
            v153 = *(_QWORD *)(v2 + 64);
            v154 = v153 + 140;
            if ( *(_WORD *)(v153 + 136) != 2 )
              v154 = v153 + 144;
            v155 = v153 + 12;
            if ( *(_WORD *)(v153 + 8) != 2 )
              v155 = v153 + 16;
            v137 = IppProcessUnblockSource(v8, (_DWORD)v1, *(_DWORD *)v153, v155, v154);
          }
        }
        else
        {
          if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
            goto LABEL_250;
          if ( *(_DWORD *)(v2 + 72) < 0x108u )
            goto LABEL_251;
          v156 = *(_QWORD *)(v2 + 64);
          v157 = v156 + 140;
          if ( *(_WORD *)(v156 + 136) != 2 )
            v157 = v156 + 144;
          v158 = v156 + 12;
          if ( *(_WORD *)(v156 + 8) != 2 )
            v158 = v156 + 16;
          v137 = IppProcessBlockSource(v8, (_DWORD)v1, *(_DWORD *)v156, v158, v157);
        }
      }
      else
      {
        if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
          goto LABEL_250;
        if ( *(_DWORD *)(v2 + 72) < 0x88u )
          goto LABEL_251;
        v159 = *(unsigned int **)(v2 + 64);
        v160 = v159 + 3;
        if ( *((_WORD *)v159 + 4) != 2 )
          v160 = v159 + 4;
        v137 = IppProcessLeaveRequest(v8, v1, *v159, v160);
      }
    }
    else
    {
      if ( v12 != 41 )
      {
        v65 = v12 - 24;
        if ( !v65 )
        {
          if ( *(_WORD *)(v4[5] + 4LL) == 6 )
            goto LABEL_250;
          v21 = v201;
          if ( *(_DWORD *)(v2 + 72) < 4u )
            goto LABEL_360;
          v85 = (*((_BYTE *)v1 + 44) ^ (32 * (**(_DWORD **)(v2 + 64) != 0))) & 0x20;
          goto LABEL_163;
        }
        v66 = v65 - 1;
        if ( !v66 )
        {
          if ( *(_WORD *)(v4[5] + 4LL) == 6 )
            goto LABEL_250;
          v21 = v201;
          if ( *(_DWORD *)(v2 + 72) < 4u )
            goto LABEL_360;
          v85 = (*((_BYTE *)v1 + 44) ^ ((**(_DWORD **)(v2 + 64) != 0) << 6)) & 0x40;
          goto LABEL_163;
        }
        v67 = v66 - 3;
        if ( v67 )
        {
          v68 = v67 - 1;
          if ( v68 )
          {
            v69 = v68 - 1;
            if ( v69 )
            {
              v70 = v69 - 1;
              if ( !v70 )
              {
                if ( *(_DWORD *)(v2 + 72) < 4u )
                  goto LABEL_251;
                v71 = *(int **)(v2 + 64);
                v21 = v201;
                v72 = *v71;
                v202 = v72;
                if ( v72 )
                {
                  if ( !*(_DWORD *)(v201 + 24) )
                  {
                    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v8, v71, &v202, v9);
                    if ( InterfaceIndexFromSocketOption < 0 )
                      goto LABEL_30;
                    v72 = v202;
                  }
                  v73 = IppFindInterfaceByIndex(v8, v72);
                  if ( !v73 )
                    goto LABEL_253;
                }
                else
                {
                  v73 = 0LL;
                }
                v74 = (unsigned int *)v1[2];
                if ( v74 )
                  IppDereferenceInterface(v74);
                v1[2] = (KSPIN_LOCK)v73;
                goto LABEL_30;
              }
              v142 = v70 - 1;
              if ( !v142 )
              {
                if ( *(_DWORD *)(v2 + 72) )
                {
                  v144 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(v2 + 72), 0x676E7049u);
                  v127 = v144;
                  if ( !v144 )
                    goto LABEL_427;
                  memmove(v144, *(const void **)(v2 + 64), *(unsigned int *)(v2 + 72));
                  v21 = v201;
                  InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, unsigned int **))(v201 + 328))(
                                                     v127,
                                                     *(unsigned int *)(v2 + 72),
                                                     &v221,
                                                     (unsigned int **)v1 + 10);
                  if ( InterfaceIndexFromSocketOption < 0 )
                    goto LABEL_283;
                  v143 = v221;
                }
                else
                {
                  v21 = v201;
                  v143 = 0;
                  v221 = 0;
                  v127 = 0LL;
                }
                v129 = v143 + *((_WORD *)v1 + 26) + *(_WORD *)(*(_QWORD *)(v8 + 40) + 40LL);
                if ( *(_WORD *)(v21 + 17572) > v129 )
                {
                  v130 = (unsigned int *)v1[9];
                  v1[9] = (KSPIN_LOCK)v127;
                  *((_WORD *)v1 + 33) = v143;
                  goto LABEL_284;
                }
                goto LABEL_282;
              }
              if ( v142 != 8 )
                goto LABEL_191;
              if ( *(_WORD *)(v4[5] + 4LL) == 6 )
                goto LABEL_250;
              v21 = v201;
              if ( *(_DWORD *)(v2 + 72) < 4u )
                goto LABEL_360;
              v112 = (*((_BYTE *)v1 + 45) ^ (32 * (**(_DWORD **)(v2 + 64) != 0))) & 0x20;
LABEL_219:
              *((_BYTE *)v1 + 45) ^= v112;
              goto LABEL_30;
            }
            v113 = (int *)*v1;
            if ( !*v1 )
              goto LABEL_250;
            if ( *(_DWORD *)(v2 + 72) < 4u )
              goto LABEL_251;
            v114 = 0;
            v115 = *v113;
            v116 = **(_DWORD **)(v2 + 64);
            v202 = v116;
            if ( v115 )
            {
              while ( v113[v114 + 1] != v116 )
              {
                if ( ++v114 == v115 )
                  goto LABEL_342;
              }
              *v113 = v115 - 1;
              memmove((void *)(*v1 + 4 + 4LL * v114), (const void *)(*v1 + 8 + 4LL * v114), 4LL * (v115 - v114 - 1));
              goto LABEL_29;
            }
LABEL_342:
            InterfaceIndexFromSocketOption = -1073741275;
            goto LABEL_29;
          }
          if ( !*v1 )
            goto LABEL_250;
          if ( *(_DWORD *)(v2 + 72) < 4u )
            goto LABEL_251;
          v94 = **(_DWORD **)(v2 + 64);
          v202 = v94;
          v95 = IppFindInterfaceByIndex(v8, v94);
          if ( !v95 )
            goto LABEL_342;
          IppDereferenceInterface((PVOID)v95);
          v96 = 0;
          v97 = *(unsigned int *)*v1;
          if ( (_DWORD)v97 )
          {
            while ( *(_DWORD *)(*v1 + 4LL * v96 + 4) != v94 )
            {
              if ( ++v96 == (_DWORD)v97 )
                goto LABEL_187;
            }
          }
          else
          {
LABEL_187:
            v98 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * (int)v97 + 8, 0x676E7049u);
            if ( !v98 )
              goto LABEL_427;
            v99 = v97 + 1;
            v100 = v97;
            *v98 = v99;
            memmove(v98 + 1, (const void *)(*v1 + 4), v100 * 4);
            v98[v100 + 1] = v94;
            ExFreePoolWithTag((PVOID)*v1, 0);
            *v1 = (KSPIN_LOCK)v98;
          }
LABEL_189:
          InterfaceIndexFromSocketOption = 0;
          goto LABEL_29;
        }
        if ( *(_DWORD *)(v2 + 72) < 4u )
          goto LABEL_251;
        if ( !**(_DWORD **)(v2 + 64) )
        {
          if ( *v1 )
          {
            ExFreePoolWithTag((PVOID)*v1, 0);
            *v1 = 0LL;
          }
          goto LABEL_189;
        }
        if ( *v1 )
          goto LABEL_29;
        v111 = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x676E7049u);
        v21 = v201;
        if ( v111 )
        {
          *v111 = 0;
          *v1 = (KSPIN_LOCK)v111;
          goto LABEL_30;
        }
LABEL_446:
        InterfaceIndexFromSocketOption = -1073741670;
        goto LABEL_30;
      }
      if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
        goto LABEL_250;
      if ( *(_DWORD *)(v2 + 72) < 0x88u )
        goto LABEL_251;
      v145 = *(_QWORD *)(v2 + 64);
      v146 = v145 + 12;
      if ( *(_WORD *)(v145 + 8) != 2 )
        v146 = v145 + 16;
      v137 = IppProcessJoinRequest(
               v8,
               (_DWORD)v1,
               17,
               *(_DWORD *)v145,
               v146,
               *(_QWORD *)(v2 + 96),
               *(_QWORD *)(v2 + 104));
    }
LABEL_308:
    InterfaceIndexFromSocketOption = v137;
    goto LABEL_29;
  }
  if ( v12 == 23 )
  {
    if ( *(_DWORD *)(v2 + 72) < 4u )
      goto LABEL_251;
    v109 = **(_DWORD **)(v2 + 64);
    if ( v109 > 0x1E || (v110 = 1074791424, !_bittest(&v110, v109)) )
    {
      if ( v109 != -1 )
        goto LABEL_250;
      LOBYTE(v109) = 10;
    }
    *((_BYTE *)v1 + 48) = v109;
    goto LABEL_29;
  }
  if ( v12 <= 0xD )
  {
    if ( v12 == 13 )
    {
      v21 = v201;
      if ( (*(_BYTE *)(v4[5] + 8LL) & 1) == 0 )
      {
        if ( *(_DWORD *)(v201 + 24) )
        {
          if ( *(_DWORD *)(v2 + 72) < 0x14u )
            goto LABEL_360;
          v135 = *(_QWORD *)(v2 + 64);
          v134 = *(unsigned int *)(v135 + 16);
        }
        else
        {
          if ( *(_DWORD *)(v2 + 72) < 8u )
            goto LABEL_360;
          v133 = *(_QWORD *)(v2 + 64);
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v8, v133 + 4, &v202, v9);
          if ( InterfaceIndexFromSocketOption < 0 )
            goto LABEL_30;
          v134 = (unsigned int)v202;
          v135 = v133;
        }
        InterfaceList = IppProcessLeaveRequest(v8, v1, v134, v135);
        goto LABEL_152;
      }
LABEL_270:
      InterfaceIndexFromSocketOption = -1073741811;
      goto LABEL_30;
    }
    v49 = v12 - 1;
    if ( v49 )
    {
      v50 = v49 - 1;
      if ( v50 )
      {
        v51 = v50 - 1;
        if ( !v51 )
        {
          v122 = *(_DWORD *)(v2 + 72);
          if ( !v122 )
            goto LABEL_251;
          v56 = v122 < 4;
          v123 = *(unsigned __int8 **)(v2 + 64);
          if ( v56 )
            v124 = *v123;
          else
            v124 = *(_DWORD *)v123;
          v21 = v201;
          if ( v124 < 0x100 )
          {
            *((_BYTE *)v1 + 49) = v124;
            goto LABEL_30;
          }
          goto LABEL_270;
        }
        v52 = v51 - 1;
        if ( v52 )
        {
          v53 = v52 - 5;
          if ( v53 )
          {
            v54 = v53 - 1;
            if ( !v54 )
            {
LABEL_99:
              if ( (*(_BYTE *)(v4[5] + 8LL) & 1) == 0 )
              {
                v55 = *(_DWORD *)(v2 + 72);
                if ( !v55 )
                  goto LABEL_251;
                v56 = v55 < 4;
                v57 = *(unsigned __int8 **)(v2 + 64);
                if ( v56 )
                  v58 = *v57;
                else
                  v58 = *(_DWORD *)v57;
                if ( v58 == -1 )
                  v58 = 255;
                if ( v58 < 0x100 )
                {
                  *((_WORD *)v1 + 20) = v58;
                  goto LABEL_29;
                }
              }
LABEL_250:
              InterfaceIndexFromSocketOption = -1073741811;
              goto LABEL_29;
            }
            v75 = v54 - 1;
            if ( v75 )
            {
              if ( v75 != 1 )
                goto LABEL_191;
              v21 = v201;
              if ( (*(_BYTE *)(v4[5] + 8LL) & 1) == 0 )
              {
                if ( *(_DWORD *)(v201 + 24) )
                {
                  if ( *(_DWORD *)(v2 + 72) < 0x14u )
                    goto LABEL_360;
                  InterfaceList = IppProcessJoinRequest(
                                    v8,
                                    (_DWORD)v1,
                                    17,
                                    *(_DWORD *)(*(_QWORD *)(v2 + 64) + 16LL),
                                    *(_QWORD *)(v2 + 64),
                                    *(_QWORD *)(v2 + 96),
                                    *(_QWORD *)(v2 + 104));
                }
                else
                {
                  if ( *(_DWORD *)(v2 + 72) < 8u )
                    goto LABEL_360;
                  v76 = *(_QWORD *)(v2 + 64);
                  InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v8, v76 + 4, &v202, v9);
                  if ( InterfaceIndexFromSocketOption < 0 )
                    goto LABEL_30;
                  InterfaceList = IppProcessJoinRequest(
                                    v8,
                                    (_DWORD)v1,
                                    v77,
                                    v202,
                                    v76,
                                    *(_QWORD *)(v2 + 96),
                                    *(_QWORD *)(v2 + 104));
                }
LABEL_152:
                InterfaceIndexFromSocketOption = InterfaceList;
                goto LABEL_30;
              }
              goto LABEL_270;
            }
LABEL_158:
            if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
              goto LABEL_250;
            v82 = *(_DWORD *)(v2 + 72);
            if ( !v82 )
              goto LABEL_251;
            v21 = v201;
            v56 = v82 < 4;
            v83 = *(char **)(v2 + 64);
            if ( v56 )
              v84 = *v83;
            else
              v84 = *(_DWORD *)v83 != 0;
            v85 = (*((_BYTE *)v1 + 44) ^ (2 * v84)) & 2;
            goto LABEL_163;
          }
          if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 )
            goto LABEL_250;
          if ( *(_DWORD *)(v2 + 72) < 4u )
            goto LABEL_251;
          v59 = *(int **)(v2 + 64);
          v21 = v201;
          v60 = *v59;
          v202 = v60;
          if ( !v60 )
          {
            v63 = 0LL;
            goto LABEL_124;
          }
          if ( !*(_DWORD *)(v201 + 24) )
          {
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v8, v59, &v202, v9);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_30;
            v60 = v202;
          }
          v61 = KfRaiseIrql(2u);
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v8 + 144));
          InterfaceByIndexUnderLock = IppFindInterfaceByIndexUnderLock(v8, v60);
          _InterlockedDecrement((volatile signed __int32 *)(v8 + 152));
          v63 = (unsigned int *)InterfaceByIndexUnderLock;
          KeLowerIrql(v61);
          if ( v63 )
          {
LABEL_124:
            v64 = (unsigned int *)v1[1];
            if ( v64 )
              IppDereferenceInterface(v64);
            v1[1] = (KSPIN_LOCK)v63;
            *((_DWORD *)v1 + 26) = **(_DWORD **)(v2 + 64);
            goto LABEL_30;
          }
LABEL_253:
          InterfaceIndexFromSocketOption = -1073741275;
          goto LABEL_30;
        }
        v118 = *(_DWORD *)(v2 + 72);
        if ( !v118 )
          goto LABEL_251;
        v56 = v118 < 4;
        v119 = *(unsigned __int8 **)(v2 + 64);
        if ( v56 )
          v120 = *v119;
        else
          v120 = *(_DWORD *)v119;
        if ( v120 == -1 )
          v120 = 255;
        if ( v120 >= 0x100 )
          goto LABEL_250;
        v21 = v201;
        if ( *((_WORD *)v1 + 21) == (_WORD)v120 )
          goto LABEL_30;
        *((_WORD *)v1 + 21) = v120;
LABEL_263:
        *(_BYTE *)(v2 + 128) = 1;
        goto LABEL_30;
      }
      v125 = *(_WORD *)(v4[5] + 4LL);
      if ( v125 == 6 || v125 == 17 )
        goto LABEL_250;
      if ( *(_DWORD *)(v2 + 72) >= 4u )
      {
        v20 = (*((_BYTE *)v1 + 44) ^ (**(_DWORD **)(v2 + 64) != 0)) & 1;
        goto LABEL_28;
      }
LABEL_251:
      InterfaceIndexFromSocketOption = -1073741789;
      goto LABEL_29;
    }
    if ( !*(_DWORD *)(v2 + 72) )
    {
      v21 = v201;
      v126 = 0;
      v219 = 0;
      v127 = 0LL;
      v128 = 0;
      v220 = 0;
LABEL_277:
      v129 = v126 + *((_WORD *)v1 + 33) + *(_WORD *)(*(_QWORD *)(v8 + 40) + 40LL);
      if ( *(_WORD *)(v21 + 17572) > v129 )
      {
        v130 = (unsigned int *)v1[7];
        v1[7] = (KSPIN_LOCK)v127;
        *((_WORD *)v1 + 26) = v126;
        *((_WORD *)v1 + 32) = v128;
LABEL_284:
        if ( v130 )
          ExFreePoolWithTag(v130, 0);
        v132 = *(_DWORD **)(v2 + 8);
        if ( v132 )
        {
          v121 = *((unsigned __int16 *)v1 + 26) + *((unsigned __int16 *)v1 + 33);
          *(_BYTE *)(v2 + 129) = 1;
          *(_DWORD *)(v2 + 144) = v121;
          *(_DWORD *)(v2 + 132) = v132[37] - v129;
          *(_DWORD *)(v2 + 136) = *(unsigned __int16 *)(v21 + 17572) - v129;
          *(_WORD *)(v2 + 140) = v129
                               + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v132 + 8LL) + 40LL) + 8LL);
        }
        goto LABEL_263;
      }
LABEL_282:
      InterfaceIndexFromSocketOption = -1073741811;
      goto LABEL_283;
    }
    v131 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(v2 + 72), 0x676E7049u);
    v127 = v131;
    if ( v131 )
    {
      memmove(v131, *(const void **)(v2 + 64), *(unsigned int *)(v2 + 72));
      v21 = v201;
      InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, __int16 *, unsigned int **))(v201 + 232))(
                                         v127,
                                         *(unsigned int *)(v2 + 72),
                                         &v220,
                                         &v219,
                                         (unsigned int **)v1 + 10);
      if ( InterfaceIndexFromSocketOption < 0 )
      {
LABEL_283:
        ExFreePoolWithTag(v127, 0);
        goto LABEL_30;
      }
      v126 = v219;
      v128 = v220;
      goto LABEL_277;
    }
LABEL_427:
    InterfaceIndexFromSocketOption = -1073741670;
    goto LABEL_29;
  }
  v13 = v12 - 14;
  if ( !v13 )
  {
    v79 = *(_DWORD *)(v2 + 72);
    if ( v79 )
    {
      v56 = v79 < 4;
      v80 = *(unsigned __int8 **)(v2 + 64);
      if ( v56 )
        v81 = *v80;
      else
        v81 = *(_DWORD *)v80;
      *((_BYTE *)v1 + 44) ^= (*((_BYTE *)v1 + 44) ^ (4 * (v81 != 0))) & 4;
      *((_BYTE *)v1 + 45) |= 8u;
      goto LABEL_29;
    }
    goto LABEL_251;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 || v10 )
      goto LABEL_250;
    if ( *(_DWORD *)(v2 + 72) < 0xCu )
      goto LABEL_251;
    v140 = *(_QWORD *)(v2 + 64);
    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v8, v140 + 8, &v202, v9);
    if ( InterfaceIndexFromSocketOption < 0 )
      goto LABEL_29;
    v137 = IppProcessAddSource(v8, (_DWORD)v1, v141, v202, v140, v140 + 4, *(_QWORD *)(v2 + 96), *(_QWORD *)(v2 + 104));
    goto LABEL_308;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 || v10 )
      goto LABEL_250;
    if ( *(_DWORD *)(v2 + 72) < 0xCu )
      goto LABEL_251;
    v139 = *(_QWORD *)(v2 + 64);
    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v8, v139 + 8, &v202, v9);
    if ( InterfaceIndexFromSocketOption < 0 )
      goto LABEL_29;
    v137 = IppProcessDropSource(v8, (_DWORD)v1, v202, v139, v139 + 4);
    goto LABEL_308;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 || v10 )
      goto LABEL_250;
    if ( *(_DWORD *)(v2 + 72) < 0xCu )
      goto LABEL_251;
    v138 = *(_QWORD *)(v2 + 64);
    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v8, v138 + 8, &v202, v9);
    if ( InterfaceIndexFromSocketOption < 0 )
      goto LABEL_29;
    v137 = IppProcessBlockSource(v8, (_DWORD)v1, v202, v138, v138 + 4);
    goto LABEL_308;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    if ( (*(_BYTE *)(v4[5] + 8LL) & 1) != 0 || v10 )
      goto LABEL_250;
    if ( *(_DWORD *)(v2 + 72) < 0xCu )
      goto LABEL_251;
    v136 = *(_QWORD *)(v2 + 64);
    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v8, v136 + 8, &v202, v9);
    if ( InterfaceIndexFromSocketOption < 0 )
      goto LABEL_29;
    v137 = IppProcessUnblockSource(v8, (_DWORD)v1, v202, v136, v136 + 4);
    goto LABEL_308;
  }
  v18 = v17 - 1;
  if ( v18 )
  {
    v117 = v18 - 2;
    if ( v117 )
    {
      if ( v117 == 1 )
      {
        if ( *(_WORD *)(v4[5] + 4LL) == 6 )
          goto LABEL_250;
        v21 = v201;
        if ( *(_DWORD *)(v2 + 72) >= 4u )
        {
          *((_BYTE *)v1 + 44) = *((_BYTE *)v1 + 44) & 0x7F | ((**(_DWORD **)(v2 + 64) != 0) << 7);
          goto LABEL_30;
        }
        goto LABEL_360;
      }
LABEL_191:
      InterfaceIndexFromSocketOption = -1073741637;
      goto LABEL_29;
    }
    if ( *(_WORD *)(v4[5] + 4LL) == 6 )
      goto LABEL_250;
    v21 = v201;
    if ( *(_DWORD *)(v2 + 72) < 4u )
      goto LABEL_360;
    v85 = (*((_BYTE *)v1 + 44) ^ (16 * (**(_DWORD **)(v2 + 64) != 0))) & 0x10;
LABEL_163:
    *((_BYTE *)v1 + 44) ^= v85;
    goto LABEL_30;
  }
  if ( *(_WORD *)(v4[5] + 4LL) == 6 )
    goto LABEL_250;
  if ( *(_DWORD *)(v2 + 72) < 4u )
    goto LABEL_251;
  if ( !**(_DWORD **)(v2 + 64) )
  {
    v19 = 0;
    goto LABEL_27;
  }
  if ( (*((_BYTE *)v1 + 46) & 4) != 0 )
  {
LABEL_299:
    InterfaceIndexFromSocketOption = -1073741808;
    goto LABEL_29;
  }
  v19 = 1;
LABEL_27:
  v20 = (*((_BYTE *)v1 + 44) ^ (8 * v19)) & 8;
LABEL_28:
  *((_BYTE *)v1 + 44) ^= v20;
LABEL_29:
  v21 = v201;
LABEL_30:
  v22 = *(_WORD *)(v213[5] + 4LL);
  v23 = v22 == 6
     && !v1[1]
     && !v1[3]
     && !v1[4]
     && !v1[7]
     && !v1[9]
     && (KSPIN_LOCK *)v1[11] == v1 + 11
     && ((unsigned __int8)~*((_BYTE *)v1 + 44) & ((*((_BYTE *)v1 + 45) & 3) == 0)) != 0
     && *((_WORD *)v1 + 20) == 0xFFFF
     && *((_WORD *)v1 + 21)
     || v22 == 17
     && !v1[3]
     && !v1[4]
     && !v1[7]
     && !v1[9]
     && ((unsigned __int8)~*((_BYTE *)v1 + 44) & (unsigned __int8)~(*((_BYTE *)v1 + 45) >> 1) & 1) != 0
     && *((_WORD *)v1 + 21);
  *((_BYTE *)v1 + 45) ^= (*((_BYTE *)v1 + 45) ^ (16 * v23)) & 0x10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v21, v1, 0LL);
  *(_DWORD *)(v2 + 88) = v203;
  if ( *(int *)(v8 + 32) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 32), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v8 + 128), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
  return (unsigned int)InterfaceIndexFromSocketOption;
}
