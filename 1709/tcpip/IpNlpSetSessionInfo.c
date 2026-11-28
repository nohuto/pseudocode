/*
 * XREFs of IpNlpSetSessionInfo @ 0x1C0074830
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C001214C (WfpAleAuthorizePromiscuousMode.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C001713C (IppGetMulticastSessionStateSourceList.c)
 *     IppProcessJoinRequest @ 0x1C00193B0 (IppProcessJoinRequest.c)
 *     IppFindInterfaceByIndex @ 0x1C001AD00 (IppFindInterfaceByIndex.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IppCreateSortedAddressPairs @ 0x1C0021960 (IppCreateSortedAddressPairs.c)
 *     IppFlattenAddressList @ 0x1C0072914 (IppFlattenAddressList.c)
 *     IppGetAncillaryDataLength @ 0x1C0075680 (IppGetAncillaryDataLength.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C00A06E4 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppAddPromiscuousReference @ 0x1C00A1D40 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C00A21A8 (IppRemovePromiscuousReference.c)
 *     IppFindAddressInScope @ 0x1C00A270C (IppFindAddressInScope.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     IppAddAllMulticastReference @ 0x1C01661F4 (IppAddAllMulticastReference.c)
 *     IppGetInterface @ 0x1C0166B0C (IppGetInterface.c)
 *     IppRemoveAllMulticastReference @ 0x1C0167710 (IppRemoveAllMulticastReference.c)
 *     IppGetInterfaceList @ 0x1C01714B0 (IppGetInterfaceList.c)
 *     IppProcessAddSource @ 0x1C0171574 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C01716A8 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C0171780 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C0171858 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C01718FC (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C01719F4 (IppProcessUnblockSource.c)
 *     IppCanonicalizeScopeId @ 0x1C017412C (IppCanonicalizeScopeId.c)
 *     IppFindMulticastSessionState @ 0x1C017E1E4 (IppFindMulticastSessionState.c)
 */

__int64 __fastcall IpNlpSetSessionInfo(__int64 a1)
{
  KSPIN_LOCK *v1; // r15
  __int64 v2; // r14
  int InterfaceIndexFromSocketOption; // esi
  __int64 v4; // r9
  __int64 v5; // rbx
  unsigned int v6; // edi
  char *v7; // r13
  int v8; // edx
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // ecx
  __int64 v17; // rbx
  __int16 v18; // dx
  unsigned int *v20; // rdi
  unsigned int *v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rsi
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rax
  PVOID v26; // rax
  PVOID v27; // rax
  PVOID v28; // rdi
  unsigned int v29; // edx
  PVOID v30; // rsi
  _OWORD *v31; // rcx
  _OWORD *v32; // r8
  __int64 v33; // r11
  unsigned int *v34; // r9
  __int64 v35; // rax
  int v36; // r8d
  int ThreadObjectCompartmentId; // edi
  __int64 v38; // rbx
  _QWORD **v39; // rcx
  _QWORD *i; // rax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  bool v48; // cf
  unsigned __int8 *v49; // rax
  unsigned int v50; // ecx
  int *v51; // rbx
  KIRQL v52; // di
  char *v53; // rax
  volatile signed __int32 *v54; // rbx
  unsigned int *v55; // rcx
  unsigned int v56; // eax
  unsigned int v57; // eax
  unsigned int v58; // eax
  unsigned int v59; // eax
  unsigned int v60; // eax
  unsigned int v61; // eax
  int *v62; // rdx
  int v63; // edi
  char *j; // rcx
  int v65; // eax
  unsigned int v66; // eax
  char *v67; // rbx
  __int64 v68; // r8
  int v69; // eax
  volatile signed __int32 *v70; // rbx
  unsigned int *v71; // rcx
  unsigned int v72; // eax
  _BYTE *v73; // rax
  char v74; // dl
  char v75; // al
  volatile signed __int32 *v76; // rax
  unsigned int v77; // ecx
  size_t v78; // rbx
  _DWORD *v79; // rsi
  int v80; // eax
  size_t v81; // rbx
  unsigned int v82; // eax
  unsigned __int8 *v83; // rax
  int v84; // ecx
  char v85; // cl
  unsigned int v86; // eax
  unsigned int v87; // eax
  unsigned int v88; // eax
  unsigned int v89; // eax
  unsigned int v90; // eax
  unsigned int v91; // eax
  unsigned int v92; // eax
  int v93; // ecx
  __int64 v94; // rbx
  volatile signed __int32 *Interface; // rax
  volatile signed __int32 *v96; // r12
  unsigned int *v97; // rax
  volatile signed __int32 *v98; // rcx
  int v99; // eax
  unsigned int *v100; // rcx
  int v101; // edi
  unsigned int v102; // ecx
  int v103; // eax
  char v104; // dl
  char v105; // al
  _DWORD *v106; // rax
  int *v107; // r8
  unsigned int v108; // edx
  int v109; // ecx
  int v110; // r10d
  unsigned int v111; // eax
  __int64 AddressInScope; // rax
  int v113; // eax
  unsigned int v114; // eax
  unsigned __int8 *v115; // rax
  unsigned int v116; // ecx
  unsigned int v117; // eax
  unsigned __int8 *v118; // rax
  unsigned int v119; // ecx
  __int16 v120; // cx
  __int16 v121; // cx
  __int16 v122; // dx
  unsigned int *v123; // rbx
  __int64 v124; // r8
  unsigned __int16 v125; // di
  unsigned int *v126; // rax
  unsigned int *v127; // rcx
  _DWORD *v128; // rdx
  int v129; // ecx
  unsigned int *v130; // rax
  PVOID v131; // rcx
  unsigned int *v132; // rbx
  __int64 v133; // r8
  unsigned int *v134; // r9
  unsigned int *v135; // rcx
  __int64 v136; // r9
  int InterfaceList; // eax
  __int64 v138; // rbx
  int *v139; // r8
  int v140; // edi
  __int64 v141; // rcx
  int *v142; // rax
  bool v143; // zf
  _WORD *v144; // rdx
  int v145; // r8d
  __int64 v146; // rbx
  int *v147; // r8
  int v148; // edi
  __int64 v149; // rcx
  int *v150; // rax
  _WORD *v151; // rdx
  int v152; // r8d
  __int64 v153; // rbx
  int *v154; // r8
  int v155; // edi
  __int64 v156; // rcx
  int *v157; // rax
  _WORD *v158; // rdx
  int v159; // r8d
  __int64 v160; // rbx
  int v161; // r8d
  __int64 v162; // r8
  __int64 v163; // rdi
  __int64 v164; // rdx
  _WORD *v165; // rcx
  __int64 v166; // rdx
  unsigned int v167; // eax
  __int16 v168; // dx
  unsigned int *v169; // rax
  __int64 v170; // rcx
  __int64 v171; // rdi
  unsigned int v172; // eax
  unsigned int v173; // eax
  unsigned int v174; // eax
  char v175; // dl
  char v176; // al
  void *v177; // rbx
  unsigned int *v178; // rcx
  _QWORD *v179; // rbx
  int IfIndex; // eax
  unsigned int **v181; // r12
  volatile signed __int32 *v182; // rdi
  unsigned int *v183; // rcx
  unsigned __int8 v184; // dl
  unsigned int *v185; // rcx
  __int64 v186; // rdi
  __int64 v187; // rax
  __int64 v188; // rbx
  unsigned int v189; // edi
  __int64 v190; // rdx
  unsigned int v191; // eax
  PVOID v192; // rax
  unsigned int v193; // r15d
  unsigned int v194; // r14d
  _WORD *v195; // rdi
  char *v196; // rsi
  unsigned int v197; // r13d
  __int16 v198; // bx
  unsigned __int64 v199; // r8
  __int64 v200; // rsi
  unsigned int v201; // edx
  __int64 v202; // rdi
  unsigned int v203; // r8d
  unsigned int v204; // r14d
  __int64 v205; // rdx
  _WORD *v206; // rcx
  unsigned __int64 v207; // rdx
  int *v208; // rbx
  __int64 v209; // rax
  int v210; // r8d
  _DWORD *v211; // rbx
  __int64 MulticastSessionState; // rcx
  int v213; // r8d
  _DWORD *v214; // rdx
  PVOID v215; // rcx
  __int64 v216; // rbx
  volatile signed __int32 *InterfaceByIndex; // rax
  unsigned int *v218; // rax
  int v219; // eax
  unsigned int *v220; // rcx
  int v221; // edi
  __int64 v222; // [rsp+50h] [rbp-B0h]
  int v223; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v224; // [rsp+60h] [rbp-A0h]
  __int16 v225[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int Size; // [rsp+6Ch] [rbp-94h]
  unsigned int Size_4; // [rsp+70h] [rbp-90h] BYREF
  PVOID PoolWithTag; // [rsp+78h] [rbp-88h]
  PVOID v229; // [rsp+80h] [rbp-80h]
  unsigned int v230; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v231; // [rsp+8Ch] [rbp-74h] BYREF
  PVOID v232; // [rsp+90h] [rbp-70h]
  __int64 v233; // [rsp+98h] [rbp-68h]
  unsigned int v234; // [rsp+A0h] [rbp-60h]
  int v235; // [rsp+A4h] [rbp-5Ch] BYREF
  KSPIN_LOCK *v236; // [rsp+A8h] [rbp-58h]
  PVOID Object; // [rsp+B0h] [rbp-50h] BYREF
  PVOID P; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v239; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  PVOID v241; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v242; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v243; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v245; // [rsp+170h] [rbp+70h]
  KIRQL v246; // [rsp+170h] [rbp+70h]
  int v247; // [rsp+170h] [rbp+70h]
  unsigned int *NewIrql; // [rsp+178h] [rbp+78h]
  KIRQL NewIrqla; // [rsp+178h] [rbp+78h]
  unsigned int *NewIrqlb; // [rsp+178h] [rbp+78h]
  char *NewIrqlc; // [rsp+178h] [rbp+78h]
  __int16 v252; // [rsp+180h] [rbp+80h] BYREF
  __int16 v253; // [rsp+188h] [rbp+88h] BYREF

  v1 = *(KSPIN_LOCK **)(a1 + 48);
  v2 = a1;
  v236 = v1;
  InterfaceIndexFromSocketOption = 0;
  LODWORD(PoolWithTag) = 0;
  Size_4 = 0;
  v4 = *(unsigned int *)(a1 + 56);
  v224 = *(__int64 **)a1;
  v5 = *v224;
  v222 = *v224;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(*v224 + 16) + 6LL);
  Size = v6;
  if ( (_DWORD)v4 )
  {
    if ( (_DWORD)v4 != 65532 && (_DWORD)v4 != 41 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_bb06ee2f1ead3e1c7f0d754e9a9ba5db_Traceguids, v4);
      }
      return 3221225485LL;
    }
  }
  else
  {
    v36 = *(_DWORD *)(v5 + 24);
    if ( v36 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_bb06ee2f1ead3e1c7f0d754e9a9ba5db_Traceguids, 0LL, v36);
      }
      return 3221225485LL;
    }
  }
  v7 = *(char **)(a1 + 16);
  v229 = v7;
  if ( v7 )
  {
    _InterlockedAdd((volatile signed __int32 *)v7 + 8, 1u);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a1 + 24);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v38 = v5 + 17736;
    NewIrqla = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)(v38 + 8), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v38) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &v242);
      _InterlockedAdd((volatile signed __int32 *)(v38 + 8), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v242);
    }
    v39 = (_QWORD **)(*(_QWORD *)(v222 + 17728)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v222 + 17724) - 1)));
    for ( i = *v39; i != v39; i = (_QWORD *)*i )
    {
      v7 = (char *)(i - 6);
      v229 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedAdd((volatile signed __int32 *)v7 + 8, 1u);
        goto LABEL_88;
      }
    }
    v7 = 0LL;
    v229 = 0LL;
