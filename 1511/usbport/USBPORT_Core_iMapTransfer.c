/*
 * XREFs of USBPORT_Core_iMapTransfer @ 0x1C0011EF0
 * Callers:
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C0012920 (USBPORT_Core_UsbMapDpc_Worker.c)
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C000A728 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_TxReleaseLock @ 0x1C000AC0C (USBPORT_TxReleaseLock.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000C710 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000FCD0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_TxSetState @ 0x1C000FE40 (USBPORT_TxSetState.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0012FA0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Xdpc_End @ 0x1C0014630 (USBPORT_Xdpc_End.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00164CC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_TxAcquireLock @ 0x1C0016D58 (USBPORT_TxAcquireLock.c)
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     USBPORT_EtwWriteDmaExecutionTime @ 0x1C003C3FC (USBPORT_EtwWriteDmaExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003CBB4 (USBPort_GetTimeStampInMicroSeconds.c)
 */

__int64 __fastcall USBPORT_Core_iMapTransfer(__int64 a1, _DWORD *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR v5; // r14
  bool v8; // zf
  __int64 v9; // rcx
  __int64 v10; // rdi
  _QWORD *v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // rdi
  _DWORD *v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // r8d
  __int64 v21; // r11
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rcx
  int v26; // r10d
  _QWORD *v27; // rcx
  __int64 v28; // r10
  unsigned int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdi
  bool v33; // cl
  __int64 v34; // rdi
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r9
  _QWORD *v46; // rdi
  _DWORD *v47; // rax
  __int64 v48; // rcx
  _QWORD *v49; // rax
  _QWORD *v50; // rsi
  __int64 v51; // rdi
  _DWORD *v52; // rax
  __int64 v53; // r10
  int v54; // edi
  __int64 v55; // rax
  unsigned int v56; // edi
  _QWORD *v57; // rax
  _QWORD *v58; // rcx
  _QWORD *v59; // rax
  __int64 v60; // rdi
  int v61; // eax
  __int64 v62; // rdx
  signed __int32 v63; // r12d
  __int64 v64; // rax
  __int64 v65; // rcx
  char v66; // al
  char v67; // di
  int *v68; // rbx
  __int64 v69; // r12
  PVOID v70; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-F0h]
  BOOLEAN (__fastcall *Priority)(__int64, __int64, __int64, __int64); // [rsp+28h] [rbp-E8h]
  BOOLEAN (__fastcall *v73)(__int64, __int64, __int64, __int64); // [rsp+38h] [rbp-D8h]
  int v74; // [rsp+48h] [rbp-C8h]
  int v75; // [rsp+58h] [rbp-B8h]
  int v76; // [rsp+68h] [rbp-A8h]
  int v77; // [rsp+78h] [rbp-98h]
  bool v78; // [rsp+90h] [rbp-80h] BYREF
  bool v79; // [rsp+91h] [rbp-7Fh]
  unsigned int v80; // [rsp+94h] [rbp-7Ch] BYREF
  unsigned int v81; // [rsp+98h] [rbp-78h] BYREF
  KIRQL v82; // [rsp+9Ch] [rbp-74h]
  __int64 v83; // [rsp+A0h] [rbp-70h]
  _DWORD *v84; // [rsp+A8h] [rbp-68h]
  int v85; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v86; // [rsp+B8h] [rbp-58h]
  int v87; // [rsp+C0h] [rbp-50h]
  unsigned int v88; // [rsp+C4h] [rbp-4Ch]
  __int64 v89; // [rsp+C8h] [rbp-48h]
  __int64 v90; // [rsp+D0h] [rbp-40h]
  __int64 v91; // [rsp+D8h] [rbp-38h] BYREF
  __int64 v92; // [rsp+E0h] [rbp-30h] BYREF
  _QWORD *v93; // [rsp+E8h] [rbp-28h]
  __int64 v94; // [rsp+F0h] [rbp-20h]
  void (__fastcall *v95)(__int64, __int64); // [rsp+F8h] [rbp-18h]
  __int64 (__fastcall *v96)(__int64, __int64, __int64, __int64, __int64); // [rsp+100h] [rbp-10h]
  __int64 (__fastcall *v97)(__int64, _QWORD, __int64, _QWORD, int *, _QWORD); // [rsp+108h] [rbp-8h]
  __int64 (__fastcall *v98)(__int64, __int64, __int64, __int64, ULONG_PTR); // [rsp+110h] [rbp+0h]
  int v99[2]; // [rsp+118h] [rbp+8h] BYREF
  __int64 TimeStampInMicroSeconds; // [rsp+120h] [rbp+10h]
  __int64 v101; // [rsp+128h] [rbp+18h]

  v5 = *(_QWORD *)(a1 + 64);
  v84 = a2;
  v90 = a4;
  v78 = 0;
  *(_QWORD *)v99 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v101 = 0LL;
  v8 = *(_DWORD *)v5 == 1329874504;
  v94 = 0LL;
  v96 = 0LL;
  v95 = 0LL;
  v88 = 0;
  v87 = 0;
  v93 = 0LL;
  if ( !v8 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v9 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v9 = 812671341;
    *(_QWORD *)(v9 + 8) = a4;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = a3;
  }
  if ( *(_DWORD *)(a3 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a3, 0x43787254uLL, 0LL);
  v79 = (*(_DWORD *)(v5 + 1320) & 0x100000) == 0;
  v10 = *(_QWORD *)(a1 + 64);
  v11 = (_QWORD *)(v5 + 5896);
  v82 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 512));
  *(_DWORD *)(v5 + 5920) = 1380927861;
  *(_QWORD *)(v5 + 5912) = a1;
  if ( v5 + 5896 == v10 + 552 )
  {
    *(_WORD *)(v5 + 5944) = 256;
    ++*(_DWORD *)(v10 + 544);
  }
  else
  {
    *(_DWORD *)(v5 + 5924) = 1885433161;
    *(_WORD *)(v5 + 5944) = 0;
    *(_QWORD *)(v5 + 5928) = a3;
    *(_QWORD *)(v5 + 5936) = a3;
    v12 = *(_QWORD **)(v10 + 536);
    *v11 = v10 + 528;
    *(_QWORD *)(v5 + 5904) = v12;
    if ( *v12 != v10 + 528 )
      __fastfail(3u);
    *v12 = v11;
    *(_QWORD *)(v10 + 536) = v11;
  }
  ++*(_DWORD *)(v10 + 520);
  KeReadStateEvent((PRKEVENT)(v10 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 512), v82);
  v13 = v90;
  if ( *(_DWORD *)(a3 + 356) && (*(_DWORD *)(v90 + 32) & 1) != 0 )
  {
    v14 = v84;
    if ( v84 )
      v84[74] = 0;
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    *(_DWORD *)(v15 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 4608), a5);
    v16 = *(_QWORD *)(a1 + 64);
    v17 = *(_QWORD *)(a3 + 232);
    v90 = v17;
    if ( *(_QWORD *)(v16 + 40) )
    {
      v18 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v18 = 829448557;
      *(_QWORD *)(v18 + 8) = a3;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = v17;
    }
    v19 = *(_QWORD *)(a1 + 64);
    v20 = *(_DWORD *)(a3 + 356);
    v21 = *(_QWORD *)(a3 + 568);
    v80 = v20;
    v8 = *(_QWORD *)(v19 + 40) == 0LL;
    v86 = v21;
    if ( !v8 )
    {
      v22 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v22 = 846225773;
      *(_QWORD *)(v22 + 8) = v80;
      *(_QWORD *)(v22 + 16) = v21;
      *(_QWORD *)(v22 + 24) = 0LL;
      v20 = v80;
    }
    v23 = *(_QWORD *)(a1 + 64);
    v24 = *(_QWORD *)(*(_QWORD *)(a3 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(a3 + 384) + 44LL);
    v8 = *(_QWORD *)(v23 + 40) == 0LL;
    v84 = (_DWORD *)v24;
    if ( !v8 )
    {
      v25 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v25 = 863002989;
      *(_QWORD *)(v25 + 8) = v80;
      *(_QWORD *)(v25 + 16) = v21;
      *(_QWORD *)(v25 + 24) = v24;
      v20 = v80;
    }
    v26 = 0;
    v91 = *(_QWORD *)(v5 + 2144);
    LODWORD(v83) = 0;
    v27 = *(_QWORD **)(v91 + 8);
    v97 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int *, _QWORD))v27[13];
    v98 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, ULONG_PTR))v27[14];
    v89 = *(_QWORD *)(a3 + 880);
    if ( *(_BYTE *)(v5 + 5776) && !*(_DWORD *)(a3 + 124) )
    {
      v8 = *(_DWORD *)(v13 + 432) == 2;
      v96 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64))v27[25];
      v95 = (void (__fastcall *)(__int64, __int64))v27[18];
      if ( v8 )
        v87 = 7 / *(unsigned __int8 *)(v13 + 430) + 1;
      else
        v87 = 1;
      v51 = *(_QWORD *)(a3 + 384);
      if ( (*(_BYTE *)(v51 + 10) & 5) != 0 )
      {
        v24 = *(_QWORD *)(v51 + 24);
        v84 = (_DWORD *)v24;
      }
      else
      {
        v52 = MmMapLockedPagesSpecifyCache((PMDL)v51, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
        v20 = v80;
        v24 = (__int64)v52;
        v26 = v83;
        v21 = v86;
        v84 = v52;
      }
    }
    if ( !v20 )
    {
LABEL_36:
      v38 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v38 + 40) )
      {
        v39 = *(_QWORD *)(v38 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
        *(_QWORD *)(v39 + 8) = 0LL;
        *(_QWORD *)(v39 + 16) = 0LL;
        *(_QWORD *)(v39 + 24) = v26;
        *(_DWORD *)v39 = 1181770093;
      }
      return USBPORT_Xdpc_End(a1, v14);
    }
    while ( 1 )
    {
      v28 = *(_QWORD *)(a1 + 64);
      v29 = (*(_DWORD *)(v5 + 2152) << 12) - (v24 & 0xFFF);
      v81 = v29;
      if ( *(_QWORD *)(v28 + 40) )
      {
        v30 = *(_QWORD *)(v28 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
        *(_DWORD *)v30 = 879780205;
        *(_QWORD *)(v30 + 8) = v80;
        *(_QWORD *)(v30 + 16) = v81;
        *(_QWORD *)(v30 + 24) = v21;
        v20 = v80;
        v29 = v81;
      }
      if ( v29 > v20 )
      {
        v29 = v20;
        v81 = v20;
      }
      v31 = *(_QWORD *)(a3 + 384);
      v92 = v24;
      v8 = *(_BYTE *)(v5 + 5776) == 0;
      v83 = v31;
      if ( !v8 && !*(_DWORD *)(a3 + 124) )
      {
        v53 = v88 + v87;
        if ( (unsigned int)v53 < *(_DWORD *)(v90 + 132) )
        {
          v54 = *(_DWORD *)(v90 + 12 * v53 + 140);
        }
        else
        {
          v54 = *(_DWORD *)(a3 + 356);
          LODWORD(v53) = *(_DWORD *)(v90 + 132);
        }
        v55 = v88;
        v88 = v53;
        v56 = v54 - *(_DWORD *)(v90 + 12 * v55 + 140);
        v57 = v93;
        if ( v56 < v29 )
          v29 = v56;
        v81 = v29;
        if ( !v93 )
        {
          v57 = (_QWORD *)(a3 + 416);
          v93 = (_QWORD *)(a3 + 416);
        }
        v58 = (_QWORD *)(*v57 - 8LL);
        v59 = (_QWORD *)*v57;
        if ( (_QWORD *)(a3 + 416) == v59 )
        {
LABEL_77:
          v94 = *(_DWORD *)(a3 + 356) - v20;
        }
        else
        {
          while ( v58[3] != v24 )
          {
            v58 = (_QWORD *)(*v59 - 8LL);
            v59 = (_QWORD *)*v59;
            if ( (_QWORD *)(a3 + 416) == v59 )
              goto LABEL_77;
          }
          v94 = 0LL;
          v93 = v58 + 1;
          v92 = v58[5];
          v83 = v58[7];
        }
      }
      *(_DWORD *)v21 = 1095582824;
      v32 = v21 + 16;
      *(_QWORD *)(v21 + 8) = a3;
      *(_QWORD *)(v21 + 144) = 0LL;
      v26 = v97(v91, 0LL, v92, v81, &v85, 0LL);
      if ( v26 < 0 )
        goto LABEL_88;
      *(_QWORD *)v99 = 0LL;
      TimeStampInMicroSeconds = 0LL;
      v101 = 0LL;
      if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
      {
        *(_QWORD *)v99 = USBPort_GetTimeStampInMicroSeconds();
        TimeStampInMicroSeconds = 0LL;
        v101 = 0LL;
      }
      v33 = *(_DWORD *)(a3 + 128) == 2;
      v78 = v33;
      if ( !*(_BYTE *)(v5 + 5776) || *(_DWORD *)(a3 + 124) )
      {
        v34 = v89;
        v74 = v85;
        LOBYTE(v73) = v33;
        Priority = USBPORT_Core_ProcessScatterGatherList;
        LODWORD(BugCheckParameter4) = v81;
        v35 = v98(v91, a1, v83, v92, BugCheckParameter4);
      }
      else
      {
        v95(v91, v32);
        v76 = 0;
        v75 = v85;
        LOBYTE(v74) = v78;
        v73 = USBPORT_Core_ProcessScatterGatherList;
        LODWORD(Priority) = v81;
        v35 = v96(v91, a1, v32, v83, v94);
        v34 = v89;
      }
      v26 = v35;
      LODWORD(v83) = v35;
      if ( EtwPerfLoggingEnabled )
      {
        if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) && *(_QWORD *)v99 )
        {
          TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
          v101 = TimeStampInMicroSeconds - *(_QWORD *)v99;
        }
        v26 = v83;
      }
      if ( EtwPerfLoggingEnabled )
        break;
