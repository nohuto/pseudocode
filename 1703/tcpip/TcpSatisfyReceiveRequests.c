/*
 * XREFs of TcpSatisfyReceiveRequests @ 0x1C005F680
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpSnapshotAndSatisfyReceiveRequests @ 0x1C01234C8 (TcpSnapshotAndSatisfyReceiveRequests.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C0049200 (RtlUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x1C00604BC (TcpTimerReschedule.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_ppppqpqqqq @ 0x1C01217C4 (Template_ppppqpqqqq.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     TcpUpdateReceiveRequestActivityIDFromNBL @ 0x1C01236D8 (TcpUpdateReceiveRequestActivityIDFromNBL.c)
 *     OlmNotifyReceiveComplete @ 0x1C01250D0 (OlmNotifyReceiveComplete.c)
 */

__int64 __fastcall TcpSatisfyReceiveRequests(
        PKSPIN_LOCK SpinLock,
        char a2,
        __int64 a3,
        unsigned int a4,
        __int64 **a5,
        KSPIN_LOCK **a6,
        _DWORD *a7)
{
  KSPIN_LOCK *v8; // rdi
  __int64 v9; // r12
  __int64 v10; // r15
  __int64 *v11; // rbx
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  char v15; // r12
  __int64 v16; // rsi
  char *v17; // rax
  __int64 *v18; // r15
  unsigned __int64 v19; // rcx
  char *v20; // rdx
  char v21; // si
  __int64 v22; // r15
  KSPIN_LOCK **v23; // rcx
  KSPIN_LOCK v25; // rcx
  KSPIN_LOCK v26; // r8
  KSPIN_LOCK v27; // r9
  KSPIN_LOCK v28; // rcx
  KSPIN_LOCK *v29; // rsi
  _QWORD *v30; // rax
  void (__fastcall *v31)(__int64, _DWORD *, __int64, _QWORD); // r12
  __int16 v32; // r8
  __int16 v33; // r9
  char *v34; // rdx
  char *v35; // rax
  struct _KPROCESS *v36; // rcx
  KSPIN_LOCK v37; // r8
  KSPIN_LOCK v38; // r9
  KSPIN_LOCK v39; // rcx
  __int64 *v40; // rax
  void (__fastcall *v41)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int16 v42; // r8
  __int16 v43; // r9
  char *v44; // rdx
  __int64 v45; // rax
  _DWORD **v46; // rcx
  _DWORD *v47; // rax
  struct _KPROCESS *v48; // rcx
  KSPIN_LOCK v49; // rbx
  KSPIN_LOCK *v50; // rcx
  unsigned __int64 v51; // rbx
  int v52; // ebx
  KSPIN_LOCK *v53; // rcx
  char updated; // al
  __int64 v55; // rcx
  char v56; // si
  unsigned __int64 v57; // r9
  __int16 v58; // ax
  KSPIN_LOCK *v59; // rcx
  unsigned int v60; // eax
  __int64 v61; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned int v63; // eax
  _DWORD *v64; // r10
  signed __int64 v65; // r15
  __int64 v66; // r8
  signed __int64 v67; // rdx
  unsigned int v68; // eax
  __int64 v69; // r11
  signed __int64 v70; // rdx
  _DWORD *v71; // rcx
  _DWORD *v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  unsigned int ProcessId; // eax
  int v76; // eax
  char v77; // cl
  int v78; // [rsp+30h] [rbp-D8h]
  bool v79; // [rsp+78h] [rbp-90h]
  char v80; // [rsp+79h] [rbp-8Fh]
  __int16 v81; // [rsp+7Ah] [rbp-8Eh]
  __int16 v82; // [rsp+7Ah] [rbp-8Eh]
  __int16 v83; // [rsp+7Ch] [rbp-8Ch]
  __int16 v84; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v85; // [rsp+80h] [rbp-88h]
  KSPIN_LOCK *v86; // [rsp+80h] [rbp-88h]
  __int64 v88; // [rsp+90h] [rbp-78h]
  __int64 v89; // [rsp+90h] [rbp-78h]
  char *v90; // [rsp+98h] [rbp-70h]
  _DWORD *v91; // [rsp+98h] [rbp-70h]
  unsigned int v92; // [rsp+98h] [rbp-70h]
  __int64 v93; // [rsp+A0h] [rbp-68h]
  unsigned int v94; // [rsp+A8h] [rbp-60h] BYREF
  int v95; // [rsp+ACh] [rbp-5Ch] BYREF
  unsigned int v96; // [rsp+B0h] [rbp-58h]
  __int64 v97; // [rsp+B8h] [rbp-50h]
  char *v98; // [rsp+C0h] [rbp-48h]
  KSPIN_LOCK v99; // [rsp+C8h] [rbp-40h]
  KSPIN_LOCK *v100; // [rsp+D0h] [rbp-38h]
  unsigned int v101; // [rsp+D8h] [rbp-30h]
  __int64 v102; // [rsp+E0h] [rbp-28h]
  _DWORD *v103; // [rsp+E8h] [rbp-20h]
  __int64 v104; // [rsp+F0h] [rbp-18h] BYREF
  KSPIN_LOCK v105; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v106; // [rsp+100h] [rbp-8h] BYREF
  __int64 v107; // [rsp+108h] [rbp+0h]
  _DWORD v108[4]; // [rsp+110h] [rbp+8h] BYREF
  __int16 v109; // [rsp+120h] [rbp+18h]
  __int16 v110; // [rsp+122h] [rbp+1Ah]
  int v111; // [rsp+124h] [rbp+1Ch]
  __int64 v112; // [rsp+128h] [rbp+20h]
  _DWORD v113[4]; // [rsp+130h] [rbp+28h] BYREF
  __int16 v114; // [rsp+140h] [rbp+38h]
  __int16 v115; // [rsp+142h] [rbp+3Ah]
  int v116; // [rsp+144h] [rbp+3Ch]
  __int64 v117; // [rsp+148h] [rbp+40h]
  KSPIN_LOCK **v118; // [rsp+150h] [rbp+48h]
  _DWORD v119[6]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v120[16]; // [rsp+170h] [rbp+68h] BYREF
  __int16 v121; // [rsp+180h] [rbp+78h]
  __int16 v122; // [rsp+182h] [rbp+7Ah]
  int v123; // [rsp+184h] [rbp+7Ch]
  __int64 v124; // [rsp+188h] [rbp+80h]
  _DWORD v125[6]; // [rsp+190h] [rbp+88h] BYREF
  _BYTE v126[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int16 v127; // [rsp+1B8h] [rbp+B0h]
  __int16 v128; // [rsp+1BAh] [rbp+B2h]
  int v129; // [rsp+1BCh] [rbp+B4h]
  __int64 v130; // [rsp+1C0h] [rbp+B8h]
  _QWORD v131[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v132[2]; // [rsp+1D8h] [rbp+D0h] BYREF

  v8 = *a6;
  v9 = 0LL;
  v10 = 0LL;
  v101 = a4;
  v102 = a3;
  v11 = *a5;
  *a7 = 2;
  v118 = a6;
  v103 = a7;
  v93 = 0LL;
  v88 = 0LL;
  v97 = 0LL;
  v80 = 0;
  v96 = 1547;
  while ( 1 )
  {
    if ( (v8[2] & 4) != 0 )
    {
      v13 = -1LL;
LABEL_90:
      v93 = *(unsigned int *)(v11[1] + 24) + v9;
      v15 = 0;
      v79 = 0;
      goto LABEL_11;
    }
    v12 = v11[1];
    v13 = v8[5] - v8[6];
    if ( *(unsigned int *)(v12 + 24) < v13 )
      v13 = *(unsigned int *)(v12 + 24);
    if ( v13 == -1LL )
      goto LABEL_90;
    if ( v13 )
    {
      v104 = *(_QWORD *)(v12 + 8);
      v94 = *(_DWORD *)(v12 + 16);
      v105 = v8[3];
      v95 = *((_DWORD *)v8 + 8);
      LOBYTE(v78) = (v11[18] & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v104, &v94, &v105, &v95, v13, v78, &v106);
      NetioAdvanceToLocationInNetBuffer(v11[1], (unsigned int)v106, v104, v94);
      v8[3] = v105;
      *((_DWORD *)v8 + 8) = v95;
      v14 = v106;
      v8[6] += v106;
      v93 = v14 + v9;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpUpdateReceiveRequestActivityIDFromNBL(v11, v8);
    }
    if ( v8[6] == v8[5] )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      v15 = 1;
      v79 = 0;
      *v103 = 1;
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v131[0] = SpinLock;
        v131[1] = 0LL;
        Template_ppppqpqqqq(
          0,
          (unsigned int)&TCP_DELIVERY_SATISFIED,
          (unsigned int)v131,
          (_DWORD)SpinLock,
          v102,
          (char)v8,
          v8[6],
          0,
          v8[5],
          0,
          0,
          1,
          *((_DWORD *)SpinLock + 86));
      }
      v37 = v8[6];
      v38 = v8[7];
      v10 += v37;
      v39 = v8[1];
      v100 = (KSPIN_LOCK *)v8[9];
      v97 += v8[5];
      v88 = v10;
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD, KSPIN_LOCK, KSPIN_LOCK))*v8)(v39, 0LL, v37, v38);
      v40 = (__int64 *)SpinLock[3];
      v41 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01E4DC0;
      v42 = *((_WORD *)SpinLock + 57);
      v43 = *((_WORD *)SpinLock + 56);
      v44 = (char *)v40[2];
      v45 = *v40;
      v82 = v42;
      v84 = v43;
      v98 = v44;
      v46 = *(_DWORD ***)(v45 + 16);
      v85 = 1547;
      v107 = qword_1C01E4DC0;
      v47 = *v46;
      v99 = v8[6];
      v48 = (struct _KPROCESS *)SpinLock[79];
      v91 = v47;
      if ( qword_1C01E4DC0 )
      {
        if ( *((_WORD *)SpinLock + 309) == 2 )
        {
          if ( v48 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v48);
            v41 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v107;
            v44 = v98;
            v42 = v82;
            v43 = v84;
            v108[0] = ProcessId;
            v47 = v91;
          }
          else
          {
            v108[0] = 0;
          }
          v108[3] = *v47;
          v76 = *(_DWORD *)v44;
          v72 = v108;
          v108[2] = v76;
          v108[1] = v99;
          v73 = 1547LL;
          v109 = v42;
          v110 = v43;
          v74 = 32LL;
          v112 = 0LL;
          v111 = 0;
        }
        else
        {
          if ( dword_1C01E4A70 == 6 )
            v85 = 1563;
          if ( v48 )
          {
            v68 = (unsigned int)PsGetProcessId(v48);
            v41 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v107;
            v44 = v98;
            v42 = v82;
            v43 = v84;
            v119[0] = v68;
          }
          else
          {
            v119[0] = 0;
          }
          v69 = 4LL;
          v119[1] = v99;
          v70 = v44 - v120;
          v71 = v120;
          do
          {
            *v71 = *(_DWORD *)((char *)v71 + (char *)v91 - v120);
            *(v71 - 4) = *(_DWORD *)((char *)v71 + v70);
            ++v71;
            --v69;
          }
          while ( v69 );
          v72 = v119;
          v73 = v85;
          v121 = v42;
          v74 = 56LL;
          v124 = 0LL;
          v123 = 0;
          v122 = v43;
        }
        v41(v73, v72, v74, 0LL);
      }
      FsbFree(v8);
      v8 = v100;
      if ( !v100 )
        v80 = 1;
      KeAcquireSpinLockAtDpcLevel(SpinLock);
    }
    else
    {
      v15 = 0;
      v79 = (v8[2] & 8) != 0 || *((_DWORD *)v11 + 34) < 0;
    }