LABEL_88:
    _InterlockedDecrement((volatile signed __int32 *)(v222 + 17744));
    KeLowerIrql(NewIrqla);
    v6 = Size;
  }
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, &WPP_bb06ee2f1ead3e1c7f0d754e9a9ba5db_Traceguids);
    }
    return 3221225485LL;
  }
  *(_WORD *)(v2 + 128) = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20LL,
      &WPP_bb06ee2f1ead3e1c7f0d754e9a9ba5db_Traceguids,
      *(unsigned int *)(v2 + 60));
  }
  KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
  while ( *((_DWORD *)v1 + 30) )
    ;
  v8 = *(_DWORD *)(v2 + 56);
  v239 = 16LL;
  v9 = *(_DWORD *)(v2 + 60);
  if ( v8 == 65532 )
  {
    if ( v9 <= 0x88000009 )
    {
      switch ( v9 )
      {
        case 0x88000009:
          goto LABEL_168;
        case 0x26u:
          if ( *(_WORD *)(v224[5] + 4) == 6 )
            goto LABEL_262;
          v17 = v222;
          if ( *(_DWORD *)(v2 + 72) < 4u )
            goto LABEL_401;
          v104 = **(_DWORD **)(v2 + 64) != 0 ? 4 : 0;
          v105 = *((_BYTE *)v1 + 45) & 0xFB;
          goto LABEL_226;
        case 0x4004747Fu:
          v17 = v222;
          if ( *(_DWORD *)(v222 + 24) )
            goto LABEL_291;
          InterfaceList = IppGetInterfaceList(v7, *(_QWORD *)(v2 + 80), *(unsigned int *)(v2 + 88), &Size_4);
          goto LABEL_323;
        case 0x8004747C:
          v17 = v222;
          if ( !*(_DWORD *)(v222 + 24) && *(_DWORD *)(v2 + 72) >= 0x10u )
          {
            v211 = *(_DWORD **)(v2 + 64);
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v211 + 1, &v223);
            if ( InterfaceIndexFromSocketOption < 0 )
              goto LABEL_27;
            if ( v1 )
              MulticastSessionState = IppFindMulticastSessionState(v1, v7, v211, (unsigned int)v223);
            else
              MulticastSessionState = 0LL;
            if ( MulticastSessionState )
            {
              v213 = *(_DWORD *)(MulticastSessionState + 48);
              Size_4 = 4 * v213 + 16;
              if ( *(_DWORD *)(v2 + 88) >= Size_4 )
              {
                v214 = *(_DWORD **)(v2 + 80);
                *v214 = *v211;
                v214[1] = v211[1];
                v214[2] = *(_DWORD *)(MulticastSessionState + 24);
                v214[3] = v213;
                IppGetMulticastSessionStateSourceList(MulticastSessionState, (__int64)(v214 + 4));
                goto LABEL_27;
              }
              goto LABEL_264;
            }
            goto LABEL_262;
          }
          goto LABEL_291;
      }
      if ( v9 != -2147191683 )
      {
        if ( v9 == -2147191682 )
        {
          if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 )
            goto LABEL_262;
          v199 = *(unsigned int *)(v2 + 72);
          if ( (unsigned int)v199 < 0x90 )
            goto LABEL_262;
          v200 = *(_QWORD *)(v2 + 64);
          v233 = v200;
          v201 = *(_DWORD *)(v200 + 140);
          if ( v201 <= 0x1FFFFFD )
          {
            if ( v199 < ((unsigned __int64)v201 << 7) + 144 )
              goto LABEL_262;
            if ( v201 )
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v6 * v201, 0x676E7049u);
              if ( !PoolWithTag )
                goto LABEL_494;
            }
            else
            {
              PoolWithTag = 0LL;
            }
            v202 = 4LL;
            if ( *(_DWORD *)(v200 + 140) )
            {
              v203 = Size;
              v204 = 0;
              do
              {
                v205 = 2LL;
                v206 = (_WORD *)(((unsigned __int64)v204 << 7) + v200 + 144);
                if ( *v206 != 2 )
                  v205 = 4LL;
                memmove((char *)PoolWithTag + v203 * v204, &v206[v205], Size);
                v203 = Size;
                ++v204;
              }
              while ( v204 < *(_DWORD *)(v200 + 140) );
              v2 = a1;
              v1 = v236;
              v7 = (char *)v229;
            }
            if ( *(_WORD *)(v200 + 8) != 2 )
              v202 = 8LL;
            v123 = (unsigned int *)PoolWithTag;
            InterfaceIndexFromSocketOption = IppProcessSetMulticastFilter(
                                               (int)v7,
                                               (int)v1,
                                               2,
                                               *(_DWORD *)v200,
                                               v200 + 8 + v202,
                                               *(_DWORD *)(v200 + 136),
                                               *(_DWORD *)(v200 + 140),
                                               PoolWithTag,
                                               *(_QWORD *)(v2 + 96),
                                               *(_QWORD *)(v2 + 104));
            if ( !*(_DWORD *)(v233 + 140) )
              goto LABEL_27;
            goto LABEL_309;
          }
        }
        else
        {
          if ( v9 != -2147191681 )
            goto LABEL_202;
          if ( *(_DWORD *)(v2 + 72) < 0x90u )
            goto LABEL_262;
          v185 = *(unsigned int **)(v2 + 64);
          NewIrqlb = v185;
          if ( v1 )
          {
            v186 = 1LL;
            if ( *((_WORD *)v185 + 4) != 2 )
              v186 = 2LL;
            v187 = IppFindMulticastSessionState(v1, v7, &v185[v186 + 2], *v185);
            v185 = NewIrqlb;
            v188 = v187;
          }
          else
          {
            v188 = 0LL;
          }
          if ( !v188 )
            goto LABEL_262;
          v189 = *(_DWORD *)(v188 + 48);
          v234 = v189;
          Size_4 = (v189 << 7) + 144;
          if ( *(_DWORD *)(v2 + 88) < Size_4 )
            goto LABEL_264;
          v190 = *(_QWORD *)(v2 + 80);
          v191 = *v185;
          v233 = v190;
          *(_DWORD *)v190 = v191;
          *(_OWORD *)(v190 + 8) = *(_OWORD *)(v185 + 2);
          *(_OWORD *)(v190 + 24) = *(_OWORD *)(v185 + 6);
          *(_OWORD *)(v190 + 40) = *(_OWORD *)(v185 + 10);
          *(_OWORD *)(v190 + 56) = *(_OWORD *)(v185 + 14);
          *(_OWORD *)(v190 + 72) = *(_OWORD *)(v185 + 18);
          *(_OWORD *)(v190 + 88) = *(_OWORD *)(v185 + 22);
          *(_OWORD *)(v190 + 104) = *(_OWORD *)(v185 + 26);
          *(_OWORD *)(v190 + 120) = *(_OWORD *)(v185 + 30);
          *(_DWORD *)(v190 + 136) = *(_DWORD *)(v188 + 24);
          *(_DWORD *)(v190 + 140) = v189;
          v192 = ExAllocatePoolWithTag((POOL_TYPE)512, Size * v189, 0x676E7049u);
          v232 = v192;
          if ( v192 )
          {
            IppGetMulticastSessionStateSourceList(v188, (__int64)v192);
            if ( v189 )
            {
              v193 = 0;
              v194 = v234;
              v195 = (_WORD *)(v233 + 144);
              v196 = (char *)v232;
              v197 = Size;
              do
              {
                v198 = *(_WORD *)(*(_QWORD *)(v222 + 16) + 4LL);
                NewIrqlc = &v196[v197 * v193];
                memset(v195, 0, 0x80uLL);
                *v195 = v198;
                if ( v198 == 2 )
                  *((_DWORD *)v195 + 1) = *(_DWORD *)NewIrqlc;
                else
                  *(_OWORD *)(v195 + 4) = *(_OWORD *)NewIrqlc;
                ++v193;
                v195 += 64;
              }
              while ( v193 < v194 );
              InterfaceIndexFromSocketOption = (int)PoolWithTag;
              v2 = a1;
              v1 = v236;
              v7 = (char *)v229;
            }
            v131 = v232;
            goto LABEL_311;
          }
        }
