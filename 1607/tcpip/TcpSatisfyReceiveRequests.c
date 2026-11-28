/*
 * XREFs of TcpSatisfyReceiveRequests @ 0x1C00022E0
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0045C70 (TcpDeliverDataToClient.c)
 *     TcpSnapshotAndSatisfyReceiveRequests @ 0x1C0124058 (TcpSnapshotAndSatisfyReceiveRequests.c)
 * Callees:
 *     TcpTimerReschedule @ 0x1C0002A40 (TcpTimerReschedule.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     RtlUpdateNextExpirationTick @ 0x1C002509C (RtlUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_ppppqpqqqq @ 0x1C0122508 (Template_ppppqpqqqq.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     TcpUpdateReceiveRequestActivityIDFromNBL @ 0x1C01241EC (TcpUpdateReceiveRequestActivityIDFromNBL.c)
 *     OlmNotifyReceiveComplete @ 0x1C0125D0C (OlmNotifyReceiveComplete.c)
 */

__int64 __fastcall TcpSatisfyReceiveRequests(
        _WORD *SpinLock,
        char a2,
        __int64 a3,
        unsigned int a4,
        __int64 **a5,
        __int64 *a6,
        _DWORD *a7)
{
  PKSPIN_LOCK v7; // r14
  __int64 *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  char v14; // r15
  char *v15; // rax
  __int64 *v16; // r14
  unsigned __int64 v17; // rdx
  KSPIN_LOCK *v18; // rsi
  char v19; // r14
  __int64 v20; // r15
  KSPIN_LOCK v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r14
  _QWORD *v27; // rax
  void (__fastcall *v28)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int16 v29; // r8
  __int16 v30; // r9
  char *v31; // rdx
  _DWORD **v32; // rcx
  _DWORD *v33; // rax
  struct _KPROCESS *v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // r14
  void (__fastcall *v39)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int64 *v40; // rax
  __int16 v41; // r9
  __int16 v42; // r11
  _DWORD *v43; // r8
  __int64 v44; // rax
  _DWORD *v45; // rax
  struct _KPROCESS *v46; // rcx
  KSPIN_LOCK v47; // rbx
  KSPIN_LOCK *v48; // rcx
  unsigned __int64 v49; // rbx
  int v50; // ebx
  KSPIN_LOCK *v51; // rcx
  unsigned int v52; // eax
  char updated; // al
  __int64 v54; // rcx
  char v55; // si
  unsigned __int64 v56; // r9
  ULONGLONG UnbiasedInterruptTime; // rax
  __int16 v58; // ax
  __int64 v59; // rax
  unsigned int ProcessId; // eax
  int v61; // eax
  unsigned int v62; // eax
  _DWORD *v63; // rdx
  __int64 v64; // rcx
  signed __int64 v65; // r8
  char v66; // cl
  int v67; // eax
  unsigned int v68; // eax
  _DWORD *v69; // r11
  signed __int64 v70; // rsi
  __int64 v71; // r10
  signed __int64 v72; // rdx
  int v73; // [rsp+30h] [rbp-D8h]
  bool v74; // [rsp+78h] [rbp-90h]
  char v75; // [rsp+79h] [rbp-8Fh]
  __int16 v76; // [rsp+7Ah] [rbp-8Eh]
  __int16 v77; // [rsp+7Ah] [rbp-8Eh]
  __int16 v78; // [rsp+7Ch] [rbp-8Ch]
  __int16 v79; // [rsp+7Ch] [rbp-8Ch]
  KSPIN_LOCK *v80; // [rsp+80h] [rbp-88h]
  unsigned int v81; // [rsp+80h] [rbp-88h]
  char *v83; // [rsp+90h] [rbp-78h]
  void (__fastcall *v84)(__int64, _DWORD *, __int64, _QWORD); // [rsp+90h] [rbp-78h]
  KSPIN_LOCK *v85; // [rsp+90h] [rbp-78h]
  unsigned int v86; // [rsp+90h] [rbp-78h]
  unsigned int v88; // [rsp+98h] [rbp-70h]
  __int64 v89; // [rsp+A0h] [rbp-68h]
  __int64 v90; // [rsp+A8h] [rbp-60h]
  _DWORD *v91; // [rsp+A8h] [rbp-60h]
  _DWORD *v92; // [rsp+A8h] [rbp-60h]
  __int64 v94; // [rsp+B8h] [rbp-50h]
  unsigned int v95; // [rsp+C0h] [rbp-48h] BYREF
  int v96; // [rsp+C4h] [rbp-44h] BYREF
  __int64 v97; // [rsp+C8h] [rbp-40h]
  _DWORD *v98; // [rsp+D0h] [rbp-38h]
  _DWORD *v99; // [rsp+D8h] [rbp-30h]
  __int64 v100; // [rsp+E0h] [rbp-28h]
  _DWORD *v101; // [rsp+E8h] [rbp-20h]
  __int64 v102; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v103; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v104; // [rsp+100h] [rbp-8h] BYREF
  _DWORD v105[4]; // [rsp+108h] [rbp+0h] BYREF
  __int16 v106; // [rsp+118h] [rbp+10h]
  __int16 v107; // [rsp+11Ah] [rbp+12h]
  int v108; // [rsp+11Ch] [rbp+14h]
  __int64 v109; // [rsp+120h] [rbp+18h]
  _DWORD v110[4]; // [rsp+128h] [rbp+20h] BYREF
  __int16 v111; // [rsp+138h] [rbp+30h]
  __int16 v112; // [rsp+13Ah] [rbp+32h]
  int v113; // [rsp+13Ch] [rbp+34h]
  __int64 v114; // [rsp+140h] [rbp+38h]
  _DWORD v115[6]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v116[16]; // [rsp+160h] [rbp+58h] BYREF
  __int16 v117; // [rsp+170h] [rbp+68h]
  __int16 v118; // [rsp+172h] [rbp+6Ah]
  int v119; // [rsp+174h] [rbp+6Ch]
  __int64 v120; // [rsp+178h] [rbp+70h]
  _DWORD v121[6]; // [rsp+180h] [rbp+78h] BYREF
  _BYTE v122[16]; // [rsp+198h] [rbp+90h] BYREF
  __int16 v123; // [rsp+1A8h] [rbp+A0h]
  __int16 v124; // [rsp+1AAh] [rbp+A2h]
  int v125; // [rsp+1ACh] [rbp+A4h]
  __int64 v126; // [rsp+1B0h] [rbp+A8h]
  _QWORD v127[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v128[2]; // [rsp+1C8h] [rbp+C0h] BYREF

  v7 = (PKSPIN_LOCK)SpinLock;
  v8 = *a5;
  v9 = *a6;
  v10 = 0LL;
  *a7 = 2;
  v100 = a3;
  v101 = a7;
  v94 = 0LL;
  v89 = 0LL;
  v97 = 0LL;
  v75 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(v9 + 16) & 4) != 0 )
    {
      v12 = -1LL;
LABEL_78:
      v94 = *(unsigned int *)(v8[1] + 24) + v10;
      v14 = 0;
      v74 = 0;
      goto LABEL_11;
    }
    v11 = v8[1];
    v12 = *(_QWORD *)(v9 + 40) - *(_QWORD *)(v9 + 48);
    if ( *(unsigned int *)(v11 + 24) < v12 )
      v12 = *(unsigned int *)(v11 + 24);
    if ( v12 == -1LL )
      goto LABEL_78;
    if ( v12 )
    {
      v102 = *(_QWORD *)(v11 + 8);
      v95 = *(_DWORD *)(v11 + 16);
      v103 = *(_QWORD *)(v9 + 24);
      v96 = *(_DWORD *)(v9 + 32);
      LOBYTE(v73) = (v8[18] & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v102, &v95, &v103, &v96, v12, v73, &v104);
      NetioAdvanceToLocationInNetBuffer(v8[1], (unsigned int)v104, v102, v95);
      *(_QWORD *)(v9 + 24) = v103;
      *(_DWORD *)(v9 + 32) = v96;
      v13 = v104;
      *(_QWORD *)(v9 + 48) += v104;
      v94 = v13 + v10;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpUpdateReceiveRequestActivityIDFromNBL(v8, v9);
    }
    if ( *(_QWORD *)(v9 + 48) == *(_QWORD *)(v9 + 40) )
    {
      KeReleaseSpinLockFromDpcLevel(v7);
      v14 = 1;
      v74 = 0;
      *v101 = 1;
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 293) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v127[0] = v7;
        v127[1] = 0LL;
        Template_ppppqpqqqq(
          0,
          (unsigned int)&TCP_DELIVERY_SATISFIED,
          (unsigned int)v127,
          (_DWORD)v7,
          v100,
          v9,
          *(_QWORD *)(v9 + 48),
          0,
          *(_QWORD *)(v9 + 40),
          0,
          0,
          1,
          *((_DWORD *)v7 + 79));
      }
      v35 = *(_QWORD *)(v9 + 48);
      v36 = *(_QWORD *)(v9 + 56);
      v37 = *(_QWORD *)(v9 + 8);
      v38 = *(_QWORD *)(v9 + 72);
      v89 += v35;
      v97 += *(_QWORD *)(v9 + 40);
      (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))v9)(v37, 0LL, v35, v36);
      v39 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01CFD80;
      v84 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01CFD80;
      v40 = (__int64 *)*((_QWORD *)SpinLock + 3);
      v41 = SpinLock[57];
      v42 = SpinLock[56];
      v77 = v41;
      v43 = (_DWORD *)v40[2];
      v44 = *v40;
      v79 = v42;
      v98 = v43;
      v45 = **(_DWORD ***)(v44 + 16);
      v99 = *(_DWORD **)(v9 + 48);
      v46 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 76);
      v91 = v45;
      if ( qword_1C01CFD80 )
      {
        if ( SpinLock[297] == 2 )
        {
          if ( v46 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v46);
            v39 = v84;
            v43 = v98;
            v41 = v77;
            v42 = v79;
            v105[0] = ProcessId;
            v45 = v91;
          }
          else
          {
            v105[0] = 0;
          }
          v105[3] = *v45;
          v105[2] = *v43;
          v105[1] = (_DWORD)v99;
          v109 = 0LL;
          v108 = 0;
          v107 = v42;
          v106 = v41;
          v39(1547LL, v105, 32LL, 0LL);
        }
        else
        {
          v61 = 1547;
          if ( dword_1C01CFA30 == 6 )
            v61 = 1563;
          v81 = v61;
          if ( v46 )
          {
            v62 = (unsigned int)PsGetProcessId(v46);
            v43 = v98;
            v41 = v77;
            v42 = v79;
            v115[0] = v62;
          }
          else
          {
            v115[0] = 0;
          }
          v63 = v116;
          v115[1] = (_DWORD)v99;
          v64 = 4LL;
          v65 = (char *)v43 - v116;
          do
          {
            *v63 = *(_DWORD *)((char *)v63 + (char *)v91 - v116);
            *(v63 - 4) = *(_DWORD *)((char *)v63 + v65);
            ++v63;
            --v64;
          }
          while ( v64 );
          v118 = v42;
          v120 = 0LL;
          v119 = 0;
          v117 = v41;
          v84(v81, v115, 56LL, 0LL);
        }
      }
      FsbFree(v9);
      v9 = v38;
      if ( !v38 )
        v75 = 1;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      v14 = 0;
      v74 = (*(_BYTE *)(v9 + 16) & 8) != 0 || *((_DWORD *)v8 + 34) < 0;
    }
