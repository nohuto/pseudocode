/*
 * XREFs of IpNlpSetSessionInfo @ 0x1C000AF20
 * Callers:
 *     <none>
 * Callees:
 *     IppFlattenAddressList @ 0x1C00091A4 (IppFlattenAddressList.c)
 *     IppGetAncillaryDataLength @ 0x1C000BCE0 (IppGetAncillaryDataLength.c)
 *     IppCreateSortedAddressPairs @ 0x1C0037F50 (IppCreateSortedAddressPairs.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C004B5E4 (IppFindInterfaceByIndex.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C0078EA0 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppFindMulticastSessionState @ 0x1C0087CA0 (IppFindMulticastSessionState.c)
 *     IppProcessJoinRequest @ 0x1C0087D00 (IppProcessJoinRequest.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C00A7374 (WfpAleAuthorizePromiscuousMode.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C00A7A74 (IppGetMulticastSessionStateSourceList.c)
 *     IppAddPromiscuousReference @ 0x1C00ADB0C (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C00AE5D0 (IppRemovePromiscuousReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     IppAddAllMulticastReference @ 0x1C015BFE4 (IppAddAllMulticastReference.c)
 *     IppGetInterface @ 0x1C015C60C (IppGetInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C015D0CC (IppRemoveAllMulticastReference.c)
 *     IppGetInterfaceList @ 0x1C0166610 (IppGetInterfaceList.c)
 *     IppProcessAddSource @ 0x1C01666CC (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C0166800 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C01668D8 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C01669B0 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C0166A54 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C0166B4C (IppProcessUnblockSource.c)
 */

__int64 __fastcall IpNlpSetSessionInfo(__int64 **a1)
{
  KSPIN_LOCK *v1; // r15
  __int64 **v2; // r14
  int InterfaceIndexFromSocketOption; // esi
  unsigned int v4; // r8d
  __int64 v5; // rbx
  unsigned int v6; // edi
  volatile signed __int32 *v7; // r13
  __int64 v8; // r9
  int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  char v17; // al
  __int64 v18; // rbx
  __int64 *v19; // r8
  __int16 v20; // dx
  bool v21; // al
  unsigned int *v23; // rax
  __int64 *v24; // rdi
  unsigned __int64 v25; // rcx
  __int64 *v26; // rsi
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rax
  PVOID v29; // rax
  PVOID v30; // rax
  PVOID v31; // rdi
  unsigned int v32; // edx
  PVOID v33; // rsi
  _OWORD *v34; // rcx
  _OWORD *v35; // r9
  __int64 v36; // r11
  unsigned int *v37; // r10
  __int64 v38; // rax
  PKSPIN_LOCK v39; // r15
  int v40; // r8d
  int ThreadObjectCompartmentId; // edi
  __int64 v42; // rbx
  _QWORD **v43; // rcx
  _QWORD *i; // rax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  bool v52; // cf
  unsigned __int8 *v53; // rax
  unsigned int v54; // ecx
  unsigned int v55; // eax
  unsigned int v56; // eax
  unsigned int v57; // eax
  unsigned int v58; // eax
  unsigned int v59; // eax
  unsigned int v60; // eax
  unsigned int *v61; // rax
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // rbx
  unsigned int *v65; // rcx
  unsigned int *v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // rbx
  unsigned int *v70; // rcx
  unsigned int v71; // eax
  __int64 v72; // rbx
  int v73; // r8d
  int v74; // eax
  void *v75; // rax
  unsigned int v76; // ecx
  size_t v77; // rbx
  _DWORD *v78; // rsi
  int v79; // eax
  size_t v80; // rbx
  unsigned int v81; // eax
  char *v82; // rax
  char v83; // cl
  char v84; // cl
  unsigned int v85; // eax
  unsigned __int8 *v86; // rax
  int v87; // ecx
  unsigned int v88; // eax
  unsigned int v89; // eax
  unsigned int v90; // eax
  unsigned int v91; // eax
  unsigned int v92; // eax
  unsigned int v93; // eax
  char v94; // cl
  unsigned __int64 v95; // rbx
  __int64 Interface; // rax
  unsigned int *v97; // r13
  unsigned int *v98; // rax
  unsigned int *v99; // rcx
  int v100; // eax
  unsigned int *v101; // rcx
  int v102; // edi
  unsigned int v103; // eax
  char v104; // al
  unsigned int v105; // ecx
  int v106; // eax
  _DWORD *v107; // rax
  unsigned int v108; // eax
  int *v109; // rcx
  unsigned int v110; // r9d
  int v111; // edx
  int v112; // r8d
  unsigned int v113; // eax
  unsigned __int8 *v114; // rax
  unsigned int v115; // ecx
  int v116; // ecx
  unsigned int v117; // eax
  unsigned __int8 *v118; // rax
  unsigned int v119; // ecx
  __int16 v120; // cx
  __int16 v121; // dx
  unsigned int *v122; // rbx
  __int16 v123; // r8
  __int64 v124; // r9
  unsigned __int16 v125; // di
  unsigned int *v126; // rcx
  unsigned int *v127; // rax
  PVOID v128; // rcx
  __int64 *v129; // rdx
  unsigned int *v130; // rbx
  __int64 v131; // r8
  unsigned int *v132; // r9
  unsigned int *v133; // rax
  __int64 v134; // r9
  int InterfaceList; // eax
  __int64 *v136; // rbx
  __int64 *v137; // rdx
  int v138; // ebx
  __int64 v139; // rcx
  __int64 v140; // rcx
  __int64 *v141; // rbx
  __int64 *v142; // rdx
  int v143; // ebx
  __int64 v144; // rcx
  __int64 v145; // rcx
  __int64 *v146; // rbx
  __int64 *v147; // rdx
  int v148; // ebx
  __int64 v149; // rcx
  __int64 v150; // rcx
  __int64 v151; // rbx
  int v152; // r8d
  __int64 *v153; // r8
  __int64 v154; // rbx
  __int64 v155; // rdx
  unsigned int v156; // eax
  __int16 v157; // dx
  unsigned int *v158; // rax
  __int64 *v159; // rdx
  __int64 v160; // rcx
  char v161; // cl
  unsigned int v162; // eax
  __int64 v163; // rdx
  unsigned __int8 v164; // cl
  unsigned int *v165; // rcx
  __int64 v166; // r8
  __int64 v167; // rax
  __int64 v168; // rbx
  int v169; // edi
  __int64 *v170; // rdx
  unsigned int v171; // eax
  PVOID v172; // rax
  unsigned int v173; // r13d
  unsigned int v174; // r15d
  _WORD *v175; // rdi
  char *v176; // r14
  unsigned int v177; // esi
  __int16 v178; // bx
  unsigned __int64 v179; // r8
  __int64 *v180; // rsi
  unsigned int v181; // edx
  __int64 v182; // rbx
  unsigned int v183; // r15d
  __int64 *v184; // rcx
  __int64 v185; // rax
  __int64 v186; // rcx
  unsigned __int64 v187; // rdx
  int *v188; // rbx
  __int64 v189; // rax
  int v190; // r8d
  __int64 *v191; // rbx
  __int64 MulticastSessionState; // rcx
  int v193; // r8d
  __int64 *v194; // rdx
  PVOID v195; // rcx
  unsigned __int64 v196; // rbx
  __int64 InterfaceByIndex; // rax
  unsigned int *v198; // rax
  int v199; // eax
  unsigned int *v200; // rcx
  int v201; // edi
  __int64 *v202; // [rsp+50h] [rbp-B0h]
  __int64 v203; // [rsp+58h] [rbp-A8h]
  int v204; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v205; // [rsp+68h] [rbp-98h]
  __int16 v206[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int Size; // [rsp+74h] [rbp-8Ch]
  unsigned int Size_4; // [rsp+78h] [rbp-88h] BYREF
  PVOID PoolWithTag; // [rsp+80h] [rbp-80h]
  unsigned int v210; // [rsp+88h] [rbp-78h] BYREF
  PVOID v211; // [rsp+90h] [rbp-70h]
  __int64 *v212; // [rsp+98h] [rbp-68h]
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-60h]
  int v214; // [rsp+A8h] [rbp-58h] BYREF
  KSPIN_LOCK *v215; // [rsp+B0h] [rbp-50h]
  PVOID P; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v217; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v219; // [rsp+E0h] [rbp-20h] BYREF
  int v221; // [rsp+150h] [rbp+50h]
  unsigned int v222; // [rsp+150h] [rbp+50h]
  _DWORD *NewIrql; // [rsp+158h] [rbp+58h]
  KIRQL NewIrqla; // [rsp+158h] [rbp+58h]
  unsigned int *NewIrqlb; // [rsp+158h] [rbp+58h]
  char *NewIrqlc; // [rsp+158h] [rbp+58h]
  __int16 v227; // [rsp+160h] [rbp+60h] BYREF
  __int16 v228; // [rsp+168h] [rbp+68h] BYREF

  v1 = (KSPIN_LOCK *)a1[6];
  v2 = a1;
  v215 = v1;
  InterfaceIndexFromSocketOption = 0;
  LODWORD(PoolWithTag) = 0;
  Size_4 = 0;
  v4 = *((_DWORD *)a1 + 14);
  v202 = *a1;
  v5 = **a1;
  v203 = v5;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  Size = v6;
  if ( v4 )
  {
    if ( v4 != 65532 && v4 != 41 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_eb51ab519e143aadd4a7074015fbcc6d_Traceguids, v4);
      }
      return 3221225485LL;
    }
  }
  else
  {
    v40 = *(_DWORD *)(v5 + 24);
    if ( v40 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_eb51ab519e143aadd4a7074015fbcc6d_Traceguids, 0LL, v40);
      }
      return 3221225485LL;
    }
  }
  v7 = (volatile signed __int32 *)a1[2];
  v205 = (PVOID)v7;
  if ( v7 )
  {
    _InterlockedAdd(v7 + 8, 1u);
  }
  else
  {
    ThreadObjectCompartmentId = *((_DWORD *)a1 + 6);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v42 = v5 + 17744;
    NewIrqla = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)(v42 + 8), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v42) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v42 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v42, &v219);
      _InterlockedAdd((volatile signed __int32 *)(v42 + 8), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v219);
    }
    v43 = (_QWORD **)(*(_QWORD *)(v203 + 17736)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v203 + 17732) - 1)));
    for ( i = *v43; i != v43; i = (_QWORD *)*i )
    {
      v7 = (volatile signed __int32 *)(i - 6);
      v205 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedAdd(v7 + 8, 1u);
        goto LABEL_91;
      }
    }
    v7 = 0LL;
    v205 = 0LL;