LABEL_494:
        InterfaceIndexFromSocketOption = -1073741670;
        goto LABEL_27;
      }
      if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 )
        goto LABEL_262;
      v207 = *(unsigned int *)(v2 + 72);
      v17 = v222;
      if ( (unsigned int)v207 < 0x10 || *(_DWORD *)(v222 + 24) )
        goto LABEL_291;
      v208 = *(int **)(v2 + 64);
      v209 = (unsigned int)v208[3];
      if ( (unsigned int)v209 > 0x1FFFFFD )
        goto LABEL_494;
      if ( v207 < 4 * v209 + 16 )
        goto LABEL_262;
      InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v208 + 1, &v223);
      if ( InterfaceIndexFromSocketOption < 0 )
        goto LABEL_27;
      v69 = IppProcessSetMulticastFilter(
              (int)v7,
              (int)v1,
              v210,
              v223,
              (__int64)v208,
              v208[2],
              v208[3],
              v208 + 4,
              *(_QWORD *)(v2 + 96),
              *(_QWORD *)(v2 + 104));
      goto LABEL_157;
    }
    if ( v9 == -2013265910 )
      goto LABEL_106;
    if ( v9 == -1744830463 )
    {
      if ( !*(_DWORD *)(v2 + 72) )
        goto LABEL_262;
      LOBYTE(v94) = **(_BYTE **)(v2 + 64);
      if ( (unsigned __int8)v94 > 3u )
        goto LABEL_262;
      Interface = (volatile signed __int32 *)IppGetInterface(v7, v2 + 32, 17LL);
    }
    else
    {
      if ( v9 <= 0x98000001 )
        goto LABEL_202;
      if ( v9 <= 0x98000003 )
      {
        if ( !*(_DWORD *)(v2 + 72) )
          goto LABEL_262;
        LOBYTE(v216) = **(_BYTE **)(v2 + 64);
        if ( (unsigned __int8)v216 > 3u )
          goto LABEL_262;
        InterfaceByIndex = (volatile signed __int32 *)IppGetInterface(v7, v2 + 32, 17LL);
LABEL_536:
        v96 = InterfaceByIndex;
        if ( !InterfaceByIndex )
          goto LABEL_244;
        if ( *(_WORD *)(v224[5] + 4) != 257 )
        {
          InterfaceIndexFromSocketOption = -1073741811;
          goto LABEL_216;
        }
        v218 = (unsigned int *)v1[4];
        if ( !v218 || v218 == (unsigned int *)v96 )
        {
          InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v2 + 120), (unsigned __int8)v216);
          v98 = v96;
          if ( InterfaceIndexFromSocketOption < 0 )
            goto LABEL_217;
          v219 = IppAddAllMulticastReference(v96, (unsigned __int8)v216, *(_QWORD *)(v2 + 96), *(_QWORD *)(v2 + 104));
          v220 = (unsigned int *)v1[4];
          InterfaceIndexFromSocketOption = v219;
          if ( v220 )
          {
            v221 = IppRemoveAllMulticastReference(
                     v220,
                     *((unsigned __int8 *)v1 + 51),
                     *(_QWORD *)(v2 + 96),
                     *(_QWORD *)(v2 + 104));
            IppDereferenceInterface((PVOID)v1[4]);
            if ( v221 == 259 )
              InterfaceIndexFromSocketOption = 259;
          }
          *((_BYTE *)v1 + 51) = v216;
          if ( (_BYTE)v216 )
          {
            v1[4] = (KSPIN_LOCK)v96;
            goto LABEL_27;
          }
          v1[4] = 0LL;
          goto LABEL_216;
        }
        goto LABEL_544;
      }
      if ( v9 != -1744830450 )
      {
        if ( v9 != -1744830451 )
        {
          if ( v9 != -939524071 )
            goto LABEL_202;
          v17 = v222;
          v20 = *(unsigned int **)(v2 + 80);
          NewIrql = v20;
          if ( !*(_DWORD *)(v222 + 24) )
            goto LABEL_291;
          if ( !v20 )
            goto LABEL_291;
          v21 = *(unsigned int **)(v2 + 64);
          v232 = v21;
          if ( !v21 )
            goto LABEL_291;
          v22 = *(unsigned int *)(v2 + 72);
          if ( (unsigned int)v22 < 8 )
            goto LABEL_262;
          v23 = *v21;
          v24 = 16LL * (int)v23 + 8;
          v245 = *v21;
          if ( v22 < v24 )
            goto LABEL_262;
          if ( (int)v23 < 0 )
            goto LABEL_262;
          v25 = *(unsigned int *)(v2 + 88);
          if ( (unsigned int)v25 < 8 || v25 < v24 )
            goto LABEL_262;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          P = 0LL;
          v235 = 0;
          v231 = 0;
          if ( !(_DWORD)v23 )
          {
            *v20 = 0;
            InterfaceIndexFromSocketOption = 0;
            goto LABEL_72;
          }
          v233 = v23;
          if ( (unsigned __int64)(28 * v23) <= 0xFFFFFFFF )
          {
            v26 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(28 * v23), 0x73617049u);
            PoolWithTag = v26;
            if ( v26 )
            {
              InterfaceIndexFromSocketOption = IppFlattenAddressList((__int64)v232, v23, (__int64)v26);
              if ( InterfaceIndexFromSocketOption < 0 )
              {
                v215 = PoolWithTag;
LABEL_530:
                ExFreePoolWithTag(v215, 0);
LABEL_71:
                v20 = NewIrql;
LABEL_72:
                KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
                while ( *((_DWORD *)v1 + 30) )
                  ;
                if ( InterfaceIndexFromSocketOption >= 0 )
                  Size_4 = 16 * *v20 + 8;
                goto LABEL_27;
              }
              if ( (unsigned __int64)(16 * v233) <= 0xFFFFFFFF )
              {
                v27 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(16 * v233), 0x73617049u);
                v229 = v27;
                if ( v27 )
                {
                  memmove(v27, (char *)v232 + 8, (unsigned int)(16 * v233));
                  v28 = PoolWithTag;
                  InterfaceIndexFromSocketOption = IppCreateSortedAddressPairs(
                                                     (__int64)v7,
                                                     &P,
                                                     &v235,
                                                     (__int64)PoolWithTag,
                                                     v245,
                                                     &v241,
                                                     &v231);
                  if ( InterfaceIndexFromSocketOption >= 0 )
                  {
                    if ( P )
                      ExFreePoolWithTag(P, 0);
                    v29 = v231;
                    v30 = v241;
                    v31 = v229;
                    if ( v231 )
                    {
                      v32 = NewIrql + 2;
                      v33 = v231;
                      v34 = (unsigned int *)((char *)v241 + 4);
                      do
                      {
                        v35 = *v34;
                        v34 += 2;
                        *v32++ = v31[v35];
                        --v33;
                      }
                      while ( v33 );
                    }
                    *NewIrql = v29;
                    ExFreePoolWithTag(v31, 0);
                    ExFreePoolWithTag(v28, 0);
                    if ( v30 )
                      ExFreePoolWithTag(v30, 0);
                    InterfaceIndexFromSocketOption = 0;
                    goto LABEL_71;
                  }
                  ExFreePoolWithTag(PoolWithTag, 0);
                  v215 = v229;
                  goto LABEL_530;
                }
              }
              ExFreePoolWithTag(PoolWithTag, 0);
            }
          }
          InterfaceIndexFromSocketOption = -1073741670;
          goto LABEL_71;
        }
        if ( *(_DWORD *)(v2 + 72) < 8u )
          goto LABEL_262;
        v216 = **(_QWORD **)(v2 + 64);
        if ( (int)v216 > 3 )
          goto LABEL_262;
        InterfaceByIndex = IppFindInterfaceByIndex((__int64)v7, SHIDWORD(v216));
        goto LABEL_536;
      }
      if ( *(_DWORD *)(v2 + 72) < 8u )
        goto LABEL_262;
      v94 = **(_QWORD **)(v2 + 64);
      if ( (int)v94 > 3 )
        goto LABEL_262;
      Interface = IppFindInterfaceByIndex((__int64)v7, SHIDWORD(v94));
    }
    v96 = Interface;
    if ( !Interface )
      goto LABEL_244;
    if ( *(_WORD *)(v224[5] + 4) == 257 )
    {
      v97 = (unsigned int *)v1[3];
      if ( !v97 || v97 == (unsigned int *)v96 )
      {
        InterfaceIndexFromSocketOption = WfpAleAuthorizePromiscuousMode(*(_QWORD *)(v2 + 120), (unsigned __int8)v94);
        v98 = v96;
        if ( InterfaceIndexFromSocketOption < 0 )
        {
LABEL_217:
          IppDereferenceInterface((PVOID)v98);
          goto LABEL_27;
        }
        v99 = IppAddPromiscuousReference(v96, (unsigned __int8)v94, *(_QWORD *)(v2 + 96), *(_QWORD *)(v2 + 104));
        v100 = (unsigned int *)v1[3];
        InterfaceIndexFromSocketOption = v99;
        if ( v100 )
        {
          v101 = IppRemovePromiscuousReference(
                   v100,
                   *((unsigned __int8 *)v1 + 50),
                   *(_QWORD *)(v2 + 96),
                   *(_QWORD *)(v2 + 104));
          IppDereferenceInterface((PVOID)v1[3]);
          if ( v101 == 259 )
            InterfaceIndexFromSocketOption = 259;
        }
        *((_BYTE *)v1 + 50) = v94;
        if ( (_BYTE)v94 )
        {
          v1[3] = (KSPIN_LOCK)v96;
          goto LABEL_27;
        }
        v1[3] = 0LL;
LABEL_216:
        v98 = v96;
        goto LABEL_217;
      }
    }
