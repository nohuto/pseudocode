/*
 * XREFs of USBPORT_Core_ProcessScatterGatherList @ 0x1C0010CB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C000AAF8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000DDD0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxSetState @ 0x1C000DE50 (USBPORT_TxSetState.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000E2E0 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000E560 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0013130 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C001941C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C0021BD8 (USBPORT_InitializeIsoTransfer.c)
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C0035BB4 (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BF64 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C7E4 (USBPort_GetTimeStampInMicroSeconds.c)
 */

BOOLEAN __fastcall USBPORT_Core_ProcessScatterGatherList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  PRKEVENT v7; // r13
  bool v8; // r15
  KIRQL v9; // al
  KIRQL v10; // r8
  ULONG_PTR v11; // rbx
  ULONG_PTR v12; // rax
  _DWORD *v13; // r11
  __int64 v14; // rdx
  __int64 v15; // rcx
  volatile signed __int32 *v16; // rdi
  ULONG_PTR v17; // r12
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool v21; // zf
  __int64 v22; // rcx
  __int64 v23; // r10
  unsigned int v24; // r8d
  _QWORD *v25; // r10
  int v26; // r13d
  unsigned int v27; // edx
  __int64 v28; // r15
  __int64 v29; // rax
  unsigned int v30; // r9d
  int v31; // r11d
  unsigned int v32; // r8d
  int v33; // edx
  _QWORD *v34; // rcx
  __int64 ***v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r12
  int v39; // r15d
  bool v40; // r8
  __int64 *v41; // rax
  __int64 *v42; // rcx
  __int64 v43; // rdi
  __int64 v44; // rdx
  signed __int32 v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rdx
  signed __int32 v48; // eax
  __int64 v49; // rcx
  _QWORD *v50; // r15
  int v51; // r12d
  __int64 *v52; // rax
  _DWORD *v53; // rax
  char *p_Blink; // rbx
  __int64 v55; // rdi
  KSPIN_LOCK *v56; // r12
  char *v57; // r15
  __int64 v58; // rdx
  char **v59; // rcx
  struct _KEVENT *v60; // rdi
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rcx
  BOOLEAN result; // al
  _QWORD *v65; // rcx
  _QWORD *v66; // rax
  int v67; // r8d
  const wchar_t *v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rcx
  PVOID v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rcx
  int v75; // r9d
  __int64 v76; // r8
  __int64 v77; // r8
  int v78; // r9d
  __int64 v79; // r8
  __int64 v80; // rdx
  unsigned int v81; // eax
  unsigned int v82; // eax
  int v83; // eax
  __int64 v84; // r8
  _QWORD *v85; // rax
  _QWORD *v86; // rdx
  __int64 v87; // rdx
  __int64 v88; // rcx
  ULONG_PTR v89; // rax
  __int64 v90; // rcx
  _QWORD *v91; // rcx
  __int64 ***v92; // rax
  __int64 *v93; // rcx
  int v94; // eax
  ULONG_PTR v95; // r10
  __int64 v96; // r8
  signed __int32 v97; // ecx
  __int64 v98; // rdx
  int v99; // r8d
  const wchar_t *v100; // rdx
  __int64 v101; // rcx
  int BugCheckParameter4; // [rsp+20h] [rbp-69h]
  ULONG Priority; // [rsp+28h] [rbp-61h]
  bool v104; // [rsp+30h] [rbp-59h]
  KIRQL v105; // [rsp+30h] [rbp-59h]
  KIRQL v106; // [rsp+31h] [rbp-58h]
  _DWORD *v107; // [rsp+38h] [rbp-51h]
  unsigned int v108; // [rsp+40h] [rbp-49h]
  ULONG_PTR v109; // [rsp+48h] [rbp-41h] BYREF
  __int64 v110; // [rsp+50h] [rbp-39h]
  __int64 *v111; // [rsp+58h] [rbp-31h] BYREF
  __int64 **v112; // [rsp+60h] [rbp-29h]
  __int64 *v113; // [rsp+68h] [rbp-21h] BYREF
  __int64 **v114; // [rsp+70h] [rbp-19h]
  unsigned int v115; // [rsp+78h] [rbp-11h]
  PRKEVENT Event; // [rsp+80h] [rbp-9h]
  __int64 v117; // [rsp+88h] [rbp-1h]
  __int64 TimeStampInMicroSeconds; // [rsp+90h] [rbp+7h] BYREF
  __int64 v119; // [rsp+98h] [rbp+Fh]
  __int64 v120; // [rsp+A0h] [rbp+17h]

  TimeStampInMicroSeconds = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v119 = 0LL;
    v120 = 0LL;
  }
  v7 = *(PRKEVENT *)(a1 + 64);
  Event = v7;
  if ( v7->Header.LockNV != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v7, 0x4F444648uLL, 0LL);
  v8 = (v7[55].Header.LockNV & 0x100000) == 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v7[192]);
  LODWORD(v7[192].Header.WaitListHead.Flink) = 1;
  v10 = v9;
  *(_QWORD *)(a4 + 144) = a3;
  v11 = *(_QWORD *)(a4 + 8);
  v106 = v9;
  if ( *(_DWORD *)(v11 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x43787254uLL, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 564), 0xFFFFFFFF) <= 1 )
  {
    v12 = *(_QWORD *)(v11 + 440);
    if ( *(_DWORD *)(v12 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x66725045uLL, 0LL);
    v13 = *(_DWORD **)(v12 + 24);
    v107 = v13;
    if ( v13[4] != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v13, 0x50456368uLL, 0LL);
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 809585988;
      *(_QWORD *)(v15 + 8) = 0LL;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = v10;
    }
    v16 = (volatile signed __int32 *)(v11 + 896);
    v17 = v11 + 928;
    v18 = *(_QWORD *)(*(_QWORD *)(v11 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(v11 + 384) + 44LL);
    *(_DWORD *)(v11 + 896) = 0;
    *(_DWORD *)(v11 + 920) = 0;
    *(_QWORD *)(v11 + 904) = v18;
    if ( v8 )
    {
      v70 = *(_QWORD *)(v11 + 384);
      if ( (*(_BYTE *)(v70 + 10) & 5) != 0 )
      {
        v71 = *(PVOID *)(v70 + 24);
      }
      else
      {
        v71 = MmMapLockedPagesSpecifyCache((PMDL)v70, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
        v13 = v107;
      }
      *(_QWORD *)(v11 + 912) = v71;
    }
    if ( !*(_QWORD *)(v11 + 912) && v8 )
    {
      v72 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v72 + 40) )
      {
        v73 = *(_QWORD *)(v72 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v72 + 24)) & *(_DWORD *)(v72 + 32));
        *(_DWORD *)v73 = 826363204;
        *(_QWORD *)(v73 + 8) = 0LL;
        *(_QWORD *)(v73 + 16) = 0LL;
        *(_QWORD *)(v73 + 24) = v11;
      }
      Priority = 10;
      BugCheckParameter4 = 1;
    }
    else
    {
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 843140420;
        *(_QWORD *)(v20 + 8) = v16;
        *(_QWORD *)(v20 + 16) = v11;
        *(_QWORD *)(v20 + 24) = *(unsigned int *)(v11 + 356);
      }
      v21 = *(_DWORD *)(v11 + 560) == 0;
      v22 = 0LL;
      v23 = *(_QWORD *)(v11 + 568);
      v24 = 0;
      v115 = 0;
      if ( !v21 )
      {
        v25 = (_QWORD *)(v23 + 144);
        v26 = 0;
        do
        {
          v27 = 0;
          v108 = 0;
          v28 = *v25 + 16LL;
          if ( *(_DWORD *)*v25 )
          {
            do
            {
              v29 = *(_QWORD *)v28;
              v30 = *(_DWORD *)(v28 + 8);
              v110 = v29;
              v31 = v29;
              if ( v22 == v29 )
              {
                _InterlockedOr(v16, 1u);
                v76 = *(_QWORD *)(a1 + 64);
                v117 = v76;
                if ( *(_QWORD *)(v76 + 40) )
                {
                  v77 = *(_QWORD *)(v117 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v76 + 24)) & *(_DWORD *)(v76 + 32));
                  *(_QWORD *)(v77 + 24) = (unsigned int)v22;
                  v27 = v108;
                  *(_DWORD *)v77 = 859917636;
                  *(_QWORD *)(v77 + 8) = 0LL;
                  *(_QWORD *)(v77 + 16) = (unsigned int)v29;
                }
              }
              v22 = v29;
              if ( v30 )
              {
                while ( 1 )
                {
                  v32 = 4096 - (v31 & 0xFFF);
                  if ( v32 > v30 )
                    v32 = v30;
                  *(_DWORD *)(v17 + 20) = v26;
                  v31 += v32;
                  *(_QWORD *)v17 = v29;
                  v26 += v32;
                  *(_DWORD *)(v17 + 16) = v32;
                  v17 += 24LL;
                  ++*(_DWORD *)(v11 + 920);
                  LODWORD(v110) = v31;
                  v30 -= v32;
                  if ( !v30 )
                    break;
                  v29 = v110;
                }
                v27 = v108;
              }
              ++v27;
              v28 += 24LL;
              v108 = v27;
            }
            while ( v27 < *(_DWORD *)*v25 );
            v24 = v115;
          }
          ++v24;
          v25 += 19;
          v115 = v24;
        }
        while ( v24 < *(_DWORD *)(v11 + 560) );
        v7 = Event;
        v13 = v107;
      }
      if ( v13[108] == 2 )
        _InterlockedOr((volatile signed __int32 *)(v11 + 108), 4u);
      _InterlockedOr((volatile signed __int32 *)(v11 + 108), 2u);
      if ( *(_DWORD *)(v11 + 112) == 3 )
      {
        Priority = 6;
        v75 = -1073676288;
        BugCheckParameter4 = 20;
        goto LABEL_105;
      }
      if ( (*(_DWORD *)(v11 + 108) & 0x20) != 0 )
      {
        v78 = USBPORT_InitializeIsoTransfer(a1, *(_QWORD *)(v11 + 232), v11);
        if ( v78 )
        {
          v79 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v79 + 40) )
          {
            v80 = *(_QWORD *)(v79 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v79 + 24)) & *(_DWORD *)(v79 + 32));
            *(_DWORD *)v80 = 876694852;
            *(_QWORD *)(v80 + 8) = 0LL;
            *(_QWORD *)(v80 + 16) = 0LL;
            *(_QWORD *)(v80 + 24) = v11;
          }
          USBPORT_Core_iCompleteTransfer(a1, 0LL, v11, v78, 2, 11);