LABEL_91:
    _InterlockedDecrement((volatile signed __int32 *)(v203 + 17752));
    KeLowerIrql(NewIrqla);
    v6 = Size;
  }
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_eb51ab519e143aadd4a7074015fbcc6d_Traceguids);
    }
    return 3221225485LL;
  }
  *((_WORD *)v2 + 64) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_eb51ab519e143aadd4a7074015fbcc6d_Traceguids,
      *((unsigned int *)v2 + 15));
  }
  SpinLock = v1 + 14;
  KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
  while ( *((_DWORD *)v1 + 30) )
    ;
  v9 = *((_DWORD *)v2 + 14);
  v10 = *((_DWORD *)v2 + 15);
  LOWORD(v8) = 6;
  if ( v9 == 65532 )
  {
    if ( v10 <= 0x88000009 )
    {
      if ( v10 == -2013265911 )
        goto LABEL_163;
      if ( v10 != 38 )
      {
        if ( v10 == 1074033791 )
        {
          v18 = v203;
          if ( !*(_DWORD *)(v203 + 24) )
          {
            InterfaceList = IppGetInterfaceList(v7, v2[10], *((unsigned int *)v2 + 22), &Size_4);
            goto LABEL_307;
          }
        }
        else if ( v10 == -2147191684 )
        {
          v18 = v203;
          if ( !*(_DWORD *)(v203 + 24) && *((_DWORD *)v2 + 18) >= 0x10u )
          {
            v191 = v2[8];
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, (char *)v191 + 4, &v204, v8);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_28;
            if ( v1 )
              MulticastSessionState = IppFindMulticastSessionState(v1, v7, v191, (unsigned int)v204);
            else
              MulticastSessionState = 0LL;
            if ( MulticastSessionState )
            {
              v193 = *(_DWORD *)(MulticastSessionState + 48);
              Size_4 = 4 * v193 + 16;
              if ( *((_DWORD *)v2 + 22) >= Size_4 )
              {
                v194 = v2[10];
                *(_DWORD *)v194 = *(_DWORD *)v191;
                *((_DWORD *)v194 + 1) = *((_DWORD *)v191 + 1);
                *((_DWORD *)v194 + 2) = *(_DWORD *)(MulticastSessionState + 24);
                *((_DWORD *)v194 + 3) = v193;
                IppGetMulticastSessionStateSourceList(MulticastSessionState, v194 + 2);
                goto LABEL_28;
              }
              goto LABEL_255;
            }
            goto LABEL_253;
          }
        }
        else
        {
          if ( v10 != -2147191683 )
          {
            if ( v10 == -2147191682 )
            {
              if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 )
                goto LABEL_253;
              v179 = *((unsigned int *)v2 + 18);
              if ( (unsigned int)v179 < 0x90 )
                goto LABEL_253;
              v180 = v2[8];
              v212 = v180;
              v181 = *((_DWORD *)v180 + 35);
              if ( v181 <= 0x1FFFFFD )
              {
                if ( v179 < ((unsigned __int64)v181 << 7) + 144 )
                  goto LABEL_253;
                if ( v181 )
                {
                  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v6 * v181, 0x676E7049u);
                  if ( !PoolWithTag )
                    goto LABEL_452;
                }
                else
                {
                  PoolWithTag = 0LL;
                }
                v182 = 8LL;
                if ( *((_DWORD *)v180 + 35) )
                {
                  LODWORD(v179) = Size;
                  v183 = 0;
                  do
                  {
                    v184 = &v180[16 * (unsigned __int64)v183 + 18];
                    v185 = 8LL;
                    if ( *(_WORD *)v184 == 2 )
                      v185 = 4LL;
                    memmove((char *)PoolWithTag + (unsigned int)v179 * v183, (char *)v184 + v185, Size);
                    LODWORD(v179) = Size;
                    ++v183;
                  }
                  while ( v183 < *((_DWORD *)v180 + 35) );
                  v2 = a1;
                  v1 = v215;
                  v7 = (volatile signed __int32 *)v205;
                }
                if ( *((_WORD *)v180 + 4) == 2 )
                  v182 = 4LL;
                v186 = (__int64)v180 + v182 + 8;
                v122 = (unsigned int *)PoolWithTag;
                InterfaceIndexFromSocketOption = IppProcessSetMulticastFilter(
                                                   (int)v7,
                                                   (int)v1,
                                                   v179,
                                                   *(_DWORD *)v180,
                                                   v186,
                                                   *((_DWORD *)v180 + 34),
                                                   *((_DWORD *)v180 + 35),
                                                   PoolWithTag,
                                                   (__int64)v2[12],
                                                   (__int64)v2[13]);
                if ( !*((_DWORD *)v212 + 35) )
                  goto LABEL_28;
                goto LABEL_287;
              }
            }
            else
            {
              if ( v10 != -2147191681 )
                goto LABEL_187;
              if ( *((_DWORD *)v2 + 18) < 0x90u )
                goto LABEL_253;
              v165 = (unsigned int *)v2[8];
              NewIrqlb = v165;
              if ( v1 )
              {
                v166 = 2LL;
                if ( *((_WORD *)v165 + 4) == 2 )
                  v166 = 1LL;
                v167 = IppFindMulticastSessionState(v1, v7, &v165[v166 + 2], *v165);
                v165 = NewIrqlb;
                v168 = v167;
              }
              else
              {
                v168 = 0LL;
              }
              if ( !v168 )
                goto LABEL_253;
              v169 = *(_DWORD *)(v168 + 48);
              LODWORD(SpinLock) = v169;
              Size_4 = (v169 << 7) + 144;
              if ( *((_DWORD *)v2 + 22) < Size_4 )
                goto LABEL_255;
              v170 = v2[10];
              v171 = *v165;
              v212 = v170;
              *(_DWORD *)v170 = v171;
              *(_OWORD *)(v170 + 1) = *(_OWORD *)(v165 + 2);
              *(_OWORD *)(v170 + 3) = *(_OWORD *)(v165 + 6);
              *(_OWORD *)(v170 + 5) = *(_OWORD *)(v165 + 10);
              *(_OWORD *)(v170 + 7) = *(_OWORD *)(v165 + 14);
              *(_OWORD *)(v170 + 9) = *(_OWORD *)(v165 + 18);
              *(_OWORD *)(v170 + 11) = *(_OWORD *)(v165 + 22);
              *(_OWORD *)(v170 + 13) = *(_OWORD *)(v165 + 26);
              *(_OWORD *)(v170 + 15) = *(_OWORD *)(v165 + 30);
              *((_DWORD *)v170 + 34) = *(_DWORD *)(v168 + 24);
              *((_DWORD *)v170 + 35) = v169;
              v172 = ExAllocatePoolWithTag((POOL_TYPE)512, Size * v169, 0x676E7049u);
              v211 = v172;
              if ( v172 )
              {
                IppGetMulticastSessionStateSourceList(v168, v172);
                if ( v169 )
                {
                  v173 = 0;
                  v174 = (unsigned int)SpinLock;
                  v175 = v212 + 18;
                  v176 = (char *)v211;
                  v177 = Size;
                  do
                  {
                    v178 = *(_WORD *)(*(_QWORD *)(v203 + 16) + 4LL);
                    NewIrqlc = &v176[v177 * v173];
                    memset(v175, 0, 0x80uLL);
                    *v175 = v178;
                    if ( v178 == 2 )
                      *((_DWORD *)v175 + 1) = *(_DWORD *)NewIrqlc;
                    else
                      *(_OWORD *)(v175 + 4) = *(_OWORD *)NewIrqlc;
                    ++v173;
                    v175 += 64;
                  }
                  while ( v173 < v174 );
                  InterfaceIndexFromSocketOption = (int)PoolWithTag;
                  v2 = a1;
                  v1 = v215;
                  v7 = (volatile signed __int32 *)v205;
                }
                v128 = v211;
                goto LABEL_289;
              }
            }
LABEL_452:
            InterfaceIndexFromSocketOption = -1073741670;
            goto LABEL_28;
          }
          if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 )
            goto LABEL_253;
          v187 = *((unsigned int *)v2 + 18);
          v18 = v203;
          if ( (unsigned int)v187 >= 0x10 && !*(_DWORD *)(v203 + 24) )
          {
            v188 = (int *)v2[8];
            v189 = (unsigned int)v188[3];
            if ( (unsigned int)v189 <= 0x1FFFFFD )
            {
              if ( v187 < 4 * v189 + 16 )
                goto LABEL_253;
              InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v188 + 1, &v204, v8);
              if ( InterfaceIndexFromSocketOption < 0 )
                goto LABEL_28;
              v74 = IppProcessSetMulticastFilter(
                      (int)v7,
                      (int)v1,
                      v190,
                      v204,
                      (__int64)v188,
                      v188[2],
                      v188[3],
                      v188 + 4,
                      (__int64)v2[12],
                      (__int64)v2[13]);
              goto LABEL_151;
            }
            goto LABEL_452;
          }
        }