LABEL_544:
    IppDereferenceInterface((PVOID)v96);
    InterfaceIndexFromSocketOption = -1073741811;
    goto LABEL_27;
  }
  if ( v9 > 0x3C )
  {
    v172 = v9 - 70;
    if ( !v172 )
    {
      if ( *(_WORD *)(v224[5] + 4) == 6 )
        goto LABEL_262;
      v17 = v222;
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_401;
      v175 = **(_DWORD **)(v2 + 64) != 0 ? 2 : 0;
      v176 = *((_BYTE *)v1 + 46) & 0xFD;
      goto LABEL_465;
    }
    v173 = v172 - 1;
    if ( !v173 )
    {
      if ( (*((_BYTE *)v1 + 45) & 8) == 0 )
      {
        if ( !*(_DWORD *)(v2 + 72) )
          goto LABEL_264;
        v184 = **(_BYTE **)(v2 + 64);
        if ( v184 < 4u )
        {
          if ( ((v184 - 1) & 0xFD) != 0 )
          {
            if ( v184 == 2 )
              *((_BYTE *)v1 + 44) &= ~4u;
            else
              *((_BYTE *)v1 + 44) ^= (*((_BYTE *)v1 + 44) ^ (2 * *(_BYTE *)(v224[5] + 8))) & 4;
          }
          else
          {
            *((_BYTE *)v1 + 44) |= 4u;
          }
          *((_BYTE *)v1 + 46) ^= (*((_BYTE *)v1 + 46) ^ (8 * v184)) & 0x18;
          goto LABEL_27;
        }
      }
      goto LABEL_262;
    }
    v174 = v173 - 3;
    if ( v174 )
    {
      if ( v174 != 1 )
        goto LABEL_202;
      if ( *(_WORD *)(v224[5] + 4) != 17 )
        goto LABEL_262;
      v17 = v222;
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_401;
      v175 = **(_DWORD **)(v2 + 64) != 0 ? 0x20 : 0;
      v176 = *((_BYTE *)v1 + 46) & 0xDF;
LABEL_465:
      *((_BYTE *)v1 + 46) = v176 | v175;
      goto LABEL_28;
    }
    if ( IoIs32bitProcess(0LL) )
    {
      if ( *(_DWORD *)(v2 + 72) < 4u )
        goto LABEL_264;
      v177 = (void *)**(unsigned int **)(v2 + 64);
    }
    else
    {
      if ( *(_DWORD *)(v2 + 72) < 8u )
        goto LABEL_264;
      v177 = **(void ***)(v2 + 64);
    }
    if ( !v177 )
    {
      v178 = (unsigned int *)v1[2];
      if ( v178 )
      {
        IppDereferenceInterface(v178);
        v1[2] = 0LL;
      }
      goto LABEL_27;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    InterfaceIndexFromSocketOption = ObReferenceObjectByHandle(v177, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
    if ( InterfaceIndexFromSocketOption < 0 )
    {
      v181 = (unsigned int **)(v1 + 14);
LABEL_450:
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v181, &LockHandle);
      while ( *((_DWORD *)v181 + 2) )
        ;
      goto LABEL_27;
    }
    v179 = Object;
    if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
    {
      IfIndex = NetioNrtGetIfIndex(v179[3]);
      v223 = IfIndex;
      if ( IfIndex )
      {
        v181 = (unsigned int **)(v1 + 14);
        v182 = IppFindInterfaceByIndex((__int64)v7, IfIndex);
        if ( v182 )
        {
          KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
          while ( *((_DWORD *)v1 + 30) )
            ;
          v183 = (unsigned int *)v1[2];
          if ( v183 )
            IppDereferenceInterface(v183);
          v1[2] = (KSPIN_LOCK)v182;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v179 = Object;
        }
        else
        {
          InterfaceIndexFromSocketOption = -1073741275;
        }
        goto LABEL_448;
      }
      InterfaceIndexFromSocketOption = -1073741275;
    }
    else
    {
      InterfaceIndexFromSocketOption = -1073741816;
    }
    v181 = (unsigned int **)(v1 + 14);
LABEL_448:
    ObfDereferenceObject(v179);
    goto LABEL_450;
  }
  if ( v9 == 60 )
  {
    if ( *(_WORD *)(v224[5] + 4) == 6 )
      goto LABEL_262;
    v17 = v222;
    if ( *(_DWORD *)(v2 + 72) >= 4u )
    {
      *((_BYTE *)v1 + 46) = *((_BYTE *)v1 + 46) & 0xFE | (**(_DWORD **)(v2 + 64) != 0);
      goto LABEL_28;
    }
    goto LABEL_401;
  }
  if ( v9 > 0x17 )
  {
    if ( v9 > 0x29 )
    {
      v86 = v9 - 42;
      if ( !v86 )
      {
        if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 )
          goto LABEL_262;
        if ( *(_DWORD *)(v2 + 72) < 0x88u )
          goto LABEL_264;
        v135 = *(unsigned int **)(v2 + 64);
        v136 = 1LL;
        v133 = *v135;
        if ( *((_WORD *)v135 + 4) != 2 )
          v136 = 2LL;
        v134 = &v135[v136 + 2];
        goto LABEL_320;
      }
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
                if ( v92 )
                {
                  if ( v92 != 1 )
                    goto LABEL_202;
                  if ( *(_WORD *)(v224[5] + 4) != 6 )
                  {
                    if ( *(_DWORD *)(v2 + 72) >= 4u )
                    {
                      v93 = **(_DWORD **)(v2 + 64);
                      if ( !v93 || (*((_BYTE *)v1 + 44) & 8) == 0 )
                      {
                        *((_BYTE *)v1 + 46) = *((_BYTE *)v1 + 46) & 0xFB | (v93 != 0 ? 4 : 0);
                        goto LABEL_27;
                      }
LABEL_327:
                      InterfaceIndexFromSocketOption = -1073741808;
                      goto LABEL_27;
                    }
LABEL_264:
                    InterfaceIndexFromSocketOption = -1073741789;
                    goto LABEL_27;
                  }
LABEL_262:
                  InterfaceIndexFromSocketOption = -1073741811;
                  goto LABEL_27;
                }
                if ( *(_WORD *)(v224[5] + 4) == 6 )
                  goto LABEL_262;
                v17 = v222;
                if ( *(_DWORD *)(v2 + 72) < 4u )
                  goto LABEL_401;
                v104 = **(_DWORD **)(v2 + 64) != 0 ? 0x80 : 0;
                v105 = *((_BYTE *)v1 + 45) & 0x7F;
              }
              else
              {
                if ( *(_WORD *)(v224[5] + 4) == 6 )
                  goto LABEL_262;
                v17 = v222;
                if ( *(_DWORD *)(v2 + 72) < 4u )
                  goto LABEL_401;
                v104 = **(_DWORD **)(v2 + 64) != 0 ? 0x40 : 0;
                v105 = *((_BYTE *)v1 + 45) & 0xBF;
              }
              goto LABEL_226;
            }
            if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 )
              goto LABEL_262;
            if ( *(_DWORD *)(v2 + 72) < 0x108u )
              goto LABEL_264;
            v154 = *(int **)(v2 + 64);
            v155 = 4;
            v156 = 1LL;
            v157 = v154 + 34;
            v143 = *((_WORD *)v154 + 68) == 2;
            v158 = v154 + 2;
            v159 = *v154;
            if ( !v143 )
              v156 = 2LL;
            if ( *v158 != 2 )
              v155 = 8;
            v69 = IppProcessDropSource((_DWORD)v7, (_DWORD)v1, v159, (int)v158 + v155, (__int64)&v157[v156]);
          }
          else
          {
            if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 )
              goto LABEL_262;
            if ( *(_DWORD *)(v2 + 72) < 0x108u )
              goto LABEL_264;
            v162 = *(_QWORD *)(v2 + 64);
            v163 = 2LL;
            v164 = 4LL;
            v165 = (_WORD *)(v162 + 8);
            if ( *(_WORD *)(v162 + 136) != 2 )
              v164 = 8LL;
            v166 = v162 + 136 + v164;
            if ( *v165 != 2 )
              v163 = 4LL;
            v69 = IppProcessAddSource(
                    (_DWORD)v7,
                    (_DWORD)v1,
                    v162,
                    *(_DWORD *)v162,
                    (__int64)&v165[v163],
                    v166,
                    *(_QWORD *)(v2 + 96),
                    *(_QWORD *)(v2 + 104));
          }
        }
        else
        {
          if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 )
            goto LABEL_262;
          if ( *(_DWORD *)(v2 + 72) < 0x108u )
            goto LABEL_264;
          v139 = *(int **)(v2 + 64);
          v140 = 4;
          v141 = 1LL;
          v142 = v139 + 34;
          v143 = *((_WORD *)v139 + 68) == 2;
          v144 = v139 + 2;
          v145 = *v139;
          if ( !v143 )
            v141 = 2LL;
          if ( *v144 != 2 )
            v140 = 8;
          v69 = IppProcessUnblockSource((_DWORD)v7, (_DWORD)v1, v145, (int)v144 + v140, (__int64)&v142[v141]);
        }
      }
      else
      {
        if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 )
          goto LABEL_262;
        if ( *(_DWORD *)(v2 + 72) < 0x108u )
          goto LABEL_264;
        v147 = *(int **)(v2 + 64);
        v148 = 4;
        v149 = 1LL;
        v150 = v147 + 34;
        v143 = *((_WORD *)v147 + 68) == 2;
        v151 = v147 + 2;
        v152 = *v147;
        if ( !v143 )
          v149 = 2LL;
        if ( *v151 != 2 )
          v148 = 8;
        v69 = IppProcessBlockSource((_DWORD)v7, (_DWORD)v1, v152, (int)v151 + v148, (__int64)&v150[v149]);
      }
    }
    else
    {
      if ( v9 != 41 )
      {
        v56 = v9 - 24;
        if ( !v56 )
        {
          if ( *(_WORD *)(v224[5] + 4) == 6 )
            goto LABEL_262;
          v17 = v222;
          if ( *(_DWORD *)(v2 + 72) >= 4u )
          {
            v74 = **(_DWORD **)(v2 + 64) != 0 ? 0x20 : 0;
            v75 = *((_BYTE *)v1 + 44) & 0xDF;
            goto LABEL_172;
          }
          goto LABEL_401;
        }
        v57 = v56 - 1;
        if ( !v57 )
        {
          if ( *(_WORD *)(v224[5] + 4) == 6 )
            goto LABEL_262;
          v17 = v222;
          if ( *(_DWORD *)(v2 + 72) >= 4u )
          {
            v74 = **(_DWORD **)(v2 + 64) != 0 ? 0x40 : 0;
            v75 = *((_BYTE *)v1 + 44) & 0xBF;
            goto LABEL_172;
          }
          goto LABEL_401;
        }
        v58 = v57 - 3;
        if ( v58 )
        {
          v59 = v58 - 1;
          if ( v59 )
          {
            v60 = v59 - 1;
            if ( !v60 )
            {
              v107 = (int *)*v1;
              if ( !*v1 )
                goto LABEL_262;
              if ( *(_DWORD *)(v2 + 72) < 4u )
                goto LABEL_264;
              v108 = 0;
              v109 = *v107;
              v110 = **(_DWORD **)(v2 + 64);
              v223 = v110;
              if ( v109 )
              {
                while ( v107[v108 + 1] != v110 )
                {
                  if ( ++v108 == v109 )
                    goto LABEL_244;
                }
                *v107 = v109 - 1;
                memmove((void *)(*v1 + 4 + 4LL * v108), (const void *)(*v1 + 8 + 4LL * v108), 4LL * (v109 - v108 - 1));
                goto LABEL_27;
              }
              goto LABEL_244;
            }
            v61 = v60 - 1;
            if ( !v61 )
            {
              if ( *(_DWORD *)(v2 + 72) < 4u )
                goto LABEL_264;
              v62 = *(int **)(v2 + 64);
              v63 = *v62;
              v223 = v63;
              if ( v63 )
              {
                v17 = v222;
                if ( !*(_DWORD *)(v222 + 24) )
                {
                  InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v62, &v223);
                  if ( InterfaceIndexFromSocketOption < 0 )
                    goto LABEL_28;
                  v63 = v223;
                }
                v246 = KfRaiseIrql(2u);
                RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v7 + 36);
                for ( j = (char *)*((_QWORD *)v7 + 20); ; j = *(char **)j )
                {
                  if ( j == v7 + 160 )
                  {
                    v70 = 0LL;
                    goto LABEL_163;
                  }
                  v70 = (volatile signed __int32 *)(j - 168);
                  if ( *((_DWORD *)j - 40) == v63 )
                    break;
                }
                _InterlockedAdd(v70 + 36, 1u);
LABEL_163:
                _InterlockedDecrement((volatile signed __int32 *)v7 + 38);
                KeLowerIrql(v246);
                if ( !v70 )
                  goto LABEL_244;
              }
              else
              {
                v70 = 0LL;
              }
              v71 = (unsigned int *)v1[2];
              if ( v71 )
                IppDereferenceInterface(v71);
              v1[2] = (KSPIN_LOCK)v70;
              goto LABEL_27;
            }
            v167 = v61 - 1;
            if ( !v167 )
            {
              if ( *(_DWORD *)(v2 + 72) )
              {
                v169 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(v2 + 72), 0x676E7049u);
                v123 = v169;
                if ( !v169 )
                  goto LABEL_494;
                memmove(v169, *(const void **)(v2 + 64), *(unsigned int *)(v2 + 72));
                InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, unsigned int **))(v222 + 328))(
                                                   v123,
                                                   *(unsigned int *)(v2 + 72),
                                                   v225,
                                                   (unsigned int **)v1 + 10);
                if ( InterfaceIndexFromSocketOption < 0 )
                  goto LABEL_309;
                v168 = v225[0];
              }
              else
              {
                v168 = 0;
                v123 = 0LL;
                v225[0] = 0;
              }
              v124 = v222;
              v125 = v168 + *((_WORD *)v1 + 26) + *(_WORD *)(*((_QWORD *)v7 + 5) + 40LL);
              if ( *(_WORD *)(v222 + 17588) > v125 )
              {
                v127 = (unsigned int *)v1[9];
                v1[9] = (KSPIN_LOCK)v123;
                *((_WORD *)v1 + 33) = v168;
                if ( !v127 )
                  goto LABEL_302;
                goto LABEL_301;
              }
              goto LABEL_308;
            }
            if ( v167 != 8 )
              goto LABEL_202;
            if ( *(_WORD *)(v224[5] + 4) == 6 )
              goto LABEL_262;
            v17 = v222;
            if ( *(_DWORD *)(v2 + 72) < 4u )
              goto LABEL_401;
            v104 = **(_DWORD **)(v2 + 64) != 0 ? 0x20 : 0;
            v105 = *((_BYTE *)v1 + 45) & 0xDF;