LABEL_11:
    if ( !*(_DWORD *)(v8[1] + 24) || v12 == -1LL )
      break;
LABEL_42:
    if ( v75 )
      goto LABEL_20;
    v7 = (PKSPIN_LOCK)SpinLock;
    v10 = v94;
  }
  v15 = (char *)qword_1C01D01E0;
  v16 = (__int64 *)*v8;
  v17 = (unsigned __int64)a4 << 6;
  *v8 = 0LL;
  if ( *(_QWORD *)&v15[v17 + 40] )
    **(_QWORD **)&v15[v17 + 48] = v8;
  else
    *(_QWORD *)&v15[v17 + 40] = v8;
  *(_QWORD *)&v15[v17 + 48] = v8;
  if ( !*(_DWORD *)((char *)qword_1C01D01E0 + v17) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v47 = MEMORY[0xFFFFF78000000008];
      v48 = &TimerTable[51 * a4];
      v85 = v48;
      if ( MEMORY[0xFFFFF78000000008] != v48[3] )
      {
        v59 = TcpConvertPerformanceCounterToMicroseconds(v48, MEMORY[0xFFFFF78000000008]);
        v48 = v85;
        v85[2] = v59;
        v85[3] = v47;
      }
      v49 = v48[2];
    }
    else
    {
      v49 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v50 = v49 / 0x3E8 + 10;
    if ( !v50 )
      v50 = 1;
    v80 = &TimerTable[51 * a4];
    KeAcquireSpinLockAtDpcLevel(v80);
    v51 = v80;
    if ( (v80[1] & 8) == 0 )
      goto LABEL_56;
    v92 = (_DWORD *)v80 + 87;
    updated = RtlUpdateNextExpirationTick((char *)v80 + 348, (unsigned int)v50);
    LODWORD(v54) = HIDWORD(KeGetPcr()[1].LockArray);
    v55 = updated;
    v56 = TcpQueryMicrosecondCount(v54, 0LL) / 0x3E8uLL;
    v86 = v56;
    if ( v55 )
    {
      v51 = v80;
    }
    else
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      LODWORD(v56) = v86;
      v51 = v80;
      if ( (__int64)(10000 * (v50 - (unsigned __int64)v86)) >= (__int64)(v80[19] - v80[20] - UnbiasedInterruptTime) )
        goto LABEL_56;
      ++*((_DWORD *)v80 + 42);
    }
    v58 = *((_WORD *)v51 + 4);
    if ( (v58 & 2) == 0 )
    {
      if ( (v58 & 4) != 0 )
      {
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_56;
        }
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
          (unsigned int)(((char *)v80 - (char *)TimerTable) / 408),
          v56);
      }
      else
      {
        *((_WORD *)v51 + 4) = v58 | 4;
        *v92 = v56 + 10;
        if ( (_DWORD)v56 == -10 )
          *v92 = 1;
        TcpTimerReschedule(v80, (unsigned int)v56);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
        {
          v51 = v80;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            goto LABEL_56;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
            ((char *)v80 - (char *)TimerTable) / 408,
            v86);
        }
      }
      v51 = v80;
    }