LABEL_11:
    if ( !*(_DWORD *)(v11[1] + 24) || v13 == -1LL )
      break;
LABEL_43:
    if ( v80 )
      goto LABEL_20;
    v9 = v93;
  }
  v16 = v101;
  v17 = (char *)qword_1C01E5298;
  v18 = (__int64 *)*v11;
  v19 = (unsigned __int64)v101 << 6;
  *v11 = 0LL;
  v20 = &v17[v19];
  if ( *(_QWORD *)&v17[v19 + 40] )
    **(_QWORD **)&v17[v19 + 48] = v11;
  else
    *(_QWORD *)&v17[v19 + 40] = v11;
  *((_QWORD *)v20 + 6) = v11;
  if ( !*(_DWORD *)v20 )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v49 = MEMORY[0xFFFFF78000000008];
      v50 = &TimerTable[51 * v16];
      v100 = v50;
      if ( MEMORY[0xFFFFF78000000008] != v50[3] )
      {
        v61 = TcpConvertPerformanceCounterToMicroseconds(v50, MEMORY[0xFFFFF78000000008]);
        v50 = v100;
        v100[2] = v61;
        v50[3] = v49;
      }
      v51 = v50[2];
    }
    else
    {
      v51 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v52 = v51 / 0x3E8 + 10;
    if ( !v52 )
      v52 = 1;
    v86 = &TimerTable[51 * v16];
    KeAcquireSpinLockAtDpcLevel(v86);
    v53 = v86;
    if ( (v86[1] & 8) == 0 )
      goto LABEL_57;
    v100 = (KSPIN_LOCK *)((char *)v86 + 348);
    updated = RtlUpdateNextExpirationTick((int *)v86 + 87, v52);
    LODWORD(v55) = HIDWORD(KeGetPcr()[1].LockArray);
    v56 = updated;
    v57 = TcpQueryMicrosecondCount(v55, 0LL) / 0x3E8uLL;
    v92 = v57;
    if ( v56 )
    {
      v53 = v86;
    }
    else
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      LODWORD(v57) = v92;
      v53 = v86;
      if ( (__int64)(10000 * (v52 - (unsigned __int64)v92)) >= (__int64)(v86[19] - v86[20] - UnbiasedInterruptTime) )
        goto LABEL_57;
      ++*((_DWORD *)v86 + 42);
    }
    v58 = *((_WORD *)v53 + 4);
    if ( (v58 & 2) == 0 )
    {
      if ( (v58 & 4) != 0 )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_57;
        }
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
          (unsigned int)(((char *)v86 - (char *)TimerTable) / 408),
          v57);
      }
      else
      {
        *((_WORD *)v53 + 4) = v58 | 4;
        v59 = v100;
        *(_DWORD *)v100 = v57 + 10;
        if ( (_DWORD)v57 == -10 )
          *(_DWORD *)v59 = 1;
        TcpTimerReschedule(v86, (unsigned int)v57);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        {
          v53 = v86;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            goto LABEL_57;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
            ((char *)v86 - (char *)TimerTable) / 408,
            v92);
        }
      }
      v53 = v86;
    }