LABEL_226:
            *((_BYTE *)v1 + 45) = v105 | v104;
            goto LABEL_28;
          }
          if ( !*v1 )
            goto LABEL_262;
          if ( *(_DWORD *)(v2 + 72) < 4u )
            goto LABEL_264;
          v247 = **(_DWORD **)(v2 + 64);
          v223 = v247;
          v76 = IppFindInterfaceByIndex((__int64)v7, v247);
          if ( !v76 )
            goto LABEL_244;
          IppDereferenceInterface((PVOID)v76);
          v77 = 0;
          v78 = *(unsigned int *)*v1;
          if ( (_DWORD)v78 )
          {
            while ( *(_DWORD *)(*v1 + 4LL * v77 + 4) != v223 )
            {
              if ( ++v77 == (_DWORD)v78 )
                goto LABEL_179;
            }
            goto LABEL_132;
          }
LABEL_179:
          v79 = ExAllocatePoolWithTag((POOL_TYPE)512, 4 * (int)v78 + 8, 0x676E7049u);
          if ( !v79 )
            goto LABEL_494;
          v80 = v78 + 1;
          v81 = v78;
          *v79 = v80;
          memmove(v79 + 1, (const void *)(*v1 + 4), v81 * 4);
          v79[v81 + 1] = v247;
          ExFreePoolWithTag((PVOID)*v1, 0);
          *v1 = (KSPIN_LOCK)v79;
        }
        else
        {
          if ( *(_DWORD *)(v2 + 72) < 4u )
            goto LABEL_264;
          if ( **(_DWORD **)(v2 + 64) )
          {
            if ( !*v1 )
            {
              v106 = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x676E7049u);
              v17 = v222;
              if ( v106 )
              {
                *v106 = 0;
                *v1 = (KSPIN_LOCK)v106;
              }
              else
              {
                InterfaceIndexFromSocketOption = -1073741670;
              }
              goto LABEL_28;
            }
            goto LABEL_27;
          }
          if ( *v1 )
          {
            ExFreePoolWithTag((PVOID)*v1, 0);
            *v1 = 0LL;
          }
        }