LABEL_32:
      v36 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v36 + 40) )
      {
        v37 = *(_QWORD *)(v36 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v37 = 896557421;
        *(_QWORD *)(v37 + 8) = v26;
        *(_QWORD *)(v37 + 16) = 0LL;
        *(_QWORD *)(v37 + 24) = 0LL;
      }
      if ( v26 < 0 )
      {
        v62 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v62 + 40) )
        {
          v63 = _InterlockedExchangeAdd((volatile signed __int32 *)(v62 + 24), 0xFFFFFFFF);
          v64 = v86;
          v65 = *(_QWORD *)(v62 + 40) + 32LL * ((unsigned int)(v63 - 1) & *(_DWORD *)(v62 + 32));
          *(_DWORD *)v65 = 913334637;
          *(_QWORD *)(v65 + 8) = v64;
          *(_QWORD *)(v65 + 16) = 0LL;
          *(_QWORD *)(v65 + 24) = 0LL;
        }
        else
        {
          v64 = v86;
        }
        *(_DWORD *)v64 = 2019718005;
        *(_QWORD *)(v64 + 8) = 0LL;
        v66 = USBPORT_TxAcquireLock(a1, v14);
        *(_DWORD *)(v5 + 2536) = 0;
        v67 = v66;
        USBPORT_Core_DecIoRequestCount(a1, (_BYTE *)(v5 + 5896), 1);
        USBPORT_Core_iCompleteTransfer(a1, 0LL, a3, -1073737728, 1, 10);
        USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v5 + 3000));
        v68 = *(int **)(a1 + 64);
        USBPORT_AssertSig((ULONG_PTR)v68, *v68, 0x4F444648u);
        if ( v68[1092] > 0 )
          USBPORT_Xdpc_iSignal(a1, v14);
        USBPORT_TxReleaseLock(a1, (__int64)v14, v67);
        return USBPORT_Xdpc_End(a1, v14);
      }
      v21 = v86 + 152;
      v24 = (__int64)v84 + v81;
      v20 = v80 - v81;
      v86 += 152LL;
      v84 = (_DWORD *)v24;
      v80 = v20;
      v89 = (unsigned int)v85 + v34;
      if ( !v20 )
        goto LABEL_36;
    }
    v60 = *(_QWORD *)(a3 + 256);
    v61 = USBPORT_EndpointFromHandle(*(_QWORD *)(a3 + 440));
    USBPORT_EtwWriteDmaExecutionTime(
      a1,
      v60,
      v61,
      (int)v99,
      &USBPORT_ETW_EVENT_BUILD_SGLIST_EXECUTION_TIME,
      (int)Priority,
      (__int64)&v91,
      (int)v73,
      (__int64)&v81,
      v74,
      (__int64)&v78,
      v75,
      (__int64)&v80,
      v76,
      (__int64)&v92,
      v77,
      (__int64)L"BUILD_SGLIST");
    v26 = v83;