LABEL_299:
        InterfaceIndexFromSocketOption = -1073741811;
        goto LABEL_29;
      }
      if ( *(_WORD *)(v202[5] + 4) == 6 )
        goto LABEL_253;
      v19 = v202;
      v18 = v203;
      if ( *((_DWORD *)v2 + 18) < 4u )
        goto LABEL_386;
      v94 = (*((_BYTE *)v1 + 45) ^ (4 * (*(_DWORD *)v2[8] != 0))) & 4;
LABEL_183:
      *((_BYTE *)v1 + 45) ^= v94;
      goto LABEL_30;
    }
    if ( v10 == -2013265910 )
      goto LABEL_109;
    if ( v10 == -1744830463 )
    {
      if ( !*((_DWORD *)v2 + 18) )
        goto LABEL_253;
      LOBYTE(v95) = *(_BYTE *)v2[8];
      if ( (unsigned __int8)v95 > 3u )
        goto LABEL_253;
      Interface = IppGetInterface(v7, v2 + 4, 17LL, v8);
    }
    else
    {
      if ( v10 <= 0x98000001 )
        goto LABEL_187;
      if ( v10 <= 0x98000003 )
      {
        if ( !*((_DWORD *)v2 + 18) )
          goto LABEL_253;
        LOBYTE(v196) = *(_BYTE *)v2[8];
        if ( (unsigned __int8)v196 > 3u )
          goto LABEL_253;
        InterfaceByIndex = IppGetInterface(v7, v2 + 4, 17LL, v8);
        goto LABEL_495;
      }
      if ( v10 != -1744830450 )
      {
        if ( v10 != -1744830451 )
        {
          if ( v10 != -939524071 )
            goto LABEL_187;
          v18 = v203;
          v23 = (unsigned int *)v2[8];
          v24 = v2[10];
          v211 = v23;
          NewIrql = v24;
          if ( !*(_DWORD *)(v203 + 24) || !v24 || !v23 )
            goto LABEL_299;
          v25 = *((unsigned int *)v2 + 18);
          v26 = (__int64 *)*v23;
          v221 = *v23;
          if ( (unsigned int)v25 < 8 )
            goto LABEL_253;
          v27 = 16LL * (int)v26 + 8;
          if ( v25 < v27 )
            goto LABEL_253;
          if ( (int)v26 < 0 )
            goto LABEL_253;
          v28 = *((unsigned int *)v2 + 22);
          if ( (unsigned int)v28 < 8 || v28 < v27 )
            goto LABEL_253;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          P = 0LL;
          v214 = 0;
          v210 = 0;
          if ( !(_DWORD)v26 )
          {
            *(_DWORD *)v24 = 0;
            InterfaceIndexFromSocketOption = 0;
            goto LABEL_75;
          }
          v212 = v26;
          if ( (unsigned __int64)(28LL * (_QWORD)v26) <= 0xFFFFFFFF )
          {
            v29 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(28 * (_DWORD)v26), 0x73617049u);
            PoolWithTag = v29;
            if ( v29 )
            {
              InterfaceIndexFromSocketOption = IppFlattenAddressList((__int64)v211, (unsigned int)v26, (__int64)v29);
              if ( InterfaceIndexFromSocketOption < 0 )
              {
                v195 = PoolWithTag;
LABEL_488:
                ExFreePoolWithTag(v195, 0);
LABEL_74:
                v24 = (__int64 *)NewIrql;
LABEL_75:
                v39 = SpinLock;
                KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
                while ( *((_DWORD *)v39 + 2) )
                  ;
                v1 = v215;
                if ( InterfaceIndexFromSocketOption >= 0 )
                  Size_4 = 16 * *(_DWORD *)v24 + 8;
                goto LABEL_28;
              }
              if ( (unsigned __int64)(16LL * (_QWORD)v212) <= 0xFFFFFFFF )
              {
                v30 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(16 * (_DWORD)v212), 0x73617049u);
                v205 = v30;
                if ( v30 )
                {
                  memmove(v30, (char *)v211 + 8, (unsigned int)(16 * (_DWORD)v212));
                  v31 = PoolWithTag;
                  InterfaceIndexFromSocketOption = IppCreateSortedAddressPairs(
                                                     (_DWORD)v7,
                                                     (unsigned int)&P,
                                                     (unsigned int)&v214,
                                                     (_DWORD)PoolWithTag,
                                                     v221,
                                                     (__int64)&v217,
                                                     (__int64)&v210);
                  if ( InterfaceIndexFromSocketOption >= 0 )
                  {
                    if ( P )
                      ExFreePoolWithTag(P, 0);
                    v32 = v210;
                    v33 = v217;
                    v34 = v205;
                    if ( v210 )
                    {
                      v35 = NewIrql + 2;
                      v36 = v210;
                      v37 = (unsigned int *)((char *)v217 + 4);
                      do
                      {
                        v38 = *v37;
                        v37 += 3;
                        *v35++ = v34[v38];
                        --v36;
                      }
                      while ( v36 );
                    }
                    *NewIrql = v32;
                    ExFreePoolWithTag(v34, 0);
                    ExFreePoolWithTag(v31, 0);
                    if ( v33 )
                      ExFreePoolWithTag(v33, 0);
                    InterfaceIndexFromSocketOption = 0;
                    goto LABEL_74;
                  }
                  ExFreePoolWithTag(PoolWithTag, 0);
                  v195 = v205;
                  goto LABEL_488;
                }
              }
              ExFreePoolWithTag(PoolWithTag, 0);
            }
          }
          InterfaceIndexFromSocketOption = -1073741670;
          goto LABEL_74;
        }
        if ( *((_DWORD *)v2 + 18) < 8u )
          goto LABEL_253;
        v196 = *v2[8];
        if ( (int)v196 > 3 )
          goto LABEL_253;
        InterfaceByIndex = IppFindInterfaceByIndex(v7, HIDWORD(v196), 17LL, v8);