LABEL_132:
        InterfaceIndexFromSocketOption = 0;
        goto LABEL_27;
      }
      if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 )
        goto LABEL_262;
      if ( *(_DWORD *)(v2 + 72) < 0x88u )
        goto LABEL_264;
      v170 = *(_QWORD *)(v2 + 64);
      v171 = 4LL;
      if ( *(_WORD *)(v170 + 8) != 2 )
        v171 = 8LL;
      v69 = IppProcessJoinRequest(
              (__int64)v7,
              (__int64)v1,
              2LL,
              *(_DWORD *)v170,
              (void *)(v170 + 8 + v171),
              *(_QWORD *)(v2 + 96),
              *(_QWORD *)(v2 + 104));
    }
LABEL_157:
    InterfaceIndexFromSocketOption = v69;
    goto LABEL_27;
  }
  if ( v9 == 23 )
  {
    if ( *(_DWORD *)(v2 + 72) < 4u )
      goto LABEL_264;
    v102 = **(_DWORD **)(v2 + 64);
    if ( v102 > 0x1E || (v103 = 1074791424, !_bittest(&v103, v102)) )
    {
      if ( v102 != -1 )
        goto LABEL_262;
      LOBYTE(v102) = 10;
    }
    *((_BYTE *)v1 + 48) = v102;
    goto LABEL_27;
  }
  if ( v9 <= 0xD )
  {
    if ( v9 != 13 )
    {
      v41 = v9 - 1;
      if ( v41 )
      {
        v42 = v41 - 1;
        if ( !v42 )
        {
          v120 = *(_WORD *)(v224[5] + 4);
          if ( v120 == 6 || v120 == 17 )
            goto LABEL_262;
          v17 = v222;
          if ( *(_DWORD *)(v2 + 72) >= 4u )
          {
            *((_BYTE *)v1 + 44) = *((_BYTE *)v1 + 44) & 0xFE | (**(_DWORD **)(v2 + 64) != 0);
            goto LABEL_28;
          }
          goto LABEL_401;
        }
        v43 = v42 - 1;
        if ( v43 )
        {
          v44 = v43 - 1;
          if ( !v44 )
          {
            v114 = *(_DWORD *)(v2 + 72);
            if ( !v114 )
              goto LABEL_264;
            v48 = v114 < 4;
            v115 = *(unsigned __int8 **)(v2 + 64);
            if ( v48 )
              v116 = *v115;
            else
              v116 = *(_DWORD *)v115;
            if ( v116 == -1 )
              v116 = 255;
            if ( v116 < 0x100 )
            {
              v17 = v222;
              if ( *((_WORD *)v1 + 21) != (_WORD)v116 )
              {
                *((_WORD *)v1 + 21) = v116;
                *(_BYTE *)(v2 + 128) = 1;
              }
              goto LABEL_28;
            }
            goto LABEL_262;
          }
          v45 = v44 - 5;
          if ( v45 )
          {
            v46 = v45 - 1;
            if ( !v46 )
            {
LABEL_106:
              if ( (*(_BYTE *)(v224[5] + 8) & 1) == 0 )
              {
                v47 = *(_DWORD *)(v2 + 72);
                if ( !v47 )
                  goto LABEL_264;
                v48 = v47 < 4;
                v49 = *(unsigned __int8 **)(v2 + 64);
                if ( v48 )
                  v50 = *v49;
                else
                  v50 = *(_DWORD *)v49;
                if ( v50 == -1 )
                  v50 = 255;
                if ( v50 < 0x100 )
                {
                  *((_WORD *)v1 + 20) = v50;
                  goto LABEL_27;
                }
              }
              goto LABEL_262;
            }
            v66 = v46 - 1;
            if ( v66 )
            {
              if ( v66 != 1 )
                goto LABEL_202;
              if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 )
                goto LABEL_262;
              if ( *(_DWORD *)(v222 + 24) )
              {
                if ( *(_DWORD *)(v2 + 72) >= 0x14u )
                {
                  v69 = IppProcessJoinRequest(
                          (__int64)v7,
                          (__int64)v1,
                          v222,
                          *(_DWORD *)(*(_QWORD *)(v2 + 64) + 16LL),
                          *(void **)(v2 + 64),
                          *(_QWORD *)(v2 + 96),
                          *(_QWORD *)(v2 + 104));
                  goto LABEL_157;
                }
              }
              else if ( *(_DWORD *)(v2 + 72) >= 8u )
              {
                v67 = *(char **)(v2 + 64);
                InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v67 + 4, &v223);
                if ( InterfaceIndexFromSocketOption < 0 )
                  goto LABEL_27;
                v69 = IppProcessJoinRequest(
                        (__int64)v7,
                        (__int64)v1,
                        v68,
                        v223,
                        v67,
                        *(_QWORD *)(v2 + 96),
                        *(_QWORD *)(v2 + 104));
                goto LABEL_157;
              }
              InterfaceIndexFromSocketOption = -1073741789;
              v17 = v222;
              goto LABEL_28;
            }
LABEL_168:
            if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 )
              goto LABEL_262;
            v72 = *(_DWORD *)(v2 + 72);
            if ( !v72 )
              goto LABEL_264;
            v17 = v222;
            v48 = v72 < 4;
            v73 = *(_BYTE **)(v2 + 64);
            if ( v48 )
            {
              *((_BYTE *)v1 + 44) ^= (*((_BYTE *)v1 + 44) ^ (2 * *v73)) & 2;
              goto LABEL_28;
            }
            v74 = *(_DWORD *)v73 != 0 ? 2 : 0;
            v75 = *((_BYTE *)v1 + 44) & 0xFD;
LABEL_172:
            *((_BYTE *)v1 + 44) = v75 | v74;
            goto LABEL_28;
          }
          if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 )
            goto LABEL_262;
          if ( *(_DWORD *)(v2 + 72) < 4u )
            goto LABEL_264;
          v51 = *(int **)(v2 + 64);
          v223 = *v51;
          if ( !v223 )
          {
            v54 = 0LL;
LABEL_127:
            v55 = (unsigned int *)v1[1];
            if ( v55 )
            {
              if ( (int)v55[36] <= 0 )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v55 + 36, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem(*((PIO_WORKITEM *)v55 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v55);
            }
            v1[1] = (KSPIN_LOCK)v54;
            *((_DWORD *)v1 + 26) = **(_DWORD **)(v2 + 64);
            goto LABEL_132;
          }
          if ( *(_DWORD *)(v222 + 24) )
            goto LABEL_119;
          if ( *(_BYTE *)v51 )
          {
            v230 = 0;
            IppCanonicalizeScopeId(v7, v51, &v230);
            AddressInScope = IppFindAddressInScope(v7, v230, v51);
            if ( AddressInScope )
            {
              v223 = *(_DWORD *)(*(_QWORD *)(AddressInScope + 8) + 8LL);
              IppDereferenceLocalAddress(AddressInScope);
LABEL_119:
              v52 = KfRaiseIrql(2u);
              _InterlockedAdd((volatile signed __int32 *)v7 + 38, 1u);
              if ( !KeTestSpinLock((PKSPIN_LOCK)v7 + 18) )
              {
                _InterlockedAdd((volatile signed __int32 *)v7 + 38, 0xFFFFFFFF);
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7 + 18, &v243);
                _InterlockedAdd((volatile signed __int32 *)v7 + 38, 1u);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v243);
              }
              v53 = (char *)*((_QWORD *)v7 + 20);
              if ( v53 == v7 + 160 )
              {
LABEL_124:
                v54 = 0LL;
              }
              else
              {
                while ( 1 )
                {
                  v54 = (volatile signed __int32 *)(v53 - 168);
                  if ( *((_DWORD *)v53 - 40) == v223 )
                    break;
                  v53 = *(char **)v53;
                  if ( v53 == v7 + 160 )
                    goto LABEL_124;
                }
                _InterlockedAdd(v54 + 36, 1u);
              }
              _InterlockedAdd((volatile signed __int32 *)v7 + 38, 0xFFFFFFFF);
              KeLowerIrql(v52);
              if ( v54 )
                goto LABEL_127;
LABEL_244:
              InterfaceIndexFromSocketOption = -1073741275;
              goto LABEL_27;
            }
            if ( *((int **)v7 + 5) != &Ipv4Global
              || *(_BYTE *)v51 != 127
              || (v113 = *v51, *v51 == in4addr_loopback)
              || v113 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
              || v113 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
            {
              InterfaceIndexFromSocketOption = -1073741503;
              goto LABEL_27;
            }
            v65 = *((_DWORD *)v7 + 7);
          }
          else
          {
            v65 = _byteswap_ulong(*v51);
          }
          v223 = v65;
          goto LABEL_119;
        }
        v117 = *(_DWORD *)(v2 + 72);
        if ( !v117 )
          goto LABEL_264;
        v48 = v117 < 4;
        v118 = *(unsigned __int8 **)(v2 + 64);
        if ( v48 )
          v119 = *v118;
        else
          v119 = *(_DWORD *)v118;
        v17 = v222;
        if ( v119 < 0x100 )
        {
          *((_BYTE *)v1 + 49) = v119;
          goto LABEL_28;
        }