LABEL_88:
    v34 = v89;
    goto LABEL_32;
  }
  v41 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v41 + 40) )
  {
    v42 = *(_QWORD *)(v41 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
    *(_DWORD *)v42 = 1517314413;
    *(_QWORD *)(v42 + 8) = v13;
    *(_QWORD *)(v42 + 16) = 0LL;
    *(_QWORD *)(v42 + 24) = a3;
  }
  v43 = *(_QWORD *)(a3 + 384);
  if ( v43 && *(_DWORD *)(a3 + 356) )
  {
    v69 = *(_QWORD *)(v43 + 32) + *(unsigned int *)(v43 + 44);
    if ( v79 )
    {
      if ( (*(_BYTE *)(v43 + 10) & 5) != 0 )
        v70 = *(PVOID *)(v43 + 24);
      else
        v70 = MmMapLockedPagesSpecifyCache((PMDL)v43, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      *(_QWORD *)(a3 + 912) = v70;
    }
    *(_QWORD *)(a3 + 904) = v69;
  }
  else
  {
    *(_QWORD *)(a3 + 912) = 0LL;
    *(_QWORD *)(a3 + 904) = 0LL;
  }
  *(_DWORD *)(a3 + 896) = 0;
  *(_DWORD *)(a3 + 920) = 0;
  USBPORT_TxSetState(a1, v41, a3, 3, 4);
  v46 = (_QWORD *)(v13 + 304);
  if ( (_QWORD *)*v46 == v46 )
  {
    v14 = v84;
    LOBYTE(v45) = 1;
    USBPORT_Core_iSubmitTransferToMiniport(a1, v84, a3, v45);
  }
  else
  {
    USBPORT_TxSetState(a1, v44, a3, 22, 4);
    v49 = (_QWORD *)v46[1];
    v50 = (_QWORD *)(a3 + 280);
    *v50 = v46;
    v50[1] = v49;
    if ( (_QWORD *)*v49 != v46 )
      __fastfail(3u);
    v14 = v84;
    *v49 = v50;
    v46[1] = v50;
  }
  *(_DWORD *)(v5 + 2536) = 0;
  USBPORT_Core_DecIoRequestCount(a1, (_BYTE *)(v5 + 5896), 1);
  v47 = *(_DWORD **)(a1 + 64);
  if ( *v47 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v47, 0x4F444648uLL, 0LL);
  if ( (int)v47[1092] > 0 )
    USBPORT_Xdpc_iSignal(a1, v14);
  if ( v14 )
    v14[74] = 0;
  v48 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v48 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v48 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v48 + 4608), a5);
  return USBPORT_Xdpc_End(a1, v14);
}
