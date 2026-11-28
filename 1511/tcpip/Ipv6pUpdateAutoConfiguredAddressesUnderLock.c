/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0026824
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C0174D98 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C0174E20 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C008913C (IppNotifyAddressChange.c)
 *     IppStartUnicastAddressTimer @ 0x1C0089D60 (IppStartUnicastAddressTimer.c)
 *     CopyPrefix @ 0x1C008B798 (CopyPrefix.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00A8360 (IppCreateLocalTemporaryAddress.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppIsInterfaceAoacDormant @ 0x1C014F800 (IppIsInterfaceAoacDormant.c)
 *     Template_qsqqbqqqqqqqq @ 0x1C015A110 (Template_qsqqbqqqqqqqq.c)
 */

char __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        __int64 a1,
        char *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *Src)
{
  PRTL_AVL_TABLE *v7; // r15
  const void *v8; // r12
  unsigned int v9; // ebx
  unsigned __int8 v10; // di
  char *v11; // r13
  PRTL_AVL_TABLE *v12; // rax
  char v13; // al
  char *v14; // r9
  char v15; // cl
  char *v16; // r10
  bool v17; // zf
  unsigned int v18; // edx
  _BYTE *v19; // r9
  char v20; // al
  PRTL_AVL_TABLE **v21; // r14
  int v22; // ecx
  unsigned int *v23; // r10
  unsigned int v24; // r15d
  unsigned int *v25; // rdi
  unsigned int v26; // r13d
  int v27; // edx
  unsigned __int64 v28; // r12
  int v29; // r8d
  unsigned int v30; // eax
  PRTL_AVL_TABLE *v31; // rsi
  _RTL_BALANCED_LINKS *v32; // r15
  PRTL_AVL_TABLE **v33; // rbx
  PRTL_AVL_TABLE v34; // rcx
  unsigned int v35; // ecx
  PRTL_AVL_TABLE *v36; // r9
  int v37; // edx
  unsigned int v38; // r13d
  int v39; // r8d
  int v40; // edx
  _BYTE *v41; // r13
  unsigned int v42; // ecx
  int v43; // edx
  unsigned int v44; // edi
  PRTL_AVL_TABLE v45; // rsi
  int v46; // eax
  PRTL_AVL_TABLE **v47; // rcx
  __int64 **v48; // rsi
  PRTL_AVL_TABLE *v49; // rax
  unsigned int v50; // ecx
  unsigned int v51; // r8d
  __int16 v52; // cx
  unsigned int v53; // eax
  unsigned int v54; // edx
  int v55; // eax
  int v56; // edx
  int v57; // ecx
  PRTL_AVL_TABLE **v58; // rbx
  int v59; // r9d
  __int64 AllocateRoutine_low; // rdi
  unsigned int FreeRoutine; // esi
  PRTL_AVL_TABLE *v62; // rbx
  PRTL_AVL_TABLE *v63; // r9
  int v64; // ecx
  _RTL_BALANCED_LINKS *RightChild; // r10
  char v66; // r11
  int Parent_high; // ebx
  int *v68; // rcx
  __int64 v69; // rsi
  _RTL_AVL_TABLE *v70; // rcx
  PRTL_AVL_TABLE *v71; // rax
  _RTL_BALANCED_LINKS *v72; // r10
  int v73; // r15d
  char v74; // r11
  __int64 v75; // r12
  int v76; // ecx
  unsigned int *v77; // rax
  __int64 v78; // r9
  __int64 **v79; // rax
  PRTL_AVL_TABLE *v80; // r8
  PRTL_BALANCED_LINKS *v81; // rax
  PRTL_AVL_TABLE *v82; // rcx
  int RestartKey; // [rsp+20h] [rbp-E0h]
  int RestartKeya; // [rsp+20h] [rbp-E0h]
  int v86; // [rsp+40h] [rbp-C0h]
  int v87; // [rsp+40h] [rbp-C0h]
  int v88; // [rsp+50h] [rbp-B0h]
  int v89; // [rsp+50h] [rbp-B0h]
  char v92; // [rsp+88h] [rbp-78h]
  char v95; // [rsp+A8h] [rbp-58h]
  char v96; // [rsp+A8h] [rbp-58h]
  char v97[4]; // [rsp+ACh] [rbp-54h] BYREF
  unsigned int *v98; // [rsp+B0h] [rbp-50h]
  _BYTE *v99; // [rsp+B8h] [rbp-48h]
  PRTL_AVL_TABLE **v100; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v101; // [rsp+C8h] [rbp-38h]
  int v102; // [rsp+D0h] [rbp-30h]
  _RTL_BALANCED_LINKS *v103; // [rsp+D8h] [rbp-28h]
  unsigned int v104; // [rsp+E0h] [rbp-20h]
  __int64 **v105; // [rsp+E8h] [rbp-18h]
  _DWORD *v106; // [rsp+F0h] [rbp-10h]
  __int64 v107; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v108; // [rsp+100h] [rbp+0h] BYREF
  __int64 v109; // [rsp+108h] [rbp+8h] BYREF
  ULONG DeleteCount[8]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v111; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v112[16]; // [rsp+140h] [rbp+40h] BYREF

  v7 = (PRTL_AVL_TABLE *)a1;
  v8 = Src;
  v9 = a4;
  v10 = a3;
  v11 = a2;
  v104 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + 11LL);
  v92 = 1;
  memset(DeleteCount, 0, sizeof(DeleteCount));
  v12 = v7 + 74;
  while ( 1 )
  {
    if ( v12[1] )
    {
      v47 = *(PRTL_AVL_TABLE ***)&DeleteCount[2];
      if ( !*(_QWORD *)&DeleteCount[2] )
        v47 = (PRTL_AVL_TABLE **)*v12;
      if ( v47 == (PRTL_AVL_TABLE **)v12 )
      {
        *(_QWORD *)&DeleteCount[2] = 0LL;
        v47 = 0LL;
      }
      else
      {
        v12 = *v47;
        *(_QWORD *)&DeleteCount[2] = *v47;
      }
      goto LABEL_61;
    }
    AllocateRoutine_low = LODWORD((*v12)->AllocateRoutine);
    FreeRoutine = (unsigned int)(*v12)->FreeRoutine;
    v12 = (PRTL_AVL_TABLE *)RtlEnumerateGenericTableLikeADirectory(
                              *v12,
                              0LL,
                              0LL,
                              1u,
                              (PVOID *)&DeleteCount[2],
                              DeleteCount,
                              (char *)&DeleteCount[4] - AllocateRoutine_low);
    v62 = v12;
    if ( !v12 )
      break;
    LOBYTE(v12) = (unsigned __int8)memmove(&DeleteCount[4], (char *)v12 + AllocateRoutine_low, FreeRoutine);
    v10 = a3;
    v47 = (PRTL_AVL_TABLE **)(v62 - 4);
    v9 = a4;
LABEL_61:
    if ( !v47 )
      break;
    v21 = v47 - 9;
    v100 = v47 - 9;
    v17 = *((_DWORD *)v47 + 8) == 0;
    v106 = v47 + 4;
    v12 = v7 + 74;
    if ( !v17 )
    {
      v48 = (__int64 **)(v21 + 2);
      v18 = v10;
      v49 = v21[2];
      v14 = v11;
      v105 = (__int64 **)(v21 + 2);
      v16 = (char *)*v49;
      if ( v10 <= 8u )
      {
LABEL_4:
        if ( !v18 || (v12 = v7 + 74, (unsigned __int8)*v16 >> (8 - v18) == (unsigned __int8)*v14 >> (8 - v18)) )
        {
          v19 = (char *)v21 + 60;
          v20 = *((_DWORD *)v21 + 15) & 0xF0;
          v99 = (char *)v21 + 60;
          if ( v20 == 64 )
          {
            v21 = v100;
            v22 = *((_DWORD *)v100 + 37);
            v23 = (unsigned int *)v100 + 35;
            v24 = *((_DWORD *)v100 + 35);
            v25 = (unsigned int *)(v100 + 18);
            v26 = *((_DWORD *)v100 + 36);
            v95 = v22;
            v98 = (unsigned int *)v100 + 35;
            v27 = -1;
            v28 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            v101 = v28;
            if ( v26 == -1 )
            {
              v29 = -1;
            }
            else if ( (int)v28 - v22 >= v26 )
            {
              v29 = 0;
            }
            else
            {
              v29 = v26 - (v28 - v22);
            }
            *v25 = v29;
            if ( v24 != -1 )
            {
              if ( (int)v28 - v22 >= v24 )
                v27 = 0;
              else
                v27 = v24 - (v28 - v22);
            }
            *v23 = v27;
            *((_DWORD *)v21 + 37) = v28;
            if ( (dword_1C01BECB4 & 2) != 0 )
            {
              v63 = v21[1];
              v64 = 0;
              RightChild = (*v63)[1].BalancedRoot.RightChild;
              if ( RightChild == (_RTL_BALANCED_LINKS *)&Ipv4Global )
              {
                v66 = 4;
                Parent_high = 0;
                v68 = (int *)**v48;
                v69 = 0LL;
                v64 = *v68;
              }
              else
              {
                v66 = 6;
                Parent_high = HIWORD(RightChild->RightChild->Parent);
                v69 = **v48;
              }
              if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)v63 + 396) & 2) != 0) )
                Template_qsqqbqqqqqqqq(
                  v64,
                  v27,
                  v29,
                  *((_DWORD *)v63 + 2),
                  (__int64)RightChild->LeftChild,
                  Parent_high,
                  v64,
                  v69,
                  v66,
                  v28,
                  v95,
                  v24,
                  v26,
                  v28,
                  v27,
                  v29);
              v23 = v98;
              v19 = v99;
              v9 = a4;
            }
            if ( v9 > 0x3840 || v9 > *v23 || a6 )
            {
              *v23 = v9;
            }
            else if ( *v23 > 0x3840 )
            {
              *v23 = 14400;
            }
            v17 = *v19 == 69;
            *v25 = a5;
            if ( v17 )
            {
              v50 = v28 - *((_DWORD *)v21 + 38);
              v51 = dword_1C01B55E8;
              if ( *v23 > dword_1C01B55E4 || v50 > dword_1C01B55E4 - *v23 )
              {
                if ( dword_1C01B55E4 <= v50 )
                  *v23 = 0;
                else
                  *v23 = dword_1C01B55E4 - v50;
              }
              if ( a5 > v51 || v50 > v51 - a5 )
              {
                if ( v51 <= v50 )
                  *v25 = 0;
                else
                  *v25 = v51 - v50;
              }
            }
            v30 = *v25;
            v31 = v21[1];
            if ( *v23 < *v25 )
              v30 = *v23;
            *v25 = v30;
            v32 = (*v31)[1].BalancedRoot.RightChild;
            v103 = v32;
            if ( *((_WORD *)v21 + 68) )
              goto LABEL_52;
            v33 = v21 + 14;
            if ( *v33 != (PRTL_AVL_TABLE *)v33 )
            {
              v34 = v31[87];
              *((_DWORD *)v21 + 33) = 0;
              if ( *((_DWORD *)v21 + 32) )
              {
                RtlCleanupTimerWheelEntry(v34, v21 + 14, v97);
              }
              else
              {
                v70 = (_RTL_AVL_TABLE *)*v33;
                v71 = v21[15];
                if ( (*v33)[1] != (PRTL_AVL_TABLE)v33 || *v71 != (PRTL_AVL_TABLE)v33 )
                  __fastfail(3u);
                *v71 = v70;
                v70->BalancedRoot.LeftChild = (_RTL_BALANCED_LINKS *)v71;
              }
              *v33 = 0LL;
              v21[15] = 0LL;
              v21[16] = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v21 + 14, 0LL, 0LL);
              v23 = v98;
            }
            v35 = *v25;
            LODWORD(v36) = -1;
            v37 = *((_DWORD *)v21 + 37);
            v38 = *v23;
            v102 = v37;
            v96 = v35;
            if ( v35 == -1 )
            {
              v39 = -1;
            }
            else if ( (int)v28 - v37 >= v35 )
            {
              v39 = 0;
            }
            else
            {
              v39 = v35 - (v28 - v37);
            }
            *v25 = v39;
            if ( v38 == -1 )
            {
              v40 = -1;
            }
            else if ( (int)v28 - v37 >= v38 )
            {
              v40 = 0;
            }
            else
            {
              v40 = v38 - (v28 - v37);
            }
            *v23 = v40;
            *((_DWORD *)v21 + 37) = v28;
            if ( (dword_1C01BECB4 & 2) != 0 )
            {
              v36 = v21[1];
              v72 = (*v36)[1].BalancedRoot.RightChild;
              if ( v72 == (_RTL_BALANCED_LINKS *)&Ipv4Global )
              {
                v73 = 0;
                v74 = 4;
                v75 = 0LL;
                v76 = *(_DWORD *)**v105;
              }
              else
              {
                v74 = 6;
                v73 = HIWORD(v72->RightChild->Parent);
                v76 = 0;
                v75 = **v105;
              }
              if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)v36 + 396) & 2) != 0) )
                Template_qsqqbqqqqqqqq(
                  v76,
                  v102,
                  v39,
                  *((_DWORD *)v36 + 2),
                  (__int64)v72->LeftChild,
                  v73,
                  v76,
                  v75,
                  v74,
                  v101,
                  v102,
                  v38,
                  v96,
                  v101,
                  v40,
                  v39);
              LODWORD(v28) = v101;
              v32 = v103;
            }
            v41 = v99;
            if ( (*v99 == 68 && !*v25 || *v99 == 69 && *v25 <= LODWORD(v32[543].RightChild))
              && (unsigned __int8)IppIsInterfaceAoacDormant(v31) )
            {
              *((_BYTE *)v31 + 396) |= 0x10u;
              v77 = v98;
              v78 = 7200LL;
              *v25 += 7200;
              *v77 += 7200;
LABEL_133:
              IppStartUnicastAddressTimer(v31, v21, (unsigned int)v28, v78);
              goto LABEL_51;
            }
            if ( *v41 == 69 )
            {
              v52 = *((_WORD *)v21 + 28);
              if ( (v52 & 4) == 0 )
              {
                v53 = *v25;
                v54 = (unsigned int)v32[543].RightChild;
                if ( *v25 > v54 )
                {
                  if ( v53 == -1 )
                  {
LABEL_51:
                    v9 = a4;
LABEL_52:
                    v7 = (PRTL_AVL_TABLE *)a1;
                    v11 = a2;
                    v8 = Src;
                    v10 = a3;
                    goto LABEL_53;
                  }
                  v45 = v31[87];
                  v55 = v53 - v54;
                  v56 = *((_DWORD *)v21 + 32);
                  v44 = v55 + v28;
                  if ( !(v55 + (_DWORD)v28) )
                    v44 = 1;
                  v57 = v44;
                  if ( !v44 )
                    v57 = 1;
                  *((_DWORD *)v21 + 33) = v57;
                  if ( !v56 || v57 - v56 < 0 )
                  {
                    if ( !v55 )
                    {
                      *((_DWORD *)v21 + 32) = 0;
                      v81 = &v45->RestartKey
                          + 2 * (unsigned __int16)(*(_WORD *)&v45->BalancedRoot.Balance + 1)
                          + (unsigned __int16)(*(_WORD *)&v45->BalancedRoot.Balance + 1);
                      v82 = (PRTL_AVL_TABLE *)v81[1];
                      *v33 = (PRTL_AVL_TABLE *)v81;
                      v21[15] = v82;
                      if ( *v82 != (PRTL_AVL_TABLE)v81 )
                        __fastfail(3u);
LABEL_140:
                      *v82 = (PRTL_AVL_TABLE)v33;
                      v81[1] = (PRTL_BALANCED_LINKS)v33;
                      goto LABEL_51;
                    }
                    goto LABEL_45;
                  }
                  goto LABEL_48;
                }
                v79 = v105;
                v80 = v21[20];
                *((_WORD *)v21 + 28) = v52 | 4;
                if ( (int)IppCreateLocalTemporaryAddress(**v79, (_DWORD)v31, (_DWORD)v80, (_DWORD)v36, (__int64)&v109) >= 0 )
                  IppDereferenceLocalAddress(v109);
              }
            }
            if ( !*v25 )
            {
              if ( *v106 == 4 )
              {
                *v106 = 3;
                IppNotifyAddressChange(v21, 0LL);
                _InterlockedAdd((volatile signed __int32 *)&(*v31)->BalancedRoot.Parent + 1, 1u);
                v21 = v100;
              }
              v78 = *v98;
              if ( !(_DWORD)v78 )
              {
                IppRemoveLocalAddressUnderLock(v21, 0LL);
                goto LABEL_51;
              }
              if ( (_DWORD)v78 == -1 )
                goto LABEL_51;
              goto LABEL_133;
            }
            if ( *v106 == 3 )
            {
              *v106 = 4;
              IppNotifyAddressChange(v21, 0LL);
              _InterlockedAdd((volatile signed __int32 *)&(*v31)->BalancedRoot.Parent + 1, 1u);
              v21 = v100;
            }
            v42 = *v25;
            if ( *v25 == -1 )
              goto LABEL_51;
            v43 = *((_DWORD *)v33 + 4);
            v44 = v42 + v28;
            v45 = v31[87];
            if ( !(v42 + (_DWORD)v28) )
              v44 = 1;
            v46 = v44;
            if ( !v44 )
              v46 = 1;
            *((_DWORD *)v33 + 5) = v46;
            if ( !v43 || v46 - v43 < 0 )
            {
              if ( !v42 )
              {
                *((_DWORD *)v33 + 4) = 0;
                v81 = &v45->RestartKey
                    + 2 * (unsigned __int16)(*(_WORD *)&v45->BalancedRoot.Balance + 1)
                    + (unsigned __int16)(*(_WORD *)&v45->BalancedRoot.Balance + 1);
                v82 = (PRTL_AVL_TABLE *)v81[1];
                *v33 = (PRTL_AVL_TABLE *)v81;
                v33[1] = v82;
                if ( *v82 != (PRTL_AVL_TABLE)v81 )
                  __fastfail(3u);
                goto LABEL_140;
              }
LABEL_45:
              if ( (unsigned __int8)RtlIsTimerWheelSuspended(v45) )
                RtlResumeTimerWheel(v45, (unsigned int)v28);
              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v45, v33) )
                goto LABEL_49;
            }