LABEL_291:
        InterfaceIndexFromSocketOption = -1073741811;
        goto LABEL_28;
      }
      if ( !*(_DWORD *)(v2 + 72) )
      {
        v121 = 0;
        v122 = 0;
        v252 = 0;
        v123 = 0LL;
        v253 = 0;
LABEL_298:
        v124 = v222;
        v125 = *((_WORD *)v1 + 33) + v121 + *(_WORD *)(*((_QWORD *)v7 + 5) + 40LL);
        if ( *(_WORD *)(v222 + 17588) > v125 )
        {
          v126 = (unsigned int *)v1[7];
          v1[7] = (KSPIN_LOCK)v123;
          *((_WORD *)v1 + 26) = v121;
          *((_WORD *)v1 + 32) = v122;
          if ( !v126 )
          {
LABEL_302:
            v128 = *(_DWORD **)(v2 + 8);
            if ( v128 )
            {
              v129 = *((unsigned __int16 *)v1 + 33) + *((unsigned __int16 *)v1 + 26);
              *(_BYTE *)(v2 + 129) = 1;
              *(_DWORD *)(v2 + 144) = v129;
              *(_DWORD *)(v2 + 132) = v128[37] - v125;
              *(_DWORD *)(v2 + 136) = *(unsigned __int16 *)(v124 + 17588) - v125;
              *(_WORD *)(v2 + 140) = v125
                                   + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v128 + 8LL) + 40LL) + 8LL);
            }
            *(_BYTE *)(v2 + 128) = 1;
            goto LABEL_27;
          }
          v127 = v126;