LABEL_495:
        v97 = (unsigned int *)InterfaceByIndex;
        if ( InterfaceByIndex )
        {
          if ( *(_WORD *)(v202[5] + 4) != 257 )
          {
            InterfaceIndexFromSocketOption = -1073741811;
            goto LABEL_220;
          }
          v198 = (unsigned int *)v1[4];
          if ( v198 && v198 != v97 )
          {
LABEL_503:
            IppDereferenceInterface(v97);
            InterfaceIndexFromSocketOption = -1073741811;
            goto LABEL_222;
          }
          InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(v2[15], (unsigned __int8)v196);
          v99 = v97;
          if ( InterfaceIndexFromSocketOption < 0 )
            goto LABEL_221;
          v199 = IppAddAllMulticastReference(v97, (unsigned __int8)v196, v2[12], v2[13]);
          v200 = (unsigned int *)v1[4];
          InterfaceIndexFromSocketOption = v199;
          if ( v200 )
          {
            v201 = IppRemoveAllMulticastReference(v200, *((unsigned __int8 *)v1 + 51), v2[12], v2[13]);
            IppDereferenceInterface((PVOID)v1[4]);
            if ( v201 == 259 )
              InterfaceIndexFromSocketOption = 259;
          }
          *((_BYTE *)v1 + 51) = v196;
          if ( !(_BYTE)v196 )
          {
            v1[4] = 0LL;
            goto LABEL_220;
          }
          v1[4] = (KSPIN_LOCK)v97;
LABEL_201:
          v7 = (volatile signed __int32 *)v205;
          goto LABEL_28;
        }
        goto LABEL_491;
      }
      if ( *((_DWORD *)v2 + 18) < 8u )
        goto LABEL_253;
      v95 = *v2[8];
      if ( (int)v95 > 3 )
        goto LABEL_253;
      Interface = IppFindInterfaceByIndex(v7, HIDWORD(v95), 17LL, v8);
    }
    v97 = (unsigned int *)Interface;
    if ( Interface )
    {
      if ( *(_WORD *)(v202[5] + 4) != 257 )
        goto LABEL_503;
      v98 = (unsigned int *)v1[3];
      if ( v98 )
      {
        if ( v98 != v97 )
          goto LABEL_503;
      }
      InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(v2[15], (unsigned __int8)v95);
      v99 = v97;
      if ( InterfaceIndexFromSocketOption < 0 )
      {
LABEL_221:
        IppDereferenceInterface(v99);
LABEL_222:
        v7 = (volatile signed __int32 *)v205;
        goto LABEL_28;
      }
      v100 = IppAddPromiscuousReference(v97, (unsigned __int8)v95, v2[12], v2[13]);
      v101 = (unsigned int *)v1[3];
      InterfaceIndexFromSocketOption = v100;
      if ( v101 )
      {
        v102 = IppRemovePromiscuousReference(v101, *((unsigned __int8 *)v1 + 50), v2[12], v2[13]);
        IppDereferenceInterface((PVOID)v1[3]);
        if ( v102 == 259 )
          InterfaceIndexFromSocketOption = 259;
      }
      *((_BYTE *)v1 + 50) = v95;
      if ( !(_BYTE)v95 )
      {
        v1[3] = 0LL;
LABEL_220:
        v99 = v97;
        goto LABEL_221;
      }
      v1[3] = (KSPIN_LOCK)v97;
      goto LABEL_201;
    }
