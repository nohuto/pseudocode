/*
 * XREFs of USBPORT_Core_ProcessScatterGatherList @ 0x1C000FF00
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C000A728 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000C04C (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000C490 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000C710 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_TxSetState @ 0x1C000FE40 (USBPORT_TxSetState.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0012FA0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0016EBC (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_InitializeIsoTransfer @ 0x1C00214E8 (USBPORT_InitializeIsoTransfer.c)
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C0035F74 (USBPORT_Split_iBulkInterruptTransfer.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003C334 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003CBB4 (USBPort_GetTimeStampInMicroSeconds.c)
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
  __int64 ***v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r12
  int v38; // r15d
  bool v39; // r8
  __int64 *v40; // rax
  __int64 *v41; // rcx
  __int64 v42; // rdi
  __int64 v43; // rdx
  signed __int32 v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rdx
  signed __int32 v47; // eax
  __int64 v48; // rcx
  _QWORD *v49; // r15
  int v50; // r12d
  __int64 *v51; // rax
  _DWORD *v52; // rax
  char *p_Blink; // rbx
  __int64 v54; // rdi
  KSPIN_LOCK *v55; // r12
  char *v56; // r15
  __int64 v57; // rdx
  char **v58; // rcx
  struct _KEVENT *v59; // rdi
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rcx
  BOOLEAN result; // al
  __int64 *v64; // rcx
  __int64 v65; // rax
  int v66; // r8d
  const wchar_t *v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rcx
  PVOID v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rcx
  int v74; // r9d
  __int64 v75; // r8
  __int64 v76; // r8
  int v77; // r9d
  __int64 v78; // r8
  __int64 v79; // rdx
  unsigned int v80; // eax
  unsigned int v81; // eax
  int v82; // eax
  __int64 v83; // r8
  __int64 v84; // rax
  __int64 *v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rcx
  ULONG_PTR v88; // rax
  __int64 v89; // rcx
  __int64 ***v90; // rcx
  __int64 **v91; // rax
  __int64 *v92; // rcx
  int v93; // eax
  ULONG_PTR v94; // r10
  __int64 v95; // r8
  signed __int32 v96; // ecx
  __int64 v97; // rdx
  int v98; // r8d
  const wchar_t *v99; // rdx
  __int64 v100; // rcx
  int BugCheckParameter4; // [rsp+20h] [rbp-69h]
  ULONG Priority; // [rsp+28h] [rbp-61h]
  bool v103; // [rsp+30h] [rbp-59h]
  KIRQL v104; // [rsp+30h] [rbp-59h]
  KIRQL v105; // [rsp+31h] [rbp-58h]
  _DWORD *v106; // [rsp+38h] [rbp-51h]
  unsigned int v107; // [rsp+40h] [rbp-49h]
  ULONG_PTR v108; // [rsp+48h] [rbp-41h] BYREF
  __int64 v109; // [rsp+50h] [rbp-39h]
  __int64 *v110; // [rsp+58h] [rbp-31h] BYREF
  __int64 **v111; // [rsp+60h] [rbp-29h]
  __int64 *v112; // [rsp+68h] [rbp-21h] BYREF
  __int64 **v113; // [rsp+70h] [rbp-19h]
  unsigned int v114; // [rsp+78h] [rbp-11h]
  PRKEVENT Event; // [rsp+80h] [rbp-9h]
  __int64 v116; // [rsp+88h] [rbp-1h]
  __int64 TimeStampInMicroSeconds; // [rsp+90h] [rbp+7h] BYREF
  __int64 v118; // [rsp+98h] [rbp+Fh]
  __int64 v119; // [rsp+A0h] [rbp+17h]

  TimeStampInMicroSeconds = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v118 = 0LL;
    v119 = 0LL;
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
  v105 = v9;
  if ( *(_DWORD *)(v11 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v11, 0x43787254uLL, 0LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 564), 0xFFFFFFFF) <= 1 )
  {
    v12 = *(_QWORD *)(v11 + 440);
    if ( *(_DWORD *)(v12 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v12, 0x66725045uLL, 0LL);
    v13 = *(_DWORD **)(v12 + 24);
    v106 = v13;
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
      v69 = *(_QWORD *)(v11 + 384);
      if ( (*(_BYTE *)(v69 + 10) & 5) != 0 )
      {
        v70 = *(PVOID *)(v69 + 24);
      }
      else
      {
        v70 = MmMapLockedPagesSpecifyCache((PMDL)v69, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
        v13 = v106;
      }
      *(_QWORD *)(v11 + 912) = v70;
    }
    if ( !*(_QWORD *)(v11 + 912) && v8 )
    {
      v71 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v71 + 40) )
      {
        v72 = *(_QWORD *)(v71 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v71 + 24)) & *(_DWORD *)(v71 + 32));
        *(_DWORD *)v72 = 826363204;
        *(_QWORD *)(v72 + 8) = 0LL;
        *(_QWORD *)(v72 + 16) = 0LL;
        *(_QWORD *)(v72 + 24) = v11;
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
      v114 = 0;
      if ( !v21 )
      {
        v25 = (_QWORD *)(v23 + 144);
        v26 = 0;
        do
        {
          v27 = 0;
          v107 = 0;
          v28 = *v25 + 16LL;
          if ( *(_DWORD *)*v25 )
          {
            do
            {
              v29 = *(_QWORD *)v28;
              v30 = *(_DWORD *)(v28 + 8);
              v109 = v29;
              v31 = v29;
              if ( v22 == v29 )
              {
                _InterlockedOr(v16, 1u);
                v75 = *(_QWORD *)(a1 + 64);
                v116 = v75;
                if ( *(_QWORD *)(v75 + 40) )
                {
                  v76 = *(_QWORD *)(v116 + 40)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v75 + 24)) & *(_DWORD *)(v75 + 32));
                  *(_QWORD *)(v76 + 24) = (unsigned int)v22;
                  v27 = v107;
                  *(_DWORD *)v76 = 859917636;
                  *(_QWORD *)(v76 + 8) = 0LL;
                  *(_QWORD *)(v76 + 16) = (unsigned int)v29;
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
                  LODWORD(v109) = v31;
                  v30 -= v32;
                  if ( !v30 )
                    break;
                  v29 = v109;
                }
                v27 = v107;
              }
              ++v27;
              v28 += 24LL;
              v107 = v27;
            }
            while ( v27 < *(_DWORD *)*v25 );
            v24 = v114;
          }
          ++v24;
          v25 += 19;
          v114 = v24;
        }
        while ( v24 < *(_DWORD *)(v11 + 560) );
        v7 = Event;
        v13 = v106;
      }
      if ( v13[108] == 2 )
        _InterlockedOr((volatile signed __int32 *)(v11 + 108), 4u);
      _InterlockedOr((volatile signed __int32 *)(v11 + 108), 2u);
      if ( *(_DWORD *)(v11 + 112) == 3 )
      {
        Priority = 6;
        v74 = -1073676288;
        BugCheckParameter4 = 20;
        goto LABEL_105;
      }
      if ( (*(_DWORD *)(v11 + 108) & 0x20) != 0 )
      {
        v77 = USBPORT_InitializeIsoTransfer(a1, *(_QWORD *)(v11 + 232), v11);
        if ( v77 )
        {
          v78 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v78 + 40) )
          {
            v79 = *(_QWORD *)(v78 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v78 + 24)) & *(_DWORD *)(v78 + 32));
            *(_DWORD *)v79 = 876694852;
            *(_QWORD *)(v79 + 8) = 0LL;
            *(_QWORD *)(v79 + 16) = 0LL;
            *(_QWORD *)(v79 + 24) = v11;
          }
          USBPORT_Core_iCompleteTransfer(a1, 0LL, v11, v77, 2, 11);
LABEL_54:
          v52 = *(_DWORD **)(a1 + 64);
          if ( *v52 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v52, 0x4F444648uLL, 0LL);
          if ( (int)v52[1092] > 0 )
            USBPORT_Xdpc_iSignal(a1, &v7[144].Header.LockNV);
          Event = 0LL;
          p_Blink = (char *)&v7[245].Header.WaitListHead.Blink;
          v54 = *(_QWORD *)(a1 + 64);
          v55 = (KSPIN_LOCK *)(v54 + 512);
          v56 = (char *)(v54 + 552);
          v104 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v54 + 512));
          if ( &v7[245].Header.WaitListHead.Blink == (_LIST_ENTRY **)(v54 + 552) )
          {
            --*(_DWORD *)(v54 + 544);
          }
          else
          {
            v57 = *(_QWORD *)p_Blink;
            v58 = *(char ***)&v7[246].Header.Lock;
            if ( *(char **)(*(_QWORD *)p_Blink + 8LL) != p_Blink || *v58 != p_Blink )
              __fastfail(3u);
            *v58 = (char *)v57;
            *(_QWORD *)(v57 + 8) = v58;
            *(_QWORD *)p_Blink = 0LL;
            *(_QWORD *)&v7[246].Header.Lock = 0LL;
            *(_QWORD *)&v7[247].Header.Lock = 0LL;
            BYTE1(v7[247].Header.WaitListHead.Blink) = 1;
          }
          --*(_DWORD *)(v54 + 520);
          if ( HIDWORD(v7[246].Header.WaitListHead.Blink) == 1836348225 && --*(_DWORD *)(v54 + 524) == -1 )
            KeSetEvent((PRKEVENT)(v54 + 776), 1, 0);
          if ( !*(_DWORD *)(v54 + 520) )
            KeSetEvent((PRKEVENT)(v54 + 664), 1, 0);
          if ( *(_QWORD *)(v54 + 528) == v54 + 528 )
            v59 = (struct _KEVENT *)(v54 + 744);
          else
            v59 = Event;
          if ( LOBYTE(v7[247].Header.WaitListHead.Blink) )
          {
            ExFreePoolWithTag(&v7[245].Header.WaitListHead.Blink, 0);
          }
          else if ( p_Blink != v56 )
          {
            memset(&v7[245].Header.WaitListHead.Blink, 0, 0x38uLL);
          }
          KeReleaseSpinLock(v55, v104);
          if ( v59 )
            KeSetEvent(v59, 1, 0);
          v60 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v60 + 40) )
          {
            v61 = *(_QWORD *)(v60 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32));
            *(_DWORD *)v61 = 2017545540;
            *(_QWORD *)(v61 + 8) = 0LL;
            *(_QWORD *)(v61 + 16) = 0LL;
            *(_QWORD *)(v61 + 24) = 0LL;
          }
          LODWORD(v7[105].Header.WaitListHead.Blink) = 0;
          v62 = *(_QWORD *)(a1 + 64);
          if ( *(_DWORD *)v62 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
          *(_DWORD *)(v62 + 4616) = 0;
          KeReleaseSpinLock((PKSPIN_LOCK)(v62 + 4608), v105);
          result = EtwPerfLoggingEnabled;
          if ( EtwPerfLoggingEnabled )
          {
            result = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
            if ( result )
            {
              if ( TimeStampInMicroSeconds )
              {
                v118 = USBPort_GetTimeStampInMicroSeconds();
                v99 = L"PROCESS_SG_LIST_CALLBACK";
                v119 = v118 - TimeStampInMicroSeconds;
                result = -1;
                v100 = 0x7FFFLL;
                while ( *v99 )
                {
                  ++v99;
                  if ( !--v100 )
                    return result;
                }
                return USBPORT_EtwWriteCodeExecutionTime(
                         a1,
                         (unsigned int)&TimeStampInMicroSeconds,
                         v98,
                         (unsigned int)L"PROCESS_SG_LIST_CALLBACK",
                         (unsigned __int16)(2 * (0x7FFF - v100)));
              }
            }
          }
          return result;
        }
        v13 = v106;
      }
      v33 = -1073741811;
      v111 = &v110;
      v110 = (__int64 *)&v110;
      *(_QWORD *)(v11 + 472) = v11 + 464;
      *(_QWORD *)(v11 + 464) = v11 + 464;
      if ( *(_DWORD *)(v11 + 356) > v13[119] )
      {
        *(_DWORD *)(v11 + 52) = 1;
        v80 = v13[111];
        if ( v80 < 2 )
        {
          v33 = -1073741637;
        }
        else if ( v80 - 2 <= 1 )
        {
          v81 = v13[119];
          if ( v81 > 0x1000 )
            v82 = USBPORT_Split_iBulkInterruptTransfer(a1, -1073741811, (_DWORD)v13, v11, (__int64)&v110, 0x80000);
          else
            v82 = USBPORT_Split_iBulkInterruptTransfer(a1, -1073741811, (_DWORD)v13, v11, (__int64)&v110, v81);
          v13 = v106;
          v33 = v82;
        }
      }
      else
      {
        *(_DWORD *)(v11 + 52) = 0;
        v34 = (__int64 ***)v111;
        *(_QWORD *)(v11 + 496) = &v110;
        *(_QWORD *)(v11 + 504) = v34;
        if ( *v34 != &v110 )
          __fastfail(3u);
        *v34 = (__int64 **)(v11 + 496);
        v33 = 0;
        v111 = (__int64 **)(v11 + 496);
      }
      if ( (v33 & 0xC0000000) != 0xC0000000 )
      {
        v35 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v35 + 40) )
        {
          v36 = *(_QWORD *)(v35 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
          *(_DWORD *)v36 = 910249284;
          *(_QWORD *)(v36 + 8) = 0LL;
          *(_QWORD *)(v36 + 16) = 0LL;
          *(_QWORD *)(v36 + 24) = v11;
        }
        v37 = *(_QWORD *)(v11 + 16);
        v113 = &v112;
        v38 = 0;
        v109 = v37;
        v112 = (__int64 *)&v112;
        v39 = *(_DWORD *)(v11 + 52) != 1;
        v103 = v39;
        while ( 1 )
        {
          v40 = v110;
          if ( v110 == (__int64 *)&v110 )
            break;
          v41 = (__int64 *)*v110;
          if ( (__int64 **)v110[1] != &v110 || (__int64 *)v41[1] != v110 )
            __fastfail(3u);
          v110 = (__int64 *)*v110;
          v41[1] = (__int64)&v110;
          v42 = (__int64)(v40 - 62);
          v43 = *(_QWORD *)(a1 + 64);
          v108 = (ULONG_PTR)(v40 - 62);
          if ( *(_QWORD *)(v43 + 40) )
          {
            v44 = _InterlockedDecrement((volatile signed __int32 *)(v43 + 24));
            v42 = v108;
            v45 = *(_QWORD *)(v43 + 40) + 32LL * ((unsigned int)v44 & *(_DWORD *)(v43 + 32));
            *(_DWORD *)v45 = 846417220;
            *(_QWORD *)(v45 + 8) = v42;
            *(_QWORD *)(v45 + 16) = v13;
            *(_QWORD *)(v45 + 24) = 1LL;
          }
          if ( v38 == 1 )
          {
            USBPORT_TxSetState(a1, v43, v42, 22, 4);
            v13 = v106;
            v84 = v42 + 280;
            v85 = (__int64 *)*((_QWORD *)v106 + 39);
            *(_QWORD *)(v42 + 280) = v106 + 76;
            *(_QWORD *)(v42 + 288) = v85;
            if ( (_DWORD *)*v85 != v106 + 76 )
              __fastfail(3u);
            *v85 = v84;
            *((_QWORD *)v106 + 39) = v84;
          }
          else if ( v38 == 2 )
          {
            USBPORT_TxSetState(a1, v43, v42, 25, 11);
            v13 = v106;
          }
          else
          {
            v46 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v46 + 40) )
            {
              v47 = _InterlockedDecrement((volatile signed __int32 *)(v46 + 24));
              v42 = v108;
              v48 = *(_QWORD *)(v46 + 40) + 32LL * ((unsigned int)v47 & *(_DWORD *)(v46 + 32));
              *(_DWORD *)v48 = 863194436;
              *(_QWORD *)(v48 + 8) = v42;
              *(_QWORD *)(v48 + 16) = v13;
              *(_QWORD *)(v48 + 24) = 1LL;
            }
            v49 = v13 + 76;
            if ( (_QWORD *)*v49 == v49 )
            {
              v50 = USBPORT_Core_iSubmitTransferToMiniport(a1, 0LL, v42, v39);
            }
            else
            {
              v50 = 1;
              USBPORT_TxSetState(a1, v46, v42, 22, 4);
              v64 = (__int64 *)v49[1];
              v65 = v42 + 280;
              *(_QWORD *)(v42 + 280) = v49;
              *(_QWORD *)(v42 + 288) = v64;
              if ( (_QWORD *)*v64 != v49 )
                __fastfail(3u);
              *v64 = v65;
              v49[1] = v65;
            }
            v13 = v106;
            if ( v50 )
            {
              v21 = v50 == 1;
              v37 = v109;
              if ( v21 )
                v38 = 1;
              else
                v38 = 2;
            }
            else
            {
              v37 = v109;
              v38 = 0;
            }
          }
          v39 = v103;
          if ( v42 != v11 )
          {
            v86 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v86 + 40) )
            {
              v87 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v86 + 24)) & *(_DWORD *)(v86 + 32);
              v88 = v108;
              v89 = *(_QWORD *)(v86 + 40) + 32 * v87;
              *(_DWORD *)v89 = 879971652;
              *(_QWORD *)(v89 + 8) = v88;
              *(_QWORD *)(v89 + 16) = v11;
              *(_QWORD *)(v89 + 24) = 1LL;
            }
            USBPORT_Core_iInsertPriorityTransferDirect(a1, &v108, v37);
            v13 = v106;
            v39 = v103;
            if ( v108 && v38 == 2 )
            {
              v90 = (__int64 ***)v113;
              v91 = (__int64 **)(v108 + 496);
              *(_QWORD *)(v108 + 496) = &v112;
              v91[1] = (__int64 *)v90;
              if ( *v90 != &v112 )
                __fastfail(3u);
              *v90 = v91;
              v113 = v91;
            }
          }
        }
        while ( 1 )
        {
          v51 = v112;
          if ( v112 == (__int64 *)&v112 )
            break;
          v92 = (__int64 *)*v112;
          if ( (__int64 **)v112[1] != &v112 || (__int64 *)v92[1] != v112 )
            __fastfail(3u);
          v112 = (__int64 *)*v112;
          v92[1] = (__int64)&v112;
          v108 = (ULONG_PTR)(v51 - 62);
          v93 = USBPORT_MiniportStatus_TO_USBDStatus(5LL, &v112);
          v95 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v95 + 40) )
          {
            v96 = _InterlockedDecrement((volatile signed __int32 *)(v95 + 24));
            v94 = v108;
            v97 = *(_QWORD *)(v95 + 40) + 32LL * ((unsigned int)v96 & *(_DWORD *)(v95 + 32));
            *(_DWORD *)v97 = 896748868;
            *(_QWORD *)(v97 + 8) = 0LL;
            *(_QWORD *)(v97 + 16) = v93;
            *(_QWORD *)(v97 + 24) = v94;
          }
          USBPORT_Core_iCompleteTransfer(a1, 0LL, v94, v93, 24, 11);
        }
        goto LABEL_54;
      }
      v83 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v83 + 40) )
      {
        v73 = *(_QWORD *)(v83 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v83 + 24)) & *(_DWORD *)(v83 + 32));
        *(_DWORD *)v73 = 893472068;
        *(_QWORD *)(v73 + 8) = 0LL;
        *(_QWORD *)(v73 + 16) = v33;
        *(_QWORD *)(v73 + 24) = v11;
      }
      Priority = 11;
      BugCheckParameter4 = 13;
    }
    v74 = -1073737728;
LABEL_105:
    USBPORT_Core_iCompleteTransfer(a1, 0LL, v11, v74, BugCheckParameter4, Priority);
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
        v118 = USBPort_GetTimeStampInMicroSeconds();
        v67 = L"PROCESS_SG_LIST_CALLBACK";
        v119 = v118 - TimeStampInMicroSeconds;
        result = -1;
        v68 = 0x7FFFLL;
        while ( *v67 )
        {
          ++v67;
          if ( !--v68 )
            return result;
        }
        return USBPORT_EtwWriteCodeExecutionTime(
                 a1,
                 (unsigned int)&TimeStampInMicroSeconds,
                 v66,
                 (unsigned int)L"PROCESS_SG_LIST_CALLBACK",
                 (unsigned __int16)(2 * (0x7FFF - v68)));
      }
    }
  }
  return result;
}