LABEL_54:
          v53 = *(_DWORD **)(a1 + 64);
          if ( *v53 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v53, 0x4F444648uLL, 0LL);
          if ( (int)v53[1092] > 0 )
            USBPORT_Xdpc_iSignal(a1, (ULONG_PTR)&v7[144]);
          Event = 0LL;
          p_Blink = (char *)&v7[245].Header.WaitListHead.Blink;
          v55 = *(_QWORD *)(a1 + 64);
          v56 = (KSPIN_LOCK *)(v55 + 512);
          v57 = (char *)(v55 + 552);
          v105 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v55 + 512));
          if ( &v7[245].Header.WaitListHead.Blink == (_LIST_ENTRY **)(v55 + 552) )
          {
            --*(_DWORD *)(v55 + 544);
          }
          else
          {
            v58 = *(_QWORD *)p_Blink;
            v59 = *(char ***)&v7[246].Header.Lock;
            if ( *(char **)(*(_QWORD *)p_Blink + 8LL) != p_Blink || *v59 != p_Blink )
              __fastfail(3u);
            *v59 = (char *)v58;
            *(_QWORD *)(v58 + 8) = v59;
            *(_QWORD *)p_Blink = 0LL;
            *(_QWORD *)&v7[246].Header.Lock = 0LL;
            *(_QWORD *)&v7[247].Header.Lock = 0LL;
            BYTE1(v7[247].Header.WaitListHead.Blink) = 1;
          }
          --*(_DWORD *)(v55 + 520);
          if ( HIDWORD(v7[246].Header.WaitListHead.Blink) == 1836348225 && --*(_DWORD *)(v55 + 524) == -1 )
            KeSetEvent((PRKEVENT)(v55 + 776), 1, 0);
          if ( !*(_DWORD *)(v55 + 520) )
            KeSetEvent((PRKEVENT)(v55 + 664), 1, 0);
          if ( *(_QWORD *)(v55 + 528) == v55 + 528 )
            v60 = (struct _KEVENT *)(v55 + 744);
          else
            v60 = Event;
          if ( LOBYTE(v7[247].Header.WaitListHead.Blink) )
          {
            ExFreePoolWithTag(&v7[245].Header.WaitListHead.Blink, 0);
          }
          else if ( p_Blink != v57 )
          {
            memset(&v7[245].Header.WaitListHead.Blink, 0, 0x38uLL);
          }
          KeReleaseSpinLock(v56, v105);
          if ( v60 )
            KeSetEvent(v60, 1, 0);
          v61 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v61 + 40) )
          {
            v62 = *(_QWORD *)(v61 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32));
            *(_DWORD *)v62 = 2017545540;
            *(_QWORD *)(v62 + 8) = 0LL;
            *(_QWORD *)(v62 + 16) = 0LL;
            *(_QWORD *)(v62 + 24) = 0LL;
          }
          LODWORD(v7[105].Header.WaitListHead.Blink) = 0;
          v63 = *(_QWORD *)(a1 + 64);
          if ( *(_DWORD *)v63 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
          *(_DWORD *)(v63 + 4616) = 0;
          KeReleaseSpinLock((PKSPIN_LOCK)(v63 + 4608), v106);
          result = EtwPerfLoggingEnabled;
          if ( EtwPerfLoggingEnabled )
          {
            result = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
            if ( result )
            {
              if ( TimeStampInMicroSeconds )
              {
                v119 = USBPort_GetTimeStampInMicroSeconds();
                v100 = L"PROCESS_SG_LIST_CALLBACK";
                v120 = v119 - TimeStampInMicroSeconds;
                result = -1;
                v101 = 0x7FFFLL;
                while ( *v100 )
                {
                  ++v100;
                  if ( !--v101 )
                    return result;
                }
                return USBPORT_EtwWriteCodeExecutionTime(
                         a1,
                         (unsigned int)&TimeStampInMicroSeconds,
                         v99,
                         (unsigned int)L"PROCESS_SG_LIST_CALLBACK",
                         (unsigned __int16)(2 * (0x7FFF - v101)));
              }
            }
          }
          return result;
        }
        v13 = v107;
      }
      v33 = -1073741811;
      v112 = &v111;
      v111 = (__int64 *)&v111;
      *(_QWORD *)(v11 + 472) = v11 + 464;
      *(_QWORD *)(v11 + 464) = v11 + 464;
      if ( *(_DWORD *)(v11 + 356) > v13[119] )
      {
        *(_DWORD *)(v11 + 52) = 1;
        v81 = v13[111];
        if ( v81 < 2 )
        {
          v33 = -1073741637;
        }
        else if ( v81 - 2 <= 1 )
        {
          v82 = v13[119];
          if ( v82 > 0x1000 )
            v83 = USBPORT_Split_iBulkInterruptTransfer(a1, -1073741811, (_DWORD)v13, v11, (__int64)&v111, 0x80000);
          else
            v83 = USBPORT_Split_iBulkInterruptTransfer(a1, -1073741811, (_DWORD)v13, v11, (__int64)&v111, v82);
          v13 = v107;
          v33 = v83;
        }
      }
      else
      {
        *(_DWORD *)(v11 + 52) = 0;
        v34 = v112;
        v35 = (__int64 ***)(v11 + 496);
        if ( *v112 != (__int64 *)&v111 )
          __fastfail(3u);
        *(_QWORD *)(v11 + 504) = v112;
        *v35 = &v111;
        v33 = 0;
        *v34 = v35;
        v112 = (__int64 **)(v11 + 496);
      }
      if ( (v33 & 0xC0000000) != 0xC0000000 )
      {
        v36 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v36 + 40) )
        {
          v37 = *(_QWORD *)(v36 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
          *(_DWORD *)v37 = 910249284;
          *(_QWORD *)(v37 + 8) = 0LL;
          *(_QWORD *)(v37 + 16) = 0LL;
          *(_QWORD *)(v37 + 24) = v11;
        }
        v38 = *(_QWORD *)(v11 + 16);
        v114 = &v113;
        v39 = 0;
        v110 = v38;
        v113 = (__int64 *)&v113;
        v40 = *(_DWORD *)(v11 + 52) != 1;
        v104 = v40;
        while ( 1 )
        {
          v41 = v111;
          if ( v111 == (__int64 *)&v111 )
            break;
          v42 = (__int64 *)*v111;
          if ( (__int64 **)v111[1] != &v111 || (__int64 *)v42[1] != v111 )
            __fastfail(3u);
          v111 = (__int64 *)*v111;
          v42[1] = (__int64)&v111;
          v43 = (__int64)(v41 - 62);
          v44 = *(_QWORD *)(a1 + 64);
          v109 = (ULONG_PTR)(v41 - 62);
          if ( *(_QWORD *)(v44 + 40) )
          {
            v45 = _InterlockedDecrement((volatile signed __int32 *)(v44 + 24));
            v43 = v109;
            v46 = *(_QWORD *)(v44 + 40) + 32LL * ((unsigned int)v45 & *(_DWORD *)(v44 + 32));
            *(_DWORD *)v46 = 846417220;
            *(_QWORD *)(v46 + 8) = v43;
            *(_QWORD *)(v46 + 16) = v13;
            *(_QWORD *)(v46 + 24) = 1LL;
          }
          if ( v39 == 1 )
          {
            USBPORT_TxSetState(a1, v44, v43, 22, 4);
            v13 = v107;
            v85 = (_QWORD *)(v43 + 280);
            v86 = (_QWORD *)*((_QWORD *)v107 + 39);
            if ( (_DWORD *)*v86 != v107 + 76 )
              __fastfail(3u);
            *v85 = v107 + 76;
            *(_QWORD *)(v43 + 288) = v86;
            *v86 = v85;
            *((_QWORD *)v107 + 39) = v85;
          }
          else if ( v39 == 2 )
          {
            USBPORT_TxSetState(a1, v44, v43, 25, 11);
            v13 = v107;
          }
          else
          {
            v47 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v47 + 40) )
            {
              v48 = _InterlockedDecrement((volatile signed __int32 *)(v47 + 24));
              v43 = v109;
              v49 = *(_QWORD *)(v47 + 40) + 32LL * ((unsigned int)v48 & *(_DWORD *)(v47 + 32));
              *(_DWORD *)v49 = 863194436;
              *(_QWORD *)(v49 + 8) = v43;
              *(_QWORD *)(v49 + 16) = v13;
              *(_QWORD *)(v49 + 24) = 1LL;
            }
            v50 = v13 + 76;
            if ( (_QWORD *)*v50 == v50 )
            {
              v51 = USBPORT_Core_iSubmitTransferToMiniport(a1, 0LL, v43, v40);
            }
            else
            {
              v51 = 1;
              USBPORT_TxSetState(a1, v47, v43, 22, 4);
              v65 = (_QWORD *)v50[1];
              v66 = (_QWORD *)(v43 + 280);
              if ( (_QWORD *)*v65 != v50 )
                __fastfail(3u);
              *v66 = v50;
              *(_QWORD *)(v43 + 288) = v65;
              *v65 = v66;
              v50[1] = v66;
            }
            v13 = v107;
            if ( v51 )
            {
              v21 = v51 == 1;
              v38 = v110;
              if ( v21 )
                v39 = 1;
              else
                v39 = 2;
            }
            else
            {
              v38 = v110;
              v39 = 0;
            }
          }
          v40 = v104;
          if ( v43 != v11 )
          {
            v87 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v87 + 40) )
            {
              v88 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v87 + 24)) & *(_DWORD *)(v87 + 32);
              v89 = v109;
              v90 = *(_QWORD *)(v87 + 40) + 32 * v88;
              *(_DWORD *)v90 = 879971652;
              *(_QWORD *)(v90 + 8) = v89;
              *(_QWORD *)(v90 + 16) = v11;
              *(_QWORD *)(v90 + 24) = 1LL;
            }
            USBPORT_Core_iInsertPriorityTransferDirect(a1, &v109, v38);
            v13 = v107;
            v40 = v104;
            if ( v109 && v39 == 2 )
            {
              v91 = v114;
              v92 = (__int64 ***)(v109 + 496);
              if ( *v114 != (__int64 *)&v113 )
                __fastfail(3u);
              *(_QWORD *)(v109 + 504) = v114;
              *v92 = &v113;
              *v91 = v92;
              v114 = (__int64 **)v92;
            }
          }
        }
        while ( 1 )
        {
          v52 = v113;
          if ( v113 == (__int64 *)&v113 )
            break;
          v93 = (__int64 *)*v113;
          if ( (__int64 **)v113[1] != &v113 || (__int64 *)v93[1] != v113 )
            __fastfail(3u);
          v113 = (__int64 *)*v113;
          v93[1] = (__int64)&v113;
          v109 = (ULONG_PTR)(v52 - 62);
          v94 = USBPORT_MiniportStatus_TO_USBDStatus(5LL, &v113);
          v96 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v96 + 40) )
          {
            v97 = _InterlockedDecrement((volatile signed __int32 *)(v96 + 24));
            v95 = v109;
            v98 = *(_QWORD *)(v96 + 40) + 32LL * ((unsigned int)v97 & *(_DWORD *)(v96 + 32));
            *(_DWORD *)v98 = 896748868;
            *(_QWORD *)(v98 + 8) = 0LL;
            *(_QWORD *)(v98 + 16) = v94;
            *(_QWORD *)(v98 + 24) = v95;
          }
          USBPORT_Core_iCompleteTransfer(a1, 0LL, v95, v94, 24, 11);
        }
        goto LABEL_54;
      }
      v84 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v84 + 40) )
      {
        v74 = *(_QWORD *)(v84 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v84 + 24)) & *(_DWORD *)(v84 + 32));
        *(_DWORD *)v74 = 893472068;
        *(_QWORD *)(v74 + 8) = 0LL;
        *(_QWORD *)(v74 + 16) = v33;
        *(_QWORD *)(v74 + 24) = v11;
      }
      Priority = 11;
      BugCheckParameter4 = 13;
    }
    v75 = -1073737728;
LABEL_105:
    USBPORT_Core_iCompleteTransfer(a1, 0LL, v11, v75, BugCheckParameter4, Priority);
    goto LABEL_54;
  }
  USBPORT_ReleaseEpListLock(a1, v9);
  result = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    result = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( result )
    {
      if ( TimeStampInMicroSeconds )
      {
        v119 = USBPort_GetTimeStampInMicroSeconds();
        v68 = L"PROCESS_SG_LIST_CALLBACK";
        v120 = v119 - TimeStampInMicroSeconds;
        result = -1;
        v69 = 0x7FFFLL;
        while ( *v68 )
        {
          ++v68;
          if ( !--v69 )
            return result;
        }
        return USBPORT_EtwWriteCodeExecutionTime(
                 a1,
                 (unsigned int)&TimeStampInMicroSeconds,
                 v67,
                 (unsigned int)L"PROCESS_SG_LIST_CALLBACK",
                 (unsigned __int16)(2 * (0x7FFF - v69)));
      }
    }
  }
  return result;
}