LABEL_48:
            v44 = 0;
LABEL_49:
            if ( v44 )
              IppTimerUpdateNextExpirationTick((unsigned int)v28, v44);
            goto LABEL_51;
          }
LABEL_53:
          v12 = v7 + 74;
          if ( *v99 == 68 )
          {
            v12 = v7 + 74;
            if ( *((_DWORD *)v21 + 35) )
            {
              v92 = 0;
              memmove((char *)v21 + 172, v8, HIWORD((*v7)[1].BalancedRoot.RightChild->RightChild->Parent));
              v12 = v7 + 74;
            }
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v13 = *v14++;
          v15 = *v16++;
          v17 = v15 == v13;
          v12 = v7 + 74;
          if ( !v17 )
            break;
          v18 -= 8;
          if ( v18 <= 8 )
            goto LABEL_4;
        }
      }
    }
  }
  if ( v92 )
  {
    if ( a4 )
    {
      v111 = *(_OWORD *)v11;
      memmove(&v112[-(v104 >> 3)], v7 + 65, v104 >> 3);
      LOBYTE(v88) = 0;
      LOBYTE(v86) = 0;
      LOBYTE(RestartKey) = 68;
      LODWORD(v12) = IppFindOrCreateLocalAddress(
                       (*v7)[1].BalancedRoot.RightChild,
                       &v111,
                       1LL,
                       v7,
                       RestartKey,
                       a5,
                       a4,
                       a3,
                       v86,
                       0LL,
                       v88,
                       0LL,
                       &v100);
      if ( (int)v12 >= 0 )
      {
        v58 = v100;
        memmove((char *)v100 + 172, v8, HIWORD((*v7)[1].BalancedRoot.RightChild->RightChild->Parent));
        IppDereferenceLocalAddress(v58);
        if ( ((_BYTE)v7[49] & 2) != 0 )
        {
          CopyPrefix(v112, v11, a3, 16LL);
          LOBYTE(v89) = 0;
          LOBYTE(v87) = 0;
          LOBYTE(RestartKeya) = 68;
          if ( (int)IppFindOrCreateLocalAddress(
                      (*v7)[1].BalancedRoot.RightChild,
                      v112,
                      2LL,
                      v7,
                      RestartKeya,
                      -1,
                      -1,
                      8 * (unsigned int)HIWORD((*v7)[1].BalancedRoot.RightChild->RightChild->Parent),
                      v87,
                      0LL,
                      v89,
                      0LL,
                      &v108) >= 0 )
            IppDereferenceLocalAddress(v108);
        }
        if ( *v11 != -2 || (LOBYTE(v12) = v11[1] & 0xC0, (_BYTE)v12 != 0xC0) )
        {
          LODWORD(v12) = IppCreateLocalTemporaryAddress((_DWORD)v11, (_DWORD)v7, (_DWORD)v58, v59, (__int64)&v107);
          if ( (int)v12 >= 0 )
          {
            memmove((void *)(v107 + 172), v8, HIWORD((*v7)[1].BalancedRoot.RightChild->RightChild->Parent));
            LOBYTE(v12) = IppDereferenceLocalAddress(v107);
          }
        }
      }
    }
  }
  return (char)v12;
}