LABEL_491:
    InterfaceIndexFromSocketOption = -1073741275;
    goto LABEL_201;
  }
  if ( v10 > 0x3C )
  {
    v162 = v10 - 70;
    if ( !v162 )
    {
      if ( *(_WORD *)(v202[5] + 4) == 6 )
        goto LABEL_253;
      v19 = v202;
      v18 = v203;
      if ( *((_DWORD *)v2 + 18) < 4u )
        goto LABEL_386;
      v161 = (*((_BYTE *)v1 + 46) ^ (2 * (*(_DWORD *)v2[8] != 0))) & 2;
      goto LABEL_405;
    }
    if ( v162 != 1 )
      goto LABEL_187;
    v19 = v202;
    v163 = v202[5];
    if ( *(_WORD *)(v163 + 4) != 6 && (*((_BYTE *)v1 + 45) & 8) == 0 )
    {
      if ( !*((_DWORD *)v2 + 18) )
      {
        InterfaceIndexFromSocketOption = -1073741789;
LABEL_415:
        v18 = v203;
        goto LABEL_30;
      }
      v164 = *(_BYTE *)v2[8];
      if ( v164 < 4u )
      {
        if ( ((v164 - 1) & 0xFD) != 0 )
        {
          if ( v164 == 2 )
            *((_BYTE *)v1 + 44) &= ~4u;
          else
            *((_BYTE *)v1 + 44) ^= (*((_BYTE *)v1 + 44) ^ (2 * *(_BYTE *)(v163 + 8))) & 4;
        }
        else
        {
          *((_BYTE *)v1 + 44) |= 4u;
        }
        *((_BYTE *)v1 + 46) ^= (*((_BYTE *)v1 + 46) ^ (8 * v164)) & 0x18;
        goto LABEL_415;
      }
    }
    InterfaceIndexFromSocketOption = -1073741811;
    goto LABEL_415;
  }
  if ( v10 == 60 )
  {
    if ( *(_WORD *)(v202[5] + 4) == 6 )
      goto LABEL_253;
    v19 = v202;
    v18 = v203;
    if ( *((_DWORD *)v2 + 18) < 4u )
      goto LABEL_386;
    v161 = (*((_BYTE *)v1 + 46) ^ (*(_DWORD *)v2[8] != 0)) & 1;
LABEL_405:
    *((_BYTE *)v1 + 46) ^= v161;
    goto LABEL_30;
  }
  if ( v10 <= 0x17 )
  {
    if ( v10 == 23 )
    {
      if ( *((_DWORD *)v2 + 18) < 4u )
        goto LABEL_255;
      v105 = *(_DWORD *)v2[8];
      if ( v105 > 0x1E || (v106 = 1074791424, !_bittest(&v106, v105)) )
      {
        if ( v105 != -1 )
          goto LABEL_253;
        LOBYTE(v105) = 10;
      }
      *((_BYTE *)v1 + 48) = v105;
      goto LABEL_28;
    }
    if ( v10 > 0xD )
    {
      v11 = v10 - 14;
      if ( !v11 )
      {
        if ( (*((_BYTE *)v1 + 46) & 0x18) == 0 )
        {
          v85 = *((_DWORD *)v2 + 18);
          if ( v85 )
          {
            v52 = v85 < 4;
            v86 = (unsigned __int8 *)v2[8];
            if ( v52 )
              v87 = *v86;
            else
              v87 = *(_DWORD *)v86;
            *((_BYTE *)v1 + 44) ^= (*((_BYTE *)v1 + 44) ^ (4 * (v87 != 0))) & 4;
            *((_BYTE *)v1 + 45) |= 8u;
            goto LABEL_28;
          }
          goto LABEL_255;
        }
        goto LABEL_253;
      }
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              v16 = v15 - 1;
              if ( !v16 )
              {
                if ( *(_WORD *)(v202[5] + 4) != 6 )
                {
                  if ( *((_DWORD *)v2 + 18) >= 4u )
                  {
                    if ( !*(_DWORD *)v2[8] )
                    {
                      v17 = 0;
                      goto LABEL_27;
                    }
                    if ( (*((_BYTE *)v1 + 46) & 4) == 0 )
                    {
                      v17 = 1;
LABEL_27:
                      *((_BYTE *)v1 + 44) ^= (*((_BYTE *)v1 + 44) ^ (8 * v17)) & 8;
LABEL_28:
                      v18 = v203;
LABEL_29:
                      v19 = v202;
                      goto LABEL_30;
                    }
LABEL_311:
                    InterfaceIndexFromSocketOption = -1073741808;
                    goto LABEL_28;
                  }
                  goto LABEL_255;
                }
                goto LABEL_253;
              }
              v108 = v16 - 2;
              if ( v108 )
              {
                if ( v108 == 1 )
                {
                  if ( *(_WORD *)(v202[5] + 4) == 6 )
                    goto LABEL_253;
                  v19 = v202;
                  v18 = v203;
                  if ( *((_DWORD *)v2 + 18) >= 4u )
                  {
                    *((_BYTE *)v1 + 44) = *((_BYTE *)v1 + 44) & 0x7F | ((*(_DWORD *)v2[8] != 0) << 7);
                    goto LABEL_30;
                  }
                  goto LABEL_386;
                }
LABEL_187:
                InterfaceIndexFromSocketOption = -1073741637;
                goto LABEL_28;
              }
              if ( *(_WORD *)(v202[5] + 4) == 6 )
                goto LABEL_253;
              v19 = v202;
              v18 = v203;
              if ( *((_DWORD *)v2 + 18) < 4u )
                goto LABEL_386;
              v84 = (*((_BYTE *)v1 + 44) ^ (16 * (*(_DWORD *)v2[8] != 0))) & 0x10;
LABEL_168:
              *((_BYTE *)v1 + 44) ^= v84;
              goto LABEL_30;
            }
            if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 || v9 )
              goto LABEL_253;
            if ( *((_DWORD *)v2 + 18) < 0xCu )
              goto LABEL_255;
            v136 = v2[8];
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v136 + 1, &v204, v8);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_28;
            v74 = IppProcessUnblockSource((_DWORD)v7, (_DWORD)v1, v204, (_DWORD)v136, (__int64)v136 + 4);
          }
          else
          {
            if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 || v9 )
              goto LABEL_253;
            if ( *((_DWORD *)v2 + 18) < 0xCu )
              goto LABEL_255;
            v141 = v2[8];
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v141 + 1, &v204, v8);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_28;
            v74 = IppProcessBlockSource((_DWORD)v7, (_DWORD)v1, v204, (_DWORD)v141, (__int64)v141 + 4);
          }
        }
        else
        {
          if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 || v9 )
            goto LABEL_253;
          if ( *((_DWORD *)v2 + 18) < 0xCu )
            goto LABEL_255;
          v146 = v2[8];
          InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v146 + 1, &v204, v8);
          if ( InterfaceIndexFromSocketOption < 0 )
            goto LABEL_28;
          v74 = IppProcessDropSource((_DWORD)v7, (_DWORD)v1, v204, (_DWORD)v146, (__int64)v146 + 4);
        }
      }
      else
      {
        if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 || v9 )
          goto LABEL_253;
        if ( *((_DWORD *)v2 + 18) < 0xCu )
          goto LABEL_255;
        v151 = (__int64)v2[8];
        InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v151 + 8, &v204, v8);
        if ( InterfaceIndexFromSocketOption < 0 )
          goto LABEL_28;
        v74 = IppProcessAddSource((_DWORD)v7, (_DWORD)v1, v152, v204, v151, v151 + 4, (__int64)v2[12], (__int64)v2[13]);
      }