LABEL_56:
    KeReleaseSpinLockFromDpcLevel(v51);
  }
  v8 = v16;
  if ( v16 )
    goto LABEL_42;
  if ( v14 )
    goto LABEL_20;
  v18 = (KSPIN_LOCK *)SpinLock;
  v19 = v100;
  if ( ((*((_DWORD *)SpinLock + 29) >> 29) & 1) == 0
    && v100 != *((_QWORD *)SpinLock + 56)
    && (*(_DWORD *)(v9 + 16) & 6) != 0 )
  {
    goto LABEL_20;
  }
  if ( !v74 && ((*((_DWORD *)SpinLock + 29) >> 29) & 1) == 0 && v100 != *((_QWORD *)SpinLock + 56) && !a2 )
  {
    *v101 = 0;
    *(_DWORD *)(v9 + 64) &= ~2u;
LABEL_20:
    v20 = v89;
    goto LABEL_21;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  *v101 = 1;
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[293] & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v66 = *((_BYTE *)SpinLock + 119);
    v128[0] = SpinLock;
    v128[1] = 0LL;
    Template_ppppqpqqqq(
      v66 & 1,
      (unsigned int)&TCP_DELIVERY_SATISFIED,
      (unsigned int)v128,
      (_DWORD)SpinLock,
      v19,
      v9,
      *(_QWORD *)(v9 + 48),
      0,
      *(_QWORD *)(v9 + 40),
      0,
      v66 & 1,
      0,
      *((_DWORD *)SpinLock + 79));
  }
  v23 = *(_QWORD *)(v9 + 48);
  v24 = *(_QWORD *)(v9 + 56);
  v20 = v23 + v89;
  v25 = *(_QWORD *)(v9 + 8);
  v26 = *(_QWORD *)(v9 + 72);
  v97 += *(_QWORD *)(v9 + 40);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))v9)(v25, 0LL, v23, v24);
  v27 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v28 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01CFD80;
  v29 = SpinLock[57];
  v30 = SpinLock[56];
  v31 = (char *)v27[2];
  v78 = v29;
  v76 = v30;
  v83 = v31;
  v32 = *(_DWORD ***)(*v27 + 16LL);
  v98 = (_DWORD *)qword_1C01CFD80;
  v33 = *v32;
  v90 = *(_QWORD *)(v9 + 48);
  v34 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 76);
  v99 = v33;
  if ( qword_1C01CFD80 )
  {
    if ( SpinLock[297] == 2 )
    {
      if ( v34 )
      {
        v52 = (unsigned int)PsGetProcessId(v34);
        v28 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v98;
        v31 = v83;
        v29 = v78;
        v30 = v76;
        v110[0] = v52;
        v33 = v99;
      }
      else
      {
        v110[0] = 0;
      }
      v110[3] = *v33;
      v110[2] = *(_DWORD *)v31;
      v111 = v29;
      v110[1] = v90;
      v112 = v30;
      v114 = 0LL;
      v113 = 0;
      v28(1547LL, v110, 32LL, 0LL);
    }
    else
    {
      v67 = 1547;
      if ( dword_1C01CFA30 == 6 )
        v67 = 1563;
      v88 = v67;
      if ( v34 )
      {
        v68 = (unsigned int)PsGetProcessId(v34);
        v31 = v83;
        v29 = v78;
        v30 = v76;
        v121[0] = v68;
      }
      else
      {
        v121[0] = 0;
      }
      v69 = v122;
      v70 = (char *)v99 - v122;
      v121[1] = v90;
      v71 = 4LL;
      v72 = v31 - v122;
      do
      {
        *v69 = *(_DWORD *)((char *)v69 + v70);
        *(v69 - 4) = *(_DWORD *)((char *)v69 + v72);
        ++v69;
        --v71;
      }
      while ( v71 );
      v124 = v30;
      v126 = 0LL;
      v125 = 0;
      v123 = v29;
      ((void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v98)(v88, v121, 56LL, 0LL);
      v18 = (KSPIN_LOCK *)SpinLock;
    }
  }
  FsbFree(v9);
  v9 = v26;
  KeAcquireSpinLockAtDpcLevel(v18);
LABEL_21:
  *a5 = v8;
  *a6 = v9;
  if ( v20 )
  {
    v22 = *((_QWORD *)SpinLock + 84);
    if ( !v22 || (*(_DWORD *)(v22 + 80) & 2) == 0 )
    {
      OlmNotifyReceiveComplete((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
  return v94;
}