LABEL_301:
          ExFreePoolWithTag(v127, 0);
          v124 = v222;
          goto LABEL_302;
        }
LABEL_308:
        InterfaceIndexFromSocketOption = -1073741811;
        goto LABEL_309;
      }
      v130 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(v2 + 72), 0x676E7049u);
      v123 = v130;
      if ( v130 )
      {
        memmove(v130, *(const void **)(v2 + 64), *(unsigned int *)(v2 + 72));
        InterfaceIndexFromSocketOption = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, __int16 *, unsigned int **))(v222 + 232))(
                                           v123,
                                           *(unsigned int *)(v2 + 72),
                                           &v253,
                                           &v252,
                                           (unsigned int **)v1 + 10);
        if ( InterfaceIndexFromSocketOption < 0 )
        {
LABEL_309:
          v131 = v123;
LABEL_311:
          ExFreePoolWithTag(v131, 0);
          goto LABEL_27;
        }
        v121 = v252;
        v122 = v253;
        goto LABEL_298;
      }
      goto LABEL_494;
    }
    v17 = v222;
    if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 )
      goto LABEL_291;
    if ( !*(_DWORD *)(v222 + 24) )
    {
      if ( *(_DWORD *)(v2 + 72) < 8u )
        goto LABEL_264;
      v132 = *(unsigned int **)(v2 + 64);
      InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v132 + 1, &v223);
      if ( InterfaceIndexFromSocketOption < 0 )
        goto LABEL_27;
      v133 = (unsigned int)v223;
      v134 = v132;
LABEL_320:
      v69 = IppProcessLeaveRequest(v7, v1, v133, v134);
      goto LABEL_157;
    }
    if ( *(_DWORD *)(v2 + 72) < 0x14u )
      goto LABEL_401;
    InterfaceList = IppProcessLeaveRequest(v7, v1, *(unsigned int *)(*(_QWORD *)(v2 + 64) + 16LL), *(_QWORD *)(v2 + 64));
LABEL_323:
    InterfaceIndexFromSocketOption = InterfaceList;
    goto LABEL_28;
  }
  v10 = v9 - 14;
  if ( !v10 )
  {
    if ( (*((_BYTE *)v1 + 46) & 0x18) == 0 )
    {
      v82 = *(_DWORD *)(v2 + 72);
      if ( v82 )
      {
        v48 = v82 < 4;
        v83 = *(unsigned __int8 **)(v2 + 64);
        if ( v48 )
          v84 = *v83;
        else
          v84 = *(_DWORD *)v83;
        v85 = *((_BYTE *)v1 + 44) & 0xFB | (v84 != 0 ? 4 : 0);
        *((_BYTE *)v1 + 45) |= 8u;
        *((_BYTE *)v1 + 44) = v85;
        goto LABEL_27;
      }
      goto LABEL_264;
    }
    goto LABEL_262;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 || v8 )
      goto LABEL_262;
    if ( *(_DWORD *)(v2 + 72) < 0xCu )
      goto LABEL_264;
    v160 = *(_QWORD *)(v2 + 64);
    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v160 + 8, &v223);
    if ( InterfaceIndexFromSocketOption < 0 )
      goto LABEL_27;
    v69 = IppProcessAddSource(
            (_DWORD)v7,
            (_DWORD)v1,
            v161,
            v223,
            v160,
            v160 + 4,
            *(_QWORD *)(v2 + 96),
            *(_QWORD *)(v2 + 104));
    goto LABEL_157;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 || v8 )
      goto LABEL_262;
    if ( *(_DWORD *)(v2 + 72) < 0xCu )
      goto LABEL_264;
    v153 = *(_QWORD *)(v2 + 64);
    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v153 + 8, &v223);
    if ( InterfaceIndexFromSocketOption < 0 )
      goto LABEL_27;
    v69 = IppProcessDropSource((_DWORD)v7, (_DWORD)v1, v223, v153, v153 + 4);
    goto LABEL_157;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 || v8 )
      goto LABEL_262;
    if ( *(_DWORD *)(v2 + 72) < 0xCu )
      goto LABEL_264;
    v146 = *(_QWORD *)(v2 + 64);
    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v146 + 8, &v223);
    if ( InterfaceIndexFromSocketOption < 0 )
      goto LABEL_27;
    v69 = IppProcessBlockSource((_DWORD)v7, (_DWORD)v1, v223, v146, v146 + 4);
    goto LABEL_157;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( (*(_BYTE *)(v224[5] + 8) & 1) != 0 || v8 )
      goto LABEL_262;
    if ( *(_DWORD *)(v2 + 72) < 0xCu )
      goto LABEL_264;
    v138 = *(_QWORD *)(v2 + 64);
    InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v7, v138 + 8, &v223);
    if ( InterfaceIndexFromSocketOption < 0 )
      goto LABEL_27;
    v69 = IppProcessUnblockSource((_DWORD)v7, (_DWORD)v1, v223, v138, v138 + 4);
    goto LABEL_157;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    v111 = v15 - 2;
    if ( !v111 )
    {
      if ( *(_WORD *)(v224[5] + 4) == 6 )
        goto LABEL_262;
      v17 = v222;
      if ( *(_DWORD *)(v2 + 72) >= 4u )
      {
        v74 = **(_DWORD **)(v2 + 64) != 0 ? 0x10 : 0;
        v75 = *((_BYTE *)v1 + 44) & 0xEF;
        goto LABEL_172;
      }
      goto LABEL_401;
    }
    if ( v111 == 1 )
    {
      if ( *(_WORD *)(v224[5] + 4) == 6 )
        goto LABEL_262;
      v17 = v222;
      if ( *(_DWORD *)(v2 + 72) >= 4u )
      {
        v74 = **(_DWORD **)(v2 + 64) != 0 ? 0x80 : 0;
        v75 = *((_BYTE *)v1 + 44) & 0x7F;
        goto LABEL_172;
      }
LABEL_401:
      InterfaceIndexFromSocketOption = -1073741789;
      goto LABEL_28;
    }
LABEL_202:
    InterfaceIndexFromSocketOption = -1073741637;
    goto LABEL_27;
  }
  if ( *(_WORD *)(v224[5] + 4) == 6 )
    goto LABEL_262;
  if ( *(_DWORD *)(v2 + 72) < 4u )
    goto LABEL_264;
  v16 = **(_DWORD **)(v2 + 64);
  if ( v16 && (*((_BYTE *)v1 + 46) & 4) != 0 )
    goto LABEL_327;
  *((_BYTE *)v1 + 44) = *((_BYTE *)v1 + 44) & 0xF7 | (v16 != 0 ? 8 : 0);
LABEL_27:
  v17 = v222;
LABEL_28:
  v18 = *(_WORD *)(v224[5] + 4);
  if ( v18 != 6 )
    goto LABEL_559;
  if ( v1[1]
    || v1[3]
    || v1[4]
    || v1[7]
    || v1[9]
    || (KSPIN_LOCK *)v1[11] != v1 + 11
    || (((*((_BYTE *)v1 + 45) & 3) == 0) & (*((_BYTE *)v1 + 44) ^ 1)) == 0
    || *((_WORD *)v1 + 20) != 0xFFFF )
  {
LABEL_188:
    LOBYTE(v239) = 0;
    goto LABEL_36;
  }
  if ( !*((_WORD *)v1 + 21) )
  {
LABEL_559:
    if ( v18 == 17
      && !v1[3]
      && !v1[4]
      && !v1[7]
      && !v1[9]
      && ((unsigned __int8)~*((_BYTE *)v1 + 44) & (unsigned __int8)~(*((_BYTE *)v1 + 45) >> 1) & 1) != 0
      && *((_WORD *)v1 + 21) )
    {
      goto LABEL_36;
    }
    goto LABEL_188;
  }
LABEL_36:
  *((_BYTE *)v1 + 45) = v239 | *((_BYTE *)v1 + 45) & 0xEF;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v17, v1, 0LL, v2 + 112);
  *(_DWORD *)(v2 + 88) = Size_4;
  if ( *((int *)v7 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v7 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v7);
  return (unsigned int)InterfaceIndexFromSocketOption;
}