LABEL_151:
      InterfaceIndexFromSocketOption = v74;
      goto LABEL_28;
    }
    if ( v10 != 13 )
    {
      v45 = v10 - 1;
      if ( v45 )
      {
        v46 = v45 - 1;
        if ( !v46 )
        {
          v120 = *(_WORD *)(v202[5] + 4);
          if ( v120 == 6 || v120 == 17 )
            goto LABEL_253;
          v19 = v202;
          v18 = v203;
          if ( *((_DWORD *)v2 + 18) < 4u )
            goto LABEL_386;
          v84 = (*((_BYTE *)v1 + 44) ^ (*(_DWORD *)v2[8] != 0)) & 1;
          goto LABEL_168;
        }
        v47 = v46 - 1;
        if ( !v47 )
        {
          v117 = *((_DWORD *)v2 + 18);
          if ( v117 )
          {
            v52 = v117 < 4;
            v118 = (unsigned __int8 *)v2[8];
            if ( v52 )
              v119 = *v118;
            else
              v119 = *(_DWORD *)v118;
            v19 = v202;
            v18 = v203;
            if ( v119 < 0x100 )
              *((_BYTE *)v1 + 49) = v119;
            else
              InterfaceIndexFromSocketOption = -1073741811;
            goto LABEL_30;
          }
          goto LABEL_255;
        }
        v48 = v47 - 1;
        if ( v48 )
        {
          v49 = v48 - 5;
          if ( v49 )
          {
            v50 = v49 - 1;
            if ( !v50 )
            {
LABEL_109:
              if ( (*(_BYTE *)(v202[5] + 8) & 1) == 0 )
              {
                v51 = *((_DWORD *)v2 + 18);
                if ( !v51 )
                  goto LABEL_255;
                v52 = v51 < 4;
                v53 = (unsigned __int8 *)v2[8];
                if ( v52 )
                  v54 = *v53;
                else
                  v54 = *(_DWORD *)v53;
                if ( v54 == -1 )
                  v54 = 255;
                if ( v54 < 0x100 )
                {
                  *((_WORD *)v1 + 20) = v54;
                  goto LABEL_28;
                }
              }
              goto LABEL_253;
            }
            v71 = v50 - 1;
            if ( v71 )
            {
              if ( v71 != 1 )
                goto LABEL_187;
              if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 )
                goto LABEL_253;
              if ( *(_DWORD *)(v203 + 24) )
              {
                if ( *((_DWORD *)v2 + 18) >= 0x14u )
                {
                  v74 = IppProcessJoinRequest(
                          (_DWORD)v7,
                          (_DWORD)v1,
                          17,
                          *((_DWORD *)v2[8] + 4),
                          (__int64)v2[8],
                          (__int64)v2[12],
                          (__int64)v2[13]);
                  goto LABEL_151;
                }
              }
              else if ( *((_DWORD *)v2 + 18) >= 8u )
              {
                v72 = (__int64)v2[8];
                InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v72 + 4, &v204, v203);
                if ( InterfaceIndexFromSocketOption < 0 )
                  goto LABEL_28;
                v74 = IppProcessJoinRequest((_DWORD)v7, (_DWORD)v1, v73, v204, v72, (__int64)v2[12], (__int64)v2[13]);
                goto LABEL_151;
              }
              InterfaceIndexFromSocketOption = -1073741789;
              v18 = v203;
              goto LABEL_29;
            }
LABEL_163:
            if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 )
              goto LABEL_253;
            v81 = *((_DWORD *)v2 + 18);
            if ( !v81 )
              goto LABEL_255;
            v19 = v202;
            v18 = v203;
            v52 = v81 < 4;
            v82 = (char *)v2[8];
            if ( v52 )
              v83 = *v82;
            else
              v83 = *(_DWORD *)v82 != 0;
            v84 = (*((_BYTE *)v1 + 44) ^ (2 * v83)) & 2;
            goto LABEL_168;
          }
          if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 )
            goto LABEL_253;
          if ( *((_DWORD *)v2 + 18) < 4u )
            goto LABEL_255;
          v66 = (unsigned int *)v2[8];
          v67 = *v66;
          v204 = v67;
          if ( !(_DWORD)v67 )
          {
            v69 = 0LL;
            goto LABEL_141;
          }
          v68 = v203;
          if ( !*(_DWORD *)(v203 + 24) )
          {
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v66, &v204, v8);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_28;
            v67 = (unsigned int)v204;
          }
          v69 = IppFindInterfaceByIndex(v7, v67, v68, v8);
          if ( v69 )
          {
LABEL_141:
            v70 = (unsigned int *)v1[1];
            if ( v70 )
              IppDereferenceInterface(v70);
            v1[1] = v69;
            *((_DWORD *)v1 + 26) = *(_DWORD *)v2[8];
            goto LABEL_28;
          }
LABEL_257:
          InterfaceIndexFromSocketOption = -1073741275;
          goto LABEL_28;
        }
        v113 = *((_DWORD *)v2 + 18);
        if ( !v113 )
          goto LABEL_255;
        v52 = v113 < 4;
        v114 = (unsigned __int8 *)v2[8];
        if ( v52 )
          v115 = *v114;
        else
          v115 = *(_DWORD *)v114;
        if ( v115 == -1 )
          v115 = 255;
        if ( v115 >= 0x100 )
          goto LABEL_253;
        if ( *((_WORD *)v1 + 21) == (_WORD)v115 )
          goto LABEL_28;
        *((_WORD *)v1 + 21) = v115;
LABEL_267:
        *((_BYTE *)v2 + 128) = 1;
        goto LABEL_28;
      }
      if ( !*((_DWORD *)v2 + 18) )
      {
        v121 = 0;
        v228 = 0;
        v227 = 0;
        v122 = 0LL;
        v123 = 0;
LABEL_281:
        v124 = v203;
        v125 = v121 + *((_WORD *)v1 + 33) + *(_WORD *)(*((_QWORD *)v7 + 5) + 40LL);
        if ( *(_WORD *)(v203 + 17588) > v125 )
        {
          v126 = (unsigned int *)v1[7];
          v1[7] = (KSPIN_LOCK)v122;
          *((_WORD *)v1 + 26) = v121;
          *((_WORD *)v1 + 32) = v123;
LABEL_290:
          if ( v126 )
          {
            ExFreePoolWithTag(v126, 0);
            v124 = v203;
          }
          v129 = v2[1];
          if ( v129 )
          {
            v116 = *((unsigned __int16 *)v1 + 26) + *((unsigned __int16 *)v1 + 33);
            *((_BYTE *)v2 + 129) = 1;
            *((_DWORD *)v2 + 36) = v116;
            *((_DWORD *)v2 + 33) = *((_DWORD *)v129 + 37) - v125;
            *((_DWORD *)v2 + 34) = *(unsigned __int16 *)(v124 + 17588) - v125;
            *((_WORD *)v2 + 70) = v125 + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*v129 + 8) + 40LL) + 8LL);
          }
          goto LABEL_267;
        }
