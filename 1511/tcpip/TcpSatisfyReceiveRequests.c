/*
 * XREFs of TcpSatisfyReceiveRequests @ 0x1C0045460
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C00446C0 (TcpDeliverDataToClient.c)
 *     TcpSnapshotAndSatisfyReceiveRequests @ 0x1C011DCB8 (TcpSnapshotAndSatisfyReceiveRequests.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     RtlUpdateNextExpirationTick @ 0x1C002D230 (RtlUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x1C0060260 (TcpTimerReschedule.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_ppppqpqqqq @ 0x1C011C27C (Template_ppppqpqqqq.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     TcpUpdateReceiveRequestActivityIDFromNBL @ 0x1C011DE50 (TcpUpdateReceiveRequestActivityIDFromNBL.c)
 *     OlmNotifyReceiveComplete @ 0x1C011F73C (OlmNotifyReceiveComplete.c)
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
  __int64 *v16; // rsi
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
  KSPIN_LOCK *v51; // r14
  __int16 v52; // ax
  unsigned __int64 v53; // rbx
  unsigned __int64 v54; // rax
  unsigned int ProcessId; // eax
  int v56; // eax
  unsigned int v57; // eax
  _DWORD *v58; // rdx
  signed __int64 v59; // r10
  __int64 v60; // rcx
  signed __int64 v61; // r8
  char v62; // cl
  unsigned int v63; // eax
  int v64; // eax
  unsigned int v65; // eax
  _DWORD *v66; // r11
  signed __int64 v67; // rsi
  __int64 v68; // r10
  signed __int64 v69; // rdx
  int v70; // [rsp+30h] [rbp-D8h]
  bool v71; // [rsp+78h] [rbp-90h]
  char v72; // [rsp+79h] [rbp-8Fh]
  __int16 v73; // [rsp+7Ah] [rbp-8Eh]
  __int16 v74; // [rsp+7Ah] [rbp-8Eh]
  __int16 v75; // [rsp+7Ch] [rbp-8Ch]
  __int16 v76; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v79; // [rsp+80h] [rbp-88h]
  __int64 v80; // [rsp+88h] [rbp-80h]
  char *v81; // [rsp+90h] [rbp-78h]
  void (__fastcall *v82)(__int64, _DWORD *, __int64, _QWORD); // [rsp+90h] [rbp-78h]
  KSPIN_LOCK *v83; // [rsp+90h] [rbp-78h]
  __int64 v84; // [rsp+98h] [rbp-70h]
  unsigned int v86; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD *v87; // [rsp+B0h] [rbp-58h]
  __int64 v88; // [rsp+B8h] [rbp-50h]
  _DWORD *v89; // [rsp+C0h] [rbp-48h]
  int v90; // [rsp+C8h] [rbp-40h] BYREF
  _DWORD *v91; // [rsp+D0h] [rbp-38h]
  __int64 v92; // [rsp+D8h] [rbp-30h]
  _DWORD *v93; // [rsp+E0h] [rbp-28h]
  unsigned int v94; // [rsp+E8h] [rbp-20h]
  __int64 v95; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v96; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v97; // [rsp+100h] [rbp-8h] BYREF
  _DWORD v98[4]; // [rsp+108h] [rbp+0h] BYREF
  __int16 v99; // [rsp+118h] [rbp+10h]
  __int16 v100; // [rsp+11Ah] [rbp+12h]
  int v101; // [rsp+11Ch] [rbp+14h]
  __int64 v102; // [rsp+120h] [rbp+18h]
  _DWORD v103[4]; // [rsp+128h] [rbp+20h] BYREF
  __int16 v104; // [rsp+138h] [rbp+30h]
  __int16 v105; // [rsp+13Ah] [rbp+32h]
  int v106; // [rsp+13Ch] [rbp+34h]
  __int64 v107; // [rsp+140h] [rbp+38h]
  _DWORD v108[6]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v109[16]; // [rsp+160h] [rbp+58h] BYREF
  __int16 v110; // [rsp+170h] [rbp+68h]
  __int16 v111; // [rsp+172h] [rbp+6Ah]
  int v112; // [rsp+174h] [rbp+6Ch]
  __int64 v113; // [rsp+178h] [rbp+70h]
  _DWORD v114[6]; // [rsp+180h] [rbp+78h] BYREF
  _BYTE v115[16]; // [rsp+198h] [rbp+90h] BYREF
  __int16 v116; // [rsp+1A8h] [rbp+A0h]
  __int16 v117; // [rsp+1AAh] [rbp+A2h]
  int v118; // [rsp+1ACh] [rbp+A4h]
  __int64 v119; // [rsp+1B0h] [rbp+A8h]
  _QWORD v120[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v121[2]; // [rsp+1C8h] [rbp+C0h] BYREF

  v7 = (PKSPIN_LOCK)SpinLock;
  v8 = *a5;
  v9 = *a6;
  v10 = 0LL;
  *a7 = 2;
  v92 = a3;
  v93 = a7;
  v84 = 0LL;
  v80 = 0LL;
  v88 = 0LL;
  v72 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(v9 + 16) & 4) != 0 )
    {
      v12 = -1LL;
LABEL_66:
      v84 = *(unsigned int *)(v8[1] + 24) + v10;
      v14 = 0;
      v71 = 0;
      goto LABEL_11;
    }
    v11 = v8[1];
    v12 = *(_QWORD *)(v9 + 40) - *(_QWORD *)(v9 + 48);
    if ( *(unsigned int *)(v11 + 24) < v12 )
      v12 = *(unsigned int *)(v11 + 24);
    if ( v12 == -1LL )
      goto LABEL_66;
    if ( v12 )
    {
      v97 = *(_QWORD *)(v11 + 8);
      v86 = *(_DWORD *)(v11 + 16);
      v95 = *(_QWORD *)(v9 + 24);
      v90 = *(_DWORD *)(v9 + 32);
      LOBYTE(v70) = (v8[18] & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v97, &v86, &v95, &v90, v12, v70, &v96);
      NetioAdvanceToLocationInNetBuffer(v8[1], (unsigned int)v96, v97, v86);
      *(_QWORD *)(v9 + 24) = v95;
      *(_DWORD *)(v9 + 32) = v90;
      v13 = v96;
      *(_QWORD *)(v9 + 48) += v96;
      v84 = v13 + v10;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpUpdateReceiveRequestActivityIDFromNBL(v8, v9);
    }
    if ( *(_QWORD *)(v9 + 48) == *(_QWORD *)(v9 + 40) )
    {
      KeReleaseSpinLockFromDpcLevel(v7);
      v14 = 1;
      v71 = 0;
      *v93 = 1;
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v7 + 289) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v120[0] = v7;
        v120[1] = 0LL;
        Template_ppppqpqqqq(
          0,
          (unsigned int)&TCP_DELIVERY_SATISFIED,
          (unsigned int)v120,
          (_DWORD)v7,
          v92,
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
      v80 += v35;
      v88 += *(_QWORD *)(v9 + 40);
      (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))v9)(v37, 0LL, v35, v36);
      v39 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01BEAA0;
      v82 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01BEAA0;
      v40 = (__int64 *)*((_QWORD *)SpinLock + 3);
      v41 = SpinLock[57];
      v42 = SpinLock[56];
      v76 = v41;
      v43 = (_DWORD *)v40[2];
      v44 = *v40;
      v74 = v42;
      v87 = v43;
      v45 = **(_DWORD ***)(v44 + 16);
      v89 = *(_DWORD **)(v9 + 48);
      v46 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 75);
      v91 = v45;
      if ( qword_1C01BEAA0 )
      {
        if ( SpinLock[293] == 2 )
        {
          if ( v46 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v46);
            v39 = v82;
            v43 = v87;
            v41 = v76;
            v42 = v74;
            v98[0] = ProcessId;
            v45 = v91;
          }
          else
          {
            v98[0] = 0;
          }
          v98[3] = *v45;
          v98[2] = *v43;
          v98[1] = (_DWORD)v89;
          v102 = 0LL;
          v101 = 0;
          v100 = v42;
          v99 = v41;
          v39(1547LL, v98, 32LL, 0LL);
        }
        else
        {
          v56 = 1547;
          if ( dword_1C01BE750 == 6 )
            v56 = 1563;
          v94 = v56;
          if ( v46 )
          {
            v57 = (unsigned int)PsGetProcessId(v46);
            v43 = v87;
            v41 = v76;
            v42 = v74;
            v114[0] = v57;
          }
          else
          {
            v114[0] = 0;
          }
          v58 = v115;
          v59 = (char *)v91 - v115;
          v114[1] = (_DWORD)v89;
          v60 = 4LL;
          v61 = (char *)v43 - v115;
          do
          {
            *v58 = *(_DWORD *)((char *)v58 + v59);
            *(v58 - 4) = *(_DWORD *)((char *)v58 + v61);
            ++v58;
            --v60;
          }
          while ( v60 );
          v117 = v42;
          v119 = 0LL;
          v118 = 0;
          v116 = v41;
          v82(v94, v114, 56LL, 0LL);
        }
      }
      FsbFree(v9);
      v9 = v38;
      if ( !v38 )
        v72 = 1;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      v14 = 0;
      v71 = (*(_BYTE *)(v9 + 16) & 8) != 0 || *((_DWORD *)v8 + 34) < 0;
    }
LABEL_11:
    if ( !*(_DWORD *)(v8[1] + 24) || v12 == -1LL )
    {
      v15 = (char *)qword_1C01BEEE0;
      v16 = (__int64 *)*v8;
      v17 = (unsigned __int64)a4 << 6;
      *v8 = 0LL;
      if ( *(_QWORD *)&v15[v17 + 40] )
        **(_QWORD **)&v15[v17 + 48] = v8;
      else
        *(_QWORD *)&v15[v17 + 40] = v8;
      *(_QWORD *)&v15[v17 + 48] = v8;
      if ( !*(_DWORD *)((char *)qword_1C01BEEE0 + v17) )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v47 = MEMORY[0xFFFFF78000000008];
          v48 = &TimerTable[48 * a4];
          v83 = v48;
          if ( MEMORY[0xFFFFF78000000008] != v48[3] )
          {
            v54 = TcpConvertPerformanceCounterToMicroseconds((__int64)v48, MEMORY[0xFFFFF78000000008]);
            v48 = v83;
            v83[2] = v54;
            v83[3] = v47;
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
        v51 = &TimerTable[48 * a4];
        KeAcquireSpinLockAtDpcLevel(v51);
        if ( (v51[1] & 8) != 0 )
        {
          if ( RtlUpdateNextExpirationTick((int *)v51 + 81, v50) )
          {
            v52 = *((_WORD *)v51 + 4);
            if ( (v52 & 2) == 0 )
            {
              if ( (v52 & 4) != 0 )
              {
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    11LL,
                    &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                    ((char *)v51 - (char *)TimerTable) / 384,
                    0);
                }
              }
              else
              {
                *((_WORD *)v51 + 4) = v52 | 4;
                v53 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
                *((_DWORD *)v51 + 81) = v53 + 10;
                if ( (_DWORD)v53 == -10 )
                  *((_DWORD *)v51 + 81) = 1;
                TcpTimerReschedule(v51, (unsigned int)v53);
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    10LL,
                    &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                    ((char *)v51 - (char *)TimerTable) / 384,
                    v53);
                }
              }
            }
          }
        }
        KeReleaseSpinLockFromDpcLevel(v51);
      }
      v8 = v16;
      if ( !v16 )
        break;
    }
    if ( v72 )
      goto LABEL_20;
    v7 = (PKSPIN_LOCK)SpinLock;
    v10 = v84;
  }
  if ( v14 )
    goto LABEL_20;
  v18 = (KSPIN_LOCK *)SpinLock;
  v19 = v92;
  if ( ((*((_DWORD *)SpinLock + 29) >> 29) & 1) == 0
    && v92 != *((_QWORD *)SpinLock + 56)
    && (*(_DWORD *)(v9 + 16) & 6) != 0 )
  {
    goto LABEL_20;
  }
  if ( !v71 && ((*((_DWORD *)SpinLock + 29) >> 29) & 1) == 0 && v92 != *((_QWORD *)SpinLock + 56) && !a2 )
  {
    *v93 = 0;
    *(_DWORD *)(v9 + 64) &= ~2u;
LABEL_20:
    v20 = v80;
    goto LABEL_21;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  *v93 = 1;
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v62 = *((_BYTE *)SpinLock + 119);
    v121[0] = SpinLock;
    v121[1] = 0LL;
    Template_ppppqpqqqq(
      v62 & 1,
      (unsigned int)&TCP_DELIVERY_SATISFIED,
      (unsigned int)v121,
      (_DWORD)SpinLock,
      v19,
      v9,
      *(_QWORD *)(v9 + 48),
      0,
      *(_QWORD *)(v9 + 40),
      0,
      v62 & 1,
      0,
      *((_DWORD *)SpinLock + 79));
  }
  v23 = *(_QWORD *)(v9 + 48);
  v24 = *(_QWORD *)(v9 + 56);
  v20 = v23 + v80;
  v25 = *(_QWORD *)(v9 + 8);
  v26 = *(_QWORD *)(v9 + 72);
  v88 += *(_QWORD *)(v9 + 40);
  (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))v9)(v25, 0LL, v23, v24);
  v27 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v28 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01BEAA0;
  v29 = SpinLock[57];
  v30 = SpinLock[56];
  v31 = (char *)v27[2];
  v73 = v29;
  v75 = v30;
  v81 = v31;
  v32 = *(_DWORD ***)(*v27 + 16LL);
  v87 = (_DWORD *)qword_1C01BEAA0;
  v33 = *v32;
  v91 = *(_DWORD **)(v9 + 48);
  v34 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 75);
  v89 = v33;
  if ( qword_1C01BEAA0 )
  {
    if ( SpinLock[293] == 2 )
    {
      if ( v34 )
      {
        v63 = (unsigned int)PsGetProcessId(v34);
        v28 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v87;
        v31 = v81;
        v29 = v73;
        v30 = v75;
        v103[0] = v63;
        v33 = v89;
      }
      else
      {
        v103[0] = 0;
      }
      v103[3] = *v33;
      v103[2] = *(_DWORD *)v31;
      v104 = v29;
      v103[1] = (_DWORD)v91;
      v105 = v30;
      v107 = 0LL;
      v106 = 0;
      v28(1547LL, v103, 32LL, 0LL);
    }
    else
    {
      v64 = 1547;
      if ( dword_1C01BE750 == 6 )
        v64 = 1563;
      v79 = v64;
      if ( v34 )
      {
        v65 = (unsigned int)PsGetProcessId(v34);
        v31 = v81;
        v29 = v73;
        v30 = v75;
        v108[0] = v65;
      }
      else
      {
        v108[0] = 0;
      }
      v66 = v109;
      v67 = (char *)v89 - v109;
      v108[1] = (_DWORD)v91;
      v68 = 4LL;
      v69 = v31 - v109;
      do
      {
        *v66 = *(_DWORD *)((char *)v66 + v67);
        *(v66 - 4) = *(_DWORD *)((char *)v66 + v69);
        ++v66;
        --v68;
      }
      while ( v68 );
      v111 = v30;
      v113 = 0LL;
      v112 = 0;
      v110 = v29;
      ((void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v87)(v79, v108, 56LL, 0LL);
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
  return v84;
}