LABEL_57:
    KeReleaseSpinLockFromDpcLevel(v53);
  }
  v11 = v18;
  if ( v18 )
  {
    v10 = v88;
    goto LABEL_43;
  }
  if ( v15 )
    goto LABEL_20;
  v21 = v102;
  if ( (*((_DWORD *)SpinLock + 29) & 0x20000000) == 0 && v102 != SpinLock[60] && (v8[2] & 6) != 0 )
    goto LABEL_20;
  if ( !v79 && (*((_DWORD *)SpinLock + 29) & 0x20000000) == 0 && v102 != SpinLock[60] && !a2 )
  {
    *v103 = 0;
    *((_DWORD *)v8 + 16) &= ~2u;
LABEL_20:
    v22 = v88;
    goto LABEL_21;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  *v103 = 1;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v77 = *((_BYTE *)SpinLock + 119);
    v132[0] = SpinLock;
    v132[1] = 0LL;
    Template_ppppqpqqqq(
      v77 & 1,
      (unsigned int)&TCP_DELIVERY_SATISFIED,
      (unsigned int)v132,
      (_DWORD)SpinLock,
      v21,
      (char)v8,
      v8[6],
      0,
      v8[5],
      0,
      v77 & 1,
      0,
      *((_DWORD *)SpinLock + 86));
  }
  v26 = v8[6];
  v27 = v8[7];
  v22 = v26 + v88;
  v28 = v8[1];
  v29 = (KSPIN_LOCK *)v8[9];
  v97 += v8[5];
  v89 = v26 + v88;
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD, KSPIN_LOCK, KSPIN_LOCK))*v8)(v28, 0LL, v26, v27);
  v30 = (_QWORD *)SpinLock[3];
  v31 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01E4DC0;
  v32 = *((_WORD *)SpinLock + 57);
  v33 = *((_WORD *)SpinLock + 56);
  v34 = (char *)v30[2];
  v81 = v32;
  v83 = v33;
  v90 = v34;
  v35 = **(char ***)(*v30 + 16LL);
  v99 = v8[6];
  v36 = (struct _KPROCESS *)SpinLock[79];
  v98 = v35;
  if ( qword_1C01E4DC0 )
  {
    if ( *((_WORD *)SpinLock + 309) == 2 )
    {
      if ( v36 )
      {
        v60 = (unsigned int)PsGetProcessId(v36);
        v34 = v90;
        v32 = v81;
        v33 = v83;
        v113[0] = v60;
        v35 = v98;
      }
      else
      {
        v113[0] = 0;
      }
      v113[3] = *(_DWORD *)v35;
      v113[2] = *(_DWORD *)v34;
      v114 = v32;
      v113[1] = v99;
      v115 = v33;
      v117 = 0LL;
      v116 = 0;
      v31(1547LL, v113, 32LL, 0LL);
    }
    else
    {
      if ( dword_1C01E4A70 == 6 )
        v96 = 1563;
      if ( v36 )
      {
        v63 = (unsigned int)PsGetProcessId(v36);
        v34 = v90;
        v33 = v83;
        v125[0] = v63;
      }
      else
      {
        v125[0] = 0;
      }
      v64 = v126;
      v65 = v98 - v126;
      v125[1] = v99;
      v66 = 4LL;
      v67 = v34 - v126;
      do
      {
        *v64 = *(_DWORD *)((char *)v64 + v65);
        *(v64 - 4) = *(_DWORD *)((char *)v64 + v67);
        ++v64;
        --v66;
      }
      while ( v66 );
      v127 = v81;
      v128 = v33;
      v130 = 0LL;
      v129 = 0;
      v31(v96, v125, 56LL, 0LL);
      v22 = v89;
    }
  }
  FsbFree(v8);
  v8 = v29;
  KeAcquireSpinLockAtDpcLevel(SpinLock);
LABEL_21:
  v23 = v118;
  *a5 = v11;
  *v23 = v8;
  if ( v22 )
  {
    v25 = SpinLock[87];
    if ( !v25 || (*(_DWORD *)(v25 + 80) & 2) == 0 )
    {
      OlmNotifyReceiveComplete(SpinLock);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
    }
  }
  return v93;
}