LABEL_286:
        InterfaceIndexFromSocketOption = -1073741811;
        goto LABEL_287;
      }
      v127 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned int *)v2 + 18), 0x676E7049u);
      v122 = v127;
      if ( v127 )
      {
        memmove(v127, v2[8], *((unsigned int *)v2 + 18));
        InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, __int16 *, unsigned int **))(v203 + 232))(
                                           v122,
                                           *((unsigned int *)v2 + 18),
                                           &v228,
                                           &v227,
                                           (unsigned int **)v1 + 10);
        if ( InterfaceIndexFromSocketOption < 0 )
        {
LABEL_287:
          v128 = v122;
LABEL_289:
          ExFreePoolWithTag(v128, 0);
          goto LABEL_28;
        }
        v121 = v227;
        v123 = v228;
        goto LABEL_281;
      }
      goto LABEL_452;
    }
    v18 = v203;
    if ( (*(_BYTE *)(v202[5] + 8) & 1) == 0 )
    {
      if ( !*(_DWORD *)(v203 + 24) )
      {
        if ( *((_DWORD *)v2 + 18) < 8u )
          goto LABEL_255;
        v130 = (unsigned int *)v2[8];
        InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v130 + 1, &v204, v8);
        if ( InterfaceIndexFromSocketOption < 0 )
          goto LABEL_28;
        v131 = (unsigned int)v204;
        v132 = v130;
LABEL_303:
        v74 = IppProcessLeaveRequest(v7, v1, v131, v132);
        goto LABEL_151;
      }
      if ( *((_DWORD *)v2 + 18) < 0x14u )
      {
        InterfaceIndexFromSocketOption = -1073741789;
        goto LABEL_29;
      }
      InterfaceList = IppProcessLeaveRequest(v7, v1, *((unsigned int *)v2[8] + 4), v2[8]);
LABEL_307:
      InterfaceIndexFromSocketOption = InterfaceList;
      goto LABEL_29;
    }
    goto LABEL_299;
  }
  if ( v10 > 0x29 )
  {
    v88 = v10 - 42;
    if ( !v88 )
    {
      if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 )
        goto LABEL_253;
      if ( *((_DWORD *)v2 + 18) < 0x88u )
        goto LABEL_255;
      v133 = (unsigned int *)v2[8];
      v131 = *v133;
      v134 = 2LL;
      if ( *((_WORD *)v133 + 4) == 2 )
        v134 = 1LL;
      v132 = &v133[v134 + 2];
      goto LABEL_303;
    }
    v89 = v88 - 1;
    if ( !v89 )
    {
      if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 )
        goto LABEL_253;
      if ( *((_DWORD *)v2 + 18) < 0x108u )
        goto LABEL_255;
      v142 = v2[8];
      v143 = 8;
      v144 = 8LL;
      if ( *((_WORD *)v142 + 68) == 2 )
        v144 = 4LL;
      v145 = (__int64)v142 + v144 + 136;
      if ( *((_WORD *)v142 + 4) == 2 )
        v143 = 4;
      v74 = IppProcessBlockSource((_DWORD)v7, (_DWORD)v1, *(_DWORD *)v142, v143 + (int)v142 + 8, v145);
      goto LABEL_151;
    }
    v90 = v89 - 1;
    if ( !v90 )
    {
      if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 )
        goto LABEL_253;
      if ( *((_DWORD *)v2 + 18) < 0x108u )
        goto LABEL_255;
      v137 = v2[8];
      v138 = 8;
      v139 = 8LL;
      if ( *((_WORD *)v137 + 68) == 2 )
        v139 = 4LL;
      v140 = (__int64)v137 + v139 + 136;
      if ( *((_WORD *)v137 + 4) == 2 )
        v138 = 4;
      v74 = IppProcessUnblockSource((_DWORD)v7, (_DWORD)v1, *(_DWORD *)v137, v138 + (int)v137 + 8, v140);
      goto LABEL_151;
    }
    v91 = v90 - 1;
    if ( !v91 )
    {
      if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 )
        goto LABEL_253;
      if ( *((_DWORD *)v2 + 18) < 0x108u )
        goto LABEL_255;
      v153 = v2[8];
      v154 = 8LL;
      v155 = 8LL;
      if ( *((_WORD *)v153 + 68) == 2 )
        v155 = 4LL;
      if ( *((_WORD *)v153 + 4) == 2 )
        v154 = 4LL;
      v74 = IppProcessAddSource(
              (_DWORD)v7,
              (_DWORD)v1,
              (_DWORD)v153,
              *(_DWORD *)v153,
              (__int64)v153 + v154 + 8,
              (__int64)v153 + v155 + 136,
              (__int64)v2[12],
              (__int64)v2[13]);
      goto LABEL_151;
    }
    v92 = v91 - 1;
    if ( !v92 )
    {
      if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 )
        goto LABEL_253;
      if ( *((_DWORD *)v2 + 18) < 0x108u )
        goto LABEL_255;
      v147 = v2[8];
      v148 = 8;
      v149 = 8LL;
      if ( *((_WORD *)v147 + 68) == 2 )
        v149 = 4LL;
      v150 = (__int64)v147 + v149 + 136;
      if ( *((_WORD *)v147 + 4) == 2 )
        v148 = 4;
      v74 = IppProcessDropSource((_DWORD)v7, (_DWORD)v1, *(_DWORD *)v147, v148 + (int)v147 + 8, v150);
      goto LABEL_151;
    }
    v93 = v92 - 1;
    if ( v93 )
    {
      v103 = v93 - 3;
      if ( !v103 )
      {
        if ( *(_WORD *)(v202[5] + 4) == 6 )
          goto LABEL_253;
        v19 = v202;
        v18 = v203;
        if ( *((_DWORD *)v2 + 18) >= 4u )
        {
          *((_BYTE *)v1 + 45) = *((_BYTE *)v1 + 45) & 0x7F | ((*(_DWORD *)v2[8] != 0) << 7);
          goto LABEL_30;
        }
        goto LABEL_386;
      }
      if ( v103 == 1 )
      {
        if ( *(_WORD *)(v202[5] + 4) != 6 )
        {
          if ( *((_DWORD *)v2 + 18) >= 4u )
          {
            if ( *(_DWORD *)v2[8] )
            {
              if ( (*((_BYTE *)v1 + 44) & 8) != 0 )
                goto LABEL_311;
              v104 = 1;
            }
            else
            {
              v104 = 0;
            }
            *((_BYTE *)v1 + 46) ^= (*((_BYTE *)v1 + 46) ^ (4 * v104)) & 4;
            goto LABEL_28;
          }
LABEL_255:
          InterfaceIndexFromSocketOption = -1073741789;
          goto LABEL_28;
        }
LABEL_253:
        InterfaceIndexFromSocketOption = -1073741811;
        goto LABEL_28;
      }
      goto LABEL_187;
    }
    if ( *(_WORD *)(v202[5] + 4) == 6 )
      goto LABEL_253;
    v19 = v202;
    v18 = v203;
    if ( *((_DWORD *)v2 + 18) < 4u )
    {
LABEL_386:
      InterfaceIndexFromSocketOption = -1073741789;
      goto LABEL_30;
    }
    v94 = (*((_BYTE *)v1 + 45) ^ ((*(_DWORD *)v2[8] != 0) << 6)) & 0x40;
    goto LABEL_183;
  }
  if ( v10 == 41 )
  {
    if ( (*(_BYTE *)(v202[5] + 8) & 1) != 0 )
      goto LABEL_253;
    if ( *((_DWORD *)v2 + 18) < 0x88u )
      goto LABEL_255;
    v159 = v2[8];
    v160 = 8LL;
    if ( *((_WORD *)v159 + 4) == 2 )
      v160 = 4LL;
    v74 = IppProcessJoinRequest(
            (_DWORD)v7,
            (_DWORD)v1,
            17,
            *(_DWORD *)v159,
            (__int64)v159 + v160 + 8,
            (__int64)v2[12],
            (__int64)v2[13]);
    goto LABEL_151;
  }
  v55 = v10 - 24;
  if ( !v55 )
  {
    if ( *(_WORD *)(v202[5] + 4) == 6 )
      goto LABEL_253;
    v19 = v202;
    v18 = v203;
    if ( *((_DWORD *)v2 + 18) < 4u )
      goto LABEL_386;
    v84 = (*((_BYTE *)v1 + 44) ^ (32 * (*(_DWORD *)v2[8] != 0))) & 0x20;
    goto LABEL_168;
  }
  v56 = v55 - 1;
  if ( !v56 )
  {
    if ( *(_WORD *)(v202[5] + 4) == 6 )
      goto LABEL_253;
    v19 = v202;
    v18 = v203;
    if ( *((_DWORD *)v2 + 18) < 4u )
      goto LABEL_386;
    v84 = (*((_BYTE *)v1 + 44) ^ ((*(_DWORD *)v2[8] != 0) << 6)) & 0x40;
    goto LABEL_168;
  }
  v57 = v56 - 3;
  if ( v57 )
  {
    v58 = v57 - 1;
    if ( v58 )
    {
      v59 = v58 - 1;
      if ( !v59 )
      {
        v109 = (int *)*v1;
        if ( !*v1 )
          goto LABEL_253;
        if ( *((_DWORD *)v2 + 18) < 4u )
          goto LABEL_255;
        v110 = 0;
        v111 = *v109;
        v112 = *(_DWORD *)v2[8];
        v204 = v112;
        if ( v111 )
        {
          while ( v109[v110 + 1] != v112 )
          {
            if ( ++v110 == v111 )
              goto LABEL_257;
          }
          *v109 = v111 - 1;
          memmove((void *)(*v1 + 4LL * v110 + 4), (const void *)(*v1 + 4 * (v110 + 2LL)), 4LL * (v111 - v110 - 1));
          goto LABEL_28;
        }
        goto LABEL_257;
      }
      v60 = v59 - 1;
      if ( !v60 )
      {
        if ( *((_DWORD *)v2 + 18) < 4u )
          goto LABEL_255;
        v61 = (unsigned int *)v2[8];
        v62 = *v61;
        v204 = v62;
        if ( (_DWORD)v62 )
        {
          v63 = v203;
          if ( !*(_DWORD *)(v203 + 24) )
          {
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v61, &v204, v8);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_28;
            v62 = (unsigned int)v204;
          }
          v64 = IppFindInterfaceByIndex(v7, v62, v63, v8);
          if ( !v64 )
            goto LABEL_257;
        }
        else
        {
          v64 = 0LL;
        }
        v65 = (unsigned int *)v1[2];
        if ( v65 )
          IppDereferenceInterface(v65);
        v1[2] = v64;
        goto LABEL_28;
      }
      v156 = v60 - 1;
      if ( !v156 )
      {
        if ( *((_DWORD *)v2 + 18) )
        {
          v158 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *((unsigned int *)v2 + 18), 0x676E7049u);
          v122 = v158;
          if ( !v158 )
            goto LABEL_452;
          memmove(v158, v2[8], *((unsigned int *)v2 + 18));
          InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, unsigned int **))(v203 + 328))(
                                             v122,
                                             *((unsigned int *)v2 + 18),
                                             v206,
                                             (unsigned int **)v1 + 10);
          if ( InterfaceIndexFromSocketOption < 0 )
            goto LABEL_287;
          v157 = v206[0];
        }
        else
        {
          v157 = 0;
          v122 = 0LL;
          v206[0] = 0;
        }
        v124 = v203;
        v125 = v157 + *((_WORD *)v1 + 26) + *(_WORD *)(*((_QWORD *)v7 + 5) + 40LL);
        if ( *(_WORD *)(v203 + 17588) > v125 )
        {
          v126 = (unsigned int *)v1[9];
          v1[9] = (KSPIN_LOCK)v122;
          *((_WORD *)v1 + 33) = v157;
          goto LABEL_290;
        }
        goto LABEL_286;
      }
      if ( v156 != 8 )
        goto LABEL_187;
      if ( *(_WORD *)(v202[5] + 4) == 6 )
        goto LABEL_253;
      v19 = v202;
      v18 = v203;
      if ( *((_DWORD *)v2 + 18) < 4u )
        goto LABEL_386;
      v94 = (*((_BYTE *)v1 + 45) ^ (32 * (*(_DWORD *)v2[8] != 0))) & 0x20;
      goto LABEL_183;
    }
    if ( !*v1 )
      goto LABEL_253;
    if ( *((_DWORD *)v2 + 18) < 4u )
      goto LABEL_255;
    v222 = *(_DWORD *)v2[8];
    v204 = v222;
    v75 = (void *)IppFindInterfaceByIndex(v7, v222, 17LL, v8);
    if ( !v75 )
      goto LABEL_257;
    IppDereferenceInterface(v75);
    v76 = 0;
    v77 = *(unsigned int *)*v1;
    if ( (_DWORD)v77 )
    {
      while ( *(_DWORD *)(*v1 + 4LL * v76 + 4) != v204 )
      {
        if ( ++v76 == (_DWORD)v77 )
          goto LABEL_159;
      }
    }
    else
    {
LABEL_159:
      v78 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * (int)v77 + 8, 0x676E7049u);
      if ( !v78 )
        goto LABEL_452;
      v79 = v77 + 1;
      v80 = v77;
      *v78 = v79;
      memmove(v78 + 1, (const void *)(*v1 + 4), v80 * 4);
      v78[v80 + 1] = v222;
      ExFreePoolWithTag((PVOID)*v1, 0);
      *v1 = (KSPIN_LOCK)v78;
    }
