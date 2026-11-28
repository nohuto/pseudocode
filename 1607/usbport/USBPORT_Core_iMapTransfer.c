/*
 * XREFs of USBPORT_Core_iMapTransfer @ 0x1C0014EB0
 * Callers:
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C0012AB0 (USBPORT_Core_UsbMapDpc_Worker.c)
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C000AAF8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_TxAcquireLock @ 0x1C000AE8C (USBPORT_TxAcquireLock.c)
 *     USBPORT_TxReleaseLock @ 0x1C000AFD0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000CA20 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_TxSetState @ 0x1C000DE50 (USBPORT_TxSetState.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000E560 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000ECCC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0013130 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Xdpc_End @ 0x1C0014A20 (USBPORT_Xdpc_End.c)
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 *     USBPORT_EtwWriteDmaExecutionTime @ 0x1C003C02C (USBPORT_EtwWriteDmaExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C7E4 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_Core_iMapTransfer(__int64 a1, __int64 a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR v5; // r14
  bool v8; // zf
  __int64 v9; // rcx
  __int64 v10; // rdi
  _QWORD *v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // r13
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
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  _QWORD *v44; // rdi
  _DWORD *v45; // rax
  __int64 v46; // rcx
  _QWORD *v47; // rax
  _QWORD *v48; // rsi
  __int64 v49; // rdi
  _DWORD *v50; // rax
  __int64 v51; // r10
  int v52; // edi
  __int64 v53; // rax
  unsigned int v54; // edi
  _QWORD *v55; // rax
  _QWORD *v56; // rcx
  _QWORD *v57; // rax
  __int64 v58; // rdi
  int v59; // eax
  __int64 v60; // rdx
  signed __int32 v61; // r12d
  __int64 v62; // rax
  __int64 v63; // rcx
  KIRQL v64; // al
  char v65; // di
  int *v66; // rbx
  __int64 v67; // r12
  PVOID v68; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-F0h]
  BOOLEAN (__fastcall *Priority)(__int64, __int64, __int64, __int64); // [rsp+28h] [rbp-E8h]
  BOOLEAN (__fastcall *v71)(__int64, __int64, __int64, __int64); // [rsp+38h] [rbp-D8h]
  int v72; // [rsp+48h] [rbp-C8h]
  int v73; // [rsp+58h] [rbp-B8h]
  int v74; // [rsp+68h] [rbp-A8h]
  int v75; // [rsp+78h] [rbp-98h]
  bool v76; // [rsp+90h] [rbp-80h] BYREF
  bool v77; // [rsp+91h] [rbp-7Fh]
  unsigned int v78; // [rsp+94h] [rbp-7Ch] BYREF
  unsigned int v79; // [rsp+98h] [rbp-78h] BYREF
  KIRQL v80; // [rsp+9Ch] [rbp-74h]
  __int64 v81; // [rsp+A0h] [rbp-70h]
  _DWORD *v82; // [rsp+A8h] [rbp-68h]
  int v83; // [rsp+B0h] [rbp-60h]
  unsigned int v84; // [rsp+B4h] [rbp-5Ch]
  int v85; // [rsp+B8h] [rbp-58h] BYREF
  __int64 v86; // [rsp+C0h] [rbp-50h]
  __int64 v87; // [rsp+C8h] [rbp-48h]
  __int64 v88; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v89; // [rsp+D8h] [rbp-38h]
  __int64 v90; // [rsp+E0h] [rbp-30h] BYREF
  _QWORD *v91; // [rsp+E8h] [rbp-28h]
  __int64 v92; // [rsp+F0h] [rbp-20h]
  void (__fastcall *v93)(__int64, __int64); // [rsp+F8h] [rbp-18h]
  __int64 (__fastcall *v94)(__int64, __int64, __int64, __int64, __int64); // [rsp+100h] [rbp-10h]
  __int64 (__fastcall *v95)(__int64, _QWORD, __int64, _QWORD, int *, _QWORD); // [rsp+108h] [rbp-8h]
  __int64 (__fastcall *v96)(__int64, __int64, __int64, __int64, ULONG_PTR); // [rsp+110h] [rbp+0h]
  int v97[2]; // [rsp+118h] [rbp+8h] BYREF
  __int64 TimeStampInMicroSeconds; // [rsp+120h] [rbp+10h]
  __int64 v99; // [rsp+128h] [rbp+18h]

  v5 = *(_QWORD *)(a1 + 64);
  v82 = (_DWORD *)a2;
  v89 = a4;
  v76 = 0;
  *(_QWORD *)v97 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v99 = 0LL;
  v8 = *(_DWORD *)v5 == 1329874504;
  v92 = 0LL;
  v94 = 0LL;
  v93 = 0LL;
  v84 = 0;
  v83 = 0;
  v91 = 0LL;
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
  v77 = (*(_DWORD *)(v5 + 1320) & 0x100000) == 0;
  v10 = *(_QWORD *)(a1 + 64);
  v11 = (_QWORD *)(v5 + 5896);
  v80 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 512));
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
    if ( *v12 != v10 + 528 )
      __fastfail(3u);
    *v11 = v10 + 528;
    *(_QWORD *)(v5 + 5904) = v12;
    *v12 = v11;
    *(_QWORD *)(v10 + 536) = v11;
  }
  ++*(_DWORD *)(v10 + 520);
  KeReadStateEvent((PRKEVENT)(v10 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 512), v80);
  v13 = v89;
  if ( *(_DWORD *)(a3 + 356) && (*(_DWORD *)(v89 + 32) & 1) != 0 )
  {
    v14 = (__int64)v82;
    if ( v82 )
      v82[74] = 0;
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    *(_DWORD *)(v15 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 4608), a5);
    v16 = *(_QWORD *)(a1 + 64);
    v17 = *(_QWORD *)(a3 + 232);
    v89 = v17;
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
    v78 = v20;
    v8 = *(_QWORD *)(v19 + 40) == 0LL;
    v86 = v21;
    if ( !v8 )
    {
      v22 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v22 = 846225773;
      *(_QWORD *)(v22 + 8) = v78;
      *(_QWORD *)(v22 + 16) = v21;
      *(_QWORD *)(v22 + 24) = 0LL;
      v20 = v78;
    }
    v23 = *(_QWORD *)(a1 + 64);
    v24 = *(_QWORD *)(*(_QWORD *)(a3 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(a3 + 384) + 44LL);
    v8 = *(_QWORD *)(v23 + 40) == 0LL;
    v82 = (_DWORD *)v24;
    if ( !v8 )
    {
      v25 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v25 = 863002989;
      *(_QWORD *)(v25 + 8) = v78;
      *(_QWORD *)(v25 + 16) = v21;
      *(_QWORD *)(v25 + 24) = v24;
      v20 = v78;
    }
    v26 = 0;
    v88 = *(_QWORD *)(v5 + 2144);
    LODWORD(v81) = 0;
    v27 = *(_QWORD **)(v88 + 8);
    v95 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int *, _QWORD))v27[13];
    v96 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, ULONG_PTR))v27[14];
    v87 = *(_QWORD *)(a3 + 880);
    if ( *(_BYTE *)(v5 + 5776) && !*(_DWORD *)(a3 + 124) )
    {
      v8 = *(_DWORD *)(v13 + 432) == 2;
      v94 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64))v27[25];
      v93 = (void (__fastcall *)(__int64, __int64))v27[18];
      if ( v8 )
        v83 = 7 / *(unsigned __int8 *)(v13 + 430) + 1;
      else
        v83 = 1;
      v49 = *(_QWORD *)(a3 + 384);
      if ( (*(_BYTE *)(v49 + 10) & 5) != 0 )
      {
        v24 = *(_QWORD *)(v49 + 24);
        v82 = (_DWORD *)v24;
      }
      else
      {
        v50 = MmMapLockedPagesSpecifyCache((PMDL)v49, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
        v20 = v78;
        v24 = (__int64)v50;
        v26 = v81;
        v21 = v86;
        v82 = v50;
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
      goto LABEL_38;
    }
    while ( 1 )
    {
      v28 = *(_QWORD *)(a1 + 64);
      v29 = (*(_DWORD *)(v5 + 2152) << 12) - (v24 & 0xFFF);
      v79 = v29;
      if ( *(_QWORD *)(v28 + 40) )
      {
        v30 = *(_QWORD *)(v28 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
        *(_DWORD *)v30 = 879780205;
        *(_QWORD *)(v30 + 8) = v78;
        *(_QWORD *)(v30 + 16) = v79;
        *(_QWORD *)(v30 + 24) = v21;
        v20 = v78;
        v29 = v79;
      }
      if ( v29 > v20 )
      {
        v29 = v20;
        v79 = v20;
      }
      v31 = *(_QWORD *)(a3 + 384);
      v90 = v24;
      v8 = *(_BYTE *)(v5 + 5776) == 0;
      v81 = v31;
      if ( !v8 && !*(_DWORD *)(a3 + 124) )
      {
        v51 = v84 + v83;
        if ( (unsigned int)v51 < *(_DWORD *)(v89 + 132) )
        {
          v52 = *(_DWORD *)(v89 + 12 * v51 + 140);
        }
        else
        {
          v52 = *(_DWORD *)(a3 + 356);
          LODWORD(v51) = *(_DWORD *)(v89 + 132);
        }
        v53 = v84;
        v84 = v51;
        v54 = v52 - *(_DWORD *)(v89 + 12 * v53 + 140);
        v55 = v91;
        if ( v54 < v29 )
          v29 = v54;
        v79 = v29;
        if ( !v91 )
        {
          v55 = (_QWORD *)(a3 + 416);
          v91 = (_QWORD *)(a3 + 416);
        }
        v56 = (_QWORD *)(*v55 - 8LL);
        v57 = (_QWORD *)*v55;
        if ( (_QWORD *)(a3 + 416) == v57 )
        {
LABEL_77:
          v92 = *(_DWORD *)(a3 + 356) - v20;
        }
        else
        {
          while ( v56[3] != v24 )
          {
            v56 = (_QWORD *)(*v57 - 8LL);
            v57 = (_QWORD *)*v57;
            if ( (_QWORD *)(a3 + 416) == v57 )
              goto LABEL_77;
          }
          v92 = 0LL;
          v91 = v56 + 1;
          v90 = v56[5];
          v81 = v56[7];
        }
      }
      *(_DWORD *)v21 = 1095582824;
      v32 = v21 + 16;
      *(_QWORD *)(v21 + 8) = a3;
      *(_QWORD *)(v21 + 144) = 0LL;
      v26 = v95(v88, 0LL, v90, v79, &v85, 0LL);
      if ( v26 < 0 )
        goto LABEL_88;
      *(_QWORD *)v97 = 0LL;
      TimeStampInMicroSeconds = 0LL;
      v99 = 0LL;
      if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
      {
        *(_QWORD *)v97 = USBPort_GetTimeStampInMicroSeconds();
        TimeStampInMicroSeconds = 0LL;
        v99 = 0LL;
      }
      v33 = *(_DWORD *)(a3 + 128) == 2;
      v76 = v33;
      if ( !*(_BYTE *)(v5 + 5776) || *(_DWORD *)(a3 + 124) )
      {
        v34 = v87;
        v72 = v85;
        LOBYTE(v71) = v33;
        Priority = USBPORT_Core_ProcessScatterGatherList;
        LODWORD(BugCheckParameter4) = v79;
        v35 = v96(v88, a1, v81, v90, BugCheckParameter4);
      }
      else
      {
        v93(v88, v32);
        v74 = 0;
        v73 = v85;
        LOBYTE(v72) = v76;
        v71 = USBPORT_Core_ProcessScatterGatherList;
        LODWORD(Priority) = v79;
        v35 = v94(v88, a1, v32, v81, v92);
        v34 = v87;
      }
      v26 = v35;
      LODWORD(v81) = v35;
      if ( EtwPerfLoggingEnabled )
      {
        if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) && *(_QWORD *)v97 )
        {
          TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
          v99 = TimeStampInMicroSeconds - *(_QWORD *)v97;
        }
        v26 = v81;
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
        v60 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v60 + 40) )
        {
          v61 = _InterlockedExchangeAdd((volatile signed __int32 *)(v60 + 24), 0xFFFFFFFF);
          v62 = v86;
          v63 = *(_QWORD *)(v60 + 40) + 32LL * ((unsigned int)(v61 - 1) & *(_DWORD *)(v60 + 32));
          *(_DWORD *)v63 = 913334637;
          *(_QWORD *)(v63 + 8) = v62;
          *(_QWORD *)(v63 + 16) = 0LL;
          *(_QWORD *)(v63 + 24) = 0LL;
        }
        else
        {
          v62 = v86;
        }
        *(_DWORD *)v62 = 2019718005;
        *(_QWORD *)(v62 + 8) = 0LL;
        v64 = USBPORT_TxAcquireLock(a1, v14);
        *(_DWORD *)(v5 + 2536) = 0;
        v65 = v64;
        USBPORT_Core_DecIoRequestCount(a1, (_BYTE *)(v5 + 5896), 1);
        USBPORT_Core_iCompleteTransfer(a1, 0LL, a3, -1073737728, 1, 10);
        USBPORT_Xdpc_iSignal(a1, v5 + 3000);
        v66 = *(int **)(a1 + 64);
        USBPORT_AssertSig((ULONG_PTR)v66, *v66, 0x4F444648u);
        if ( v66[1092] > 0 )
          USBPORT_Xdpc_iSignal(a1, v14);
        USBPORT_TxReleaseLock(a1, v14, v65);
        goto LABEL_38;
      }
      v21 = v86 + 152;
      v24 = (__int64)v82 + v79;
      v20 = v78 - v79;
      v86 += 152LL;
      v82 = (_DWORD *)v24;
      v78 = v20;
      v87 = (unsigned int)v85 + v34;
      if ( !v20 )
        goto LABEL_36;
    }
    v58 = *(_QWORD *)(a3 + 256);
    v59 = USBPORT_EndpointFromHandle(*(_QWORD *)(a3 + 440));
    USBPORT_EtwWriteDmaExecutionTime(
      a1,
      v58,
      v59,
      (int)v97,
      &USBPORT_ETW_EVENT_BUILD_SGLIST_EXECUTION_TIME,
      (int)Priority,
      (__int64)&v88,
      (int)v71,
      (__int64)&v79,
      v72,
      (__int64)&v76,
      v73,
      (__int64)&v78,
      v74,
      (__int64)&v90,
      v75,
      (__int64)L"BUILD_SGLIST");
    v26 = v81;
LABEL_88:
    v34 = v87;
    goto LABEL_32;
  }
  v40 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v40 + 40) )
  {
    v41 = *(_QWORD *)(v40 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
    *(_DWORD *)v41 = 1517314413;
    *(_QWORD *)(v41 + 8) = v13;
    *(_QWORD *)(v41 + 16) = 0LL;
    *(_QWORD *)(v41 + 24) = a3;
  }
  v42 = *(_QWORD *)(a3 + 384);
  if ( v42 && *(_DWORD *)(a3 + 356) )
  {
    v67 = *(_QWORD *)(v42 + 32) + *(unsigned int *)(v42 + 44);
    if ( v77 )
    {
      if ( (*(_BYTE *)(v42 + 10) & 5) != 0 )
        v68 = *(PVOID *)(v42 + 24);
      else
        v68 = MmMapLockedPagesSpecifyCache((PMDL)v42, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      *(_QWORD *)(a3 + 912) = v68;
    }
    *(_QWORD *)(a3 + 904) = v67;
  }
  else
  {
    *(_QWORD *)(a3 + 912) = 0LL;
    *(_QWORD *)(a3 + 904) = 0LL;
  }
  *(_DWORD *)(a3 + 896) = 0;
  *(_DWORD *)(a3 + 920) = 0;
  USBPORT_TxSetState(a1, v40, a3, 3, 4);
  v44 = (_QWORD *)(v13 + 304);
  if ( (_QWORD *)*v44 == v44 )
  {
    v14 = (__int64)v82;
    USBPORT_Core_iSubmitTransferToMiniport(a1, (__int64)v82, a3, 1);
  }
  else
  {
    USBPORT_TxSetState(a1, v43, a3, 22, 4);
    v47 = (_QWORD *)v44[1];
    v48 = (_QWORD *)(a3 + 280);
    if ( (_QWORD *)*v47 != v44 )
      __fastfail(3u);
    v14 = (__int64)v82;
    *v48 = v44;
    v48[1] = v47;
    *v47 = v48;
    v44[1] = v48;
  }
  *(_DWORD *)(v5 + 2536) = 0;
  USBPORT_Core_DecIoRequestCount(a1, (_BYTE *)(v5 + 5896), 1);
  v45 = *(_DWORD **)(a1 + 64);
  if ( *v45 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v45, 0x4F444648uLL, 0LL);
  if ( (int)v45[1092] > 0 )
    USBPORT_Xdpc_iSignal(a1, v14);
  if ( v14 )
    *(_DWORD *)(v14 + 296) = 0;
  v46 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v46 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v46 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v46 + 4608), a5);
LABEL_38:
  USBPORT_Xdpc_End(a1, v14);
}