LABEL_161:
    InterfaceIndexFromSocketOption = 0;
    goto LABEL_28;
  }
  if ( *((_DWORD *)v2 + 18) < 4u )
    goto LABEL_255;
  if ( !*(_DWORD *)v2[8] )
  {
    if ( *v1 )
    {
      ExFreePoolWithTag((PVOID)*v1, 0);
      *v1 = 0LL;
    }
    goto LABEL_161;
  }
  if ( *v1 )
    goto LABEL_28;
  v107 = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x676E7049u);
  v19 = v202;
  v18 = v203;
  if ( v107 )
  {
    *v107 = 0;
    *v1 = (KSPIN_LOCK)v107;
  }
  else
  {
    InterfaceIndexFromSocketOption = -1073741670;
  }
LABEL_30:
  v20 = *(_WORD *)(v19[5] + 4);
  v21 = v20 == 6
     && !v1[1]
     && !v1[3]
     && !v1[4]
     && !v1[7]
     && !v1[9]
     && (KSPIN_LOCK *)v1[11] == v1 + 11
     && ((unsigned __int8)~*((_BYTE *)v1 + 44) & ((*((_BYTE *)v1 + 45) & 3) == 0)) != 0
     && *((_WORD *)v1 + 20) == 0xFFFF
     && *((_WORD *)v1 + 21)
     || v20 == 17
     && !v1[3]
     && !v1[4]
     && !v1[7]
     && !v1[9]
     && ((unsigned __int8)~*((_BYTE *)v1 + 44) & (unsigned __int8)~(*((_BYTE *)v1 + 45) >> 1) & 1) != 0
     && *((_WORD *)v1 + 21);
  *((_BYTE *)v1 + 45) ^= (*((_BYTE *)v1 + 45) ^ (16 * v21)) & 0x10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v18, v1, 0LL, v2 + 14);
  *((_DWORD *)v2 + 22) = Size_4;
  if ( *((int *)v7 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v7 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v7 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v7);
  return (unsigned int)InterfaceIndexFromSocketOption;
}
