/*
 * XREFs of USBPORT_Core_iMapTransfer @ 0x1C000FA30
 * Callers:
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00104E0 (USBPORT_Core_UsbMapDpc_Worker.c)
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C00084A8 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000A014 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000A1B0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000D830 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0010B60 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Xdpc_End @ 0x1C00121D0 (USBPORT_Xdpc_End.c)
 *     USBPORT_TxSetState @ 0x1C00146A0 (USBPORT_TxSetState.c)
 *     USBPORT_TxAcquireLock @ 0x1C001545C (USBPORT_TxAcquireLock.c)
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 *     USBPORT_TxReleaseLock @ 0x1C0036CB0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_EtwWriteDmaExecutionTime @ 0x1C003C18C (USBPORT_EtwWriteDmaExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C944 (USBPort_GetTimeStampInMicroSeconds.c)
 */

__int64 __fastcall USBPORT_Core_iMapTransfer(__int64 a1, _DWORD *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  ULONG_PTR v5; // r14
  bool v8; // zf
  __int64 v9; // rcx
  __int64 v10; // rdi
  _QWORD *v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdi
  ULONG_PTR v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // r8d
  __int64 v22; // r11
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rcx
  int v27; // r10d
  _QWORD *v28; // rcx
  __int64 v29; // r10
  unsigned int v30; // edx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdi
  bool v34; // cl
  __int64 v35; // rdi
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  _DWORD *v47; // rax
  int v48; // ecx
  _QWORD *v49; // rdi
  __int64 v50; // rcx
  _DWORD *v51; // rax
  __int64 v52; // rcx
  _QWORD *v53; // rax
  _QWORD *v54; // rsi
  __int64 v55; // rdi
  _DWORD *v56; // rax
  __int64 v57; // r10
  int v58; // edi
  __int64 v59; // rax
  unsigned int v60; // edi
  _QWORD *v61; // rax
  _QWORD *v62; // rcx
  _QWORD *v63; // rax
  __int64 v64; // rdi
  int v65; // eax
  __int64 v66; // rdx
  signed __int32 v67; // r12d
  __int64 v68; // rax
  __int64 v69; // rcx
  unsigned __int8 v70; // al
  unsigned __int8 v71; // di
  int *v72; // rbx
  __int64 v73; // r13
  PVOID v74; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-F0h]
  BOOLEAN (__fastcall *Priority)(__int64, __int64, __int64, __int64); // [rsp+28h] [rbp-E8h]
  BOOLEAN (__fastcall *v77)(__int64, __int64, __int64, __int64); // [rsp+38h] [rbp-D8h]
  int v78; // [rsp+48h] [rbp-C8h]
  int v79; // [rsp+58h] [rbp-B8h]
  int v80; // [rsp+68h] [rbp-A8h]
  int v81; // [rsp+78h] [rbp-98h]
  bool v82; // [rsp+90h] [rbp-80h] BYREF
  bool v83; // [rsp+91h] [rbp-7Fh]
  unsigned int v84; // [rsp+94h] [rbp-7Ch] BYREF
  unsigned int v85; // [rsp+98h] [rbp-78h] BYREF
  KIRQL v86; // [rsp+9Ch] [rbp-74h]
  __int64 v87; // [rsp+A0h] [rbp-70h]
  _DWORD *v88; // [rsp+A8h] [rbp-68h]
  int v89; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v90; // [rsp+B8h] [rbp-58h]
  int v91; // [rsp+C0h] [rbp-50h]
  unsigned int v92; // [rsp+C4h] [rbp-4Ch]
  __int64 v93; // [rsp+C8h] [rbp-48h]
  __int64 v94; // [rsp+D0h] [rbp-40h]
  __int64 v95; // [rsp+D8h] [rbp-38h] BYREF
  __int64 v96; // [rsp+E0h] [rbp-30h] BYREF
  _QWORD *v97; // [rsp+E8h] [rbp-28h]
  __int64 v98; // [rsp+F0h] [rbp-20h]
  void (__fastcall *v99)(__int64, __int64); // [rsp+F8h] [rbp-18h]
  __int64 (__fastcall *v100)(__int64, __int64, __int64, __int64, __int64); // [rsp+100h] [rbp-10h]
  __int64 (__fastcall *v101)(__int64, _QWORD, __int64, _QWORD, int *, _QWORD); // [rsp+108h] [rbp-8h]
  __int64 (__fastcall *v102)(__int64, __int64, __int64, __int64, ULONG_PTR); // [rsp+110h] [rbp+0h]
  int v103[2]; // [rsp+118h] [rbp+8h] BYREF
  __int64 TimeStampInMicroSeconds; // [rsp+120h] [rbp+10h]
  __int64 v105; // [rsp+128h] [rbp+18h]

  v5 = *(_QWORD *)(a1 + 64);
  v88 = a2;
  v94 = a4;
  v82 = 0;
  *(_QWORD *)v103 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v105 = 0LL;
  v8 = *(_DWORD *)v5 == 1329874504;
  v98 = 0LL;
  v100 = 0LL;
  v99 = 0LL;
  v92 = 0;
  v91 = 0;
  v97 = 0LL;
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
  v83 = (*(_DWORD *)(v5 + 1320) & 0x100000) == 0;
  v10 = *(_QWORD *)(a1 + 64);
  v11 = (_QWORD *)(v5 + 5896);
  v86 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 512));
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
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 512), v86);
  v14 = v94;
  if ( *(_DWORD *)(a3 + 356) && (*(_DWORD *)(v94 + 32) & 1) != 0 )
  {
    v15 = (ULONG_PTR)v88;
    if ( v88 )
      v88[74] = 0;
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v16 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
    *(_DWORD *)(v16 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v16 + 4608), a5);
    v17 = *(_QWORD *)(a1 + 64);
    v18 = *(_QWORD *)(a3 + 232);
    v94 = v18;
    if ( *(_QWORD *)(v17 + 40) )
    {
      v19 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v19 = 829448557;
      *(_QWORD *)(v19 + 8) = a3;
      *(_QWORD *)(v19 + 16) = 0LL;
      *(_QWORD *)(v19 + 24) = v18;
    }
    v20 = *(_QWORD *)(a1 + 64);
    v21 = *(_DWORD *)(a3 + 356);
    v22 = *(_QWORD *)(a3 + 568);
    v84 = v21;
    v8 = *(_QWORD *)(v20 + 40) == 0LL;
    v90 = v22;
    if ( !v8 )
    {
      v23 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v23 = 846225773;
      *(_QWORD *)(v23 + 8) = v84;
      *(_QWORD *)(v23 + 16) = v22;
      *(_QWORD *)(v23 + 24) = 0LL;
      v21 = v84;
    }
    v24 = *(_QWORD *)(a1 + 64);
    v25 = *(_QWORD *)(*(_QWORD *)(a3 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(a3 + 384) + 44LL);
    v8 = *(_QWORD *)(v24 + 40) == 0LL;
    v88 = (_DWORD *)v25;
    if ( !v8 )
    {
      v26 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v26 = 863002989;
      *(_QWORD *)(v26 + 8) = v84;
      *(_QWORD *)(v26 + 16) = v22;
      *(_QWORD *)(v26 + 24) = v25;
      v21 = v84;
    }
    v27 = 0;
    v95 = *(_QWORD *)(v5 + 2144);
    LODWORD(v87) = 0;
    v28 = *(_QWORD **)(v95 + 8);
    v101 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int *, _QWORD))v28[13];
    v102 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, ULONG_PTR))v28[14];
    v93 = *(_QWORD *)(a3 + 880);
    if ( *(_BYTE *)(v5 + 5776) && !*(_DWORD *)(a3 + 124) )
    {
      v8 = *(_DWORD *)(v14 + 432) == 2;
      v100 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64))v28[25];
      v99 = (void (__fastcall *)(__int64, __int64))v28[18];
      if ( v8 )
        v91 = 7 / *(unsigned __int8 *)(v14 + 430) + 1;
      else
        v91 = 1;
      v55 = *(_QWORD *)(a3 + 384);
      if ( (*(_BYTE *)(v55 + 10) & 5) != 0 )
      {
        v25 = *(_QWORD *)(v55 + 24);
        v88 = (_DWORD *)v25;
      }
      else
      {
        v56 = MmMapLockedPagesSpecifyCache((PMDL)v55, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x10u);
        v21 = v84;
        v25 = (__int64)v56;
        v27 = v87;
        v22 = v90;
        v88 = v56;
      }
    }
    if ( !v21 )
    {
LABEL_36:
      v39 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v39 + 40) )
      {
        v40 = *(_QWORD *)(v39 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
        *(_QWORD *)(v40 + 8) = 0LL;
        *(_QWORD *)(v40 + 16) = 0LL;
        *(_QWORD *)(v40 + 24) = v27;
        *(_DWORD *)v40 = 1181770093;
      }
      return USBPORT_Xdpc_End(a1, v15);
    }
    while ( 1 )
    {
      v29 = *(_QWORD *)(a1 + 64);
      v30 = (*(_DWORD *)(v5 + 2152) << 12) - (v25 & 0xFFF);
      v85 = v30;
      if ( *(_QWORD *)(v29 + 40) )
      {
        v31 = *(_QWORD *)(v29 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
        *(_DWORD *)v31 = 879780205;
        *(_QWORD *)(v31 + 8) = v84;
        *(_QWORD *)(v31 + 16) = v85;
        *(_QWORD *)(v31 + 24) = v22;
        v21 = v84;
        v30 = v85;
      }
      if ( v30 > v21 )
      {
        v30 = v21;
        v85 = v21;
      }
      v32 = *(_QWORD *)(a3 + 384);
      v96 = v25;
      v8 = *(_BYTE *)(v5 + 5776) == 0;
      v87 = v32;
      if ( !v8 && !*(_DWORD *)(a3 + 124) )
      {
        v57 = v92 + v91;
        if ( (unsigned int)v57 < *(_DWORD *)(v94 + 132) )
        {
          v58 = *(_DWORD *)(v94 + 12 * v57 + 140);
        }
        else
        {
          v58 = *(_DWORD *)(a3 + 356);
          LODWORD(v57) = *(_DWORD *)(v94 + 132);
        }
        v59 = v92;
        v92 = v57;
        v60 = v58 - *(_DWORD *)(v94 + 12 * v59 + 140);
        v61 = v97;
        if ( v60 < v30 )
          v30 = v60;
        v85 = v30;
        if ( !v97 )
        {
          v61 = (_QWORD *)(a3 + 416);
          v97 = (_QWORD *)(a3 + 416);
        }
        v62 = (_QWORD *)(*v61 - 8LL);
        v63 = (_QWORD *)*v61;
        if ( (_QWORD *)(a3 + 416) == v63 )
        {
LABEL_83:
          v98 = *(_DWORD *)(a3 + 356) - v21;
        }
        else
        {
          while ( v62[3] != v25 )
          {
            v62 = (_QWORD *)(*v63 - 8LL);
            v63 = (_QWORD *)*v63;
            if ( (_QWORD *)(a3 + 416) == v63 )
              goto LABEL_83;
          }
          v98 = 0LL;
          v97 = v62 + 1;
          v96 = v62[5];
          v87 = v62[7];
        }
      }
      *(_DWORD *)v22 = 1095582824;
      v33 = v22 + 16;
      *(_QWORD *)(v22 + 8) = a3;
      *(_QWORD *)(v22 + 144) = 0LL;
      v27 = v101(v95, 0LL, v96, v85, &v89, 0LL);
      if ( v27 < 0 )
        goto LABEL_94;
      *(_QWORD *)v103 = 0LL;
      TimeStampInMicroSeconds = 0LL;
      v105 = 0LL;
      if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
      {
        *(_QWORD *)v103 = USBPort_GetTimeStampInMicroSeconds();
        TimeStampInMicroSeconds = 0LL;
        v105 = 0LL;
      }
      v34 = *(_DWORD *)(a3 + 128) == 2;
      v82 = v34;
      if ( !*(_BYTE *)(v5 + 5776) || *(_DWORD *)(a3 + 124) )
      {
        v35 = v93;
        v78 = v89;
        LOBYTE(v77) = v34;
        Priority = USBPORT_Core_ProcessScatterGatherList;
        LODWORD(BugCheckParameter4) = v85;
        v36 = v102(v95, a1, v87, v96, BugCheckParameter4);
      }
      else
      {
        v99(v95, v33);
        v80 = 0;
        v79 = v89;
        LOBYTE(v78) = v82;
        v77 = USBPORT_Core_ProcessScatterGatherList;
        LODWORD(Priority) = v85;
        v36 = v100(v95, a1, v33, v87, v98);
        v35 = v93;
      }
      v27 = v36;
      LODWORD(v87) = v36;
      if ( EtwPerfLoggingEnabled )
      {
        if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) && *(_QWORD *)v103 )
        {
          TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
          v105 = TimeStampInMicroSeconds - *(_QWORD *)v103;
        }
        v27 = v87;
      }
      if ( EtwPerfLoggingEnabled )
        break;
LABEL_32:
      v37 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v37 + 40) )
      {
        v38 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v38 = 896557421;
        *(_QWORD *)(v38 + 8) = v27;
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_QWORD *)(v38 + 24) = 0LL;
      }
      if ( v27 < 0 )
      {
        v66 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v66 + 40) )
        {
          v67 = _InterlockedExchangeAdd((volatile signed __int32 *)(v66 + 24), 0xFFFFFFFF);
          v68 = v90;
          v69 = *(_QWORD *)(v66 + 40) + 32LL * ((unsigned int)(v67 - 1) & *(_DWORD *)(v66 + 32));
          *(_DWORD *)v69 = 913334637;
          *(_QWORD *)(v69 + 8) = v68;
          *(_QWORD *)(v69 + 16) = 0LL;
          *(_QWORD *)(v69 + 24) = 0LL;
        }
        else
        {
          v68 = v90;
        }
        *(_DWORD *)v68 = 2019718005;
        *(_QWORD *)(v68 + 8) = 0LL;
        v70 = USBPORT_TxAcquireLock(a1, v15);
        *(_DWORD *)(v5 + 2536) = 0;
        v71 = v70;
        USBPORT_Core_DecIoRequestCount(a1, (_BYTE *)(v5 + 5896), 1);
        USBPORT_Core_iCompleteTransfer(a1, 0LL, a3, -1073737728, 1, 10);
        USBPORT_Xdpc_iSignal(a1, v5 + 3000);
        v72 = *(int **)(a1 + 64);
        USBPORT_AssertSig((ULONG_PTR)v72, *v72, 0x4F444648u);
        if ( v72[1092] > 0 )
          USBPORT_Xdpc_iSignal(a1, v15);
        USBPORT_TxReleaseLock(a1, v15, v71);
        return USBPORT_Xdpc_End(a1, v15);
      }
      v22 = v90 + 152;
      v25 = (__int64)v88 + v85;
      v21 = v84 - v85;
      v90 += 152LL;
      v88 = (_DWORD *)v25;
      v84 = v21;
      v93 = (unsigned int)v89 + v35;
      if ( !v21 )
        goto LABEL_36;
    }
    v64 = *(_QWORD *)(a3 + 256);
    v65 = USBPORT_EndpointFromHandle(*(_QWORD *)(a3 + 440));
    USBPORT_EtwWriteDmaExecutionTime(
      a1,
      v64,
      v65,
      (int)v103,
      &USBPORT_ETW_EVENT_BUILD_SGLIST_EXECUTION_TIME,
      (int)Priority,
      (__int64)&v95,
      (int)v77,
      (__int64)&v85,
      v78,
      (__int64)&v82,
      v79,
      (__int64)&v84,
      v80,
      (__int64)&v96,
      v81,
      (__int64)L"BUILD_SGLIST");
    v27 = v87;
LABEL_94:
    v35 = v93;
    goto LABEL_32;
  }
  v42 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v42 + 40) )
  {
    v43 = *(_QWORD *)(v42 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
    *(_DWORD *)v43 = 1517314413;
    *(_QWORD *)(v43 + 8) = v14;
    *(_QWORD *)(v43 + 16) = 0LL;
    *(_QWORD *)(v43 + 24) = a3;
  }
  v44 = *(_QWORD *)(a3 + 384);
  if ( v44 && *(_DWORD *)(a3 + 356) )
  {
    v73 = *(_QWORD *)(v44 + 32) + *(unsigned int *)(v44 + 44);
    if ( v83 )
    {
      if ( (*(_BYTE *)(v44 + 10) & 5) != 0 )
        v74 = *(PVOID *)(v44 + 24);
      else
        v74 = MmMapLockedPagesSpecifyCache((PMDL)v44, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x10u);
      *(_QWORD *)(a3 + 912) = v74;
    }
    *(_QWORD *)(a3 + 904) = v73;
  }
  else
  {
    *(_QWORD *)(a3 + 912) = 0LL;
    *(_QWORD *)(a3 + 904) = 0LL;
  }
  *(_DWORD *)(a3 + 896) = 0;
  *(_DWORD *)(a3 + 920) = 0;
  v45 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v45 + 40) )
  {
    v46 = *(_QWORD *)(v45 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
    *(_DWORD *)v46 = 812929908;
    *(_QWORD *)(v46 + 8) = a3;
    *(_QWORD *)(v46 + 16) = 3LL;
    *(_QWORD *)(v46 + 24) = 4LL;
  }
  v47 = *(_DWORD **)(a1 + 64);
  if ( *v47 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v47, 0x4F444648uLL, 0LL);
  v48 = *(_DWORD *)(a3 + 112);
  if ( v48 != 1 && v48 != 4 )
    ++v47[1092];
  v49 = (_QWORD *)(v14 + 304);
  v50 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v50;
  v50 *= 2LL;
  *(_DWORD *)(a3 + 8 * v50 + 620) = 3;
  *(_DWORD *)(a3 + 8 * v50 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v50 + 628) = 4;
  *(_DWORD *)(a3 + 112) = 4;
  if ( (_QWORD *)*v49 == v49 )
  {
    v15 = (ULONG_PTR)v88;
    LOBYTE(v13) = 1;
    USBPORT_Core_iSubmitTransferToMiniport(a1, v88, a3, v13);
  }
  else
  {
    USBPORT_TxSetState(a1, v45, a3, 22, 4);
    v53 = (_QWORD *)v49[1];
    v54 = (_QWORD *)(a3 + 280);
    *v54 = v49;
    v54[1] = v53;
    if ( (_QWORD *)*v53 != v49 )
      __fastfail(3u);
    v15 = (ULONG_PTR)v88;
    *v53 = v54;
    v49[1] = v54;
  }
  *(_DWORD *)(v5 + 2536) = 0;
  USBPORT_Core_DecIoRequestCount(a1, (_BYTE *)(v5 + 5896), 1);
  v51 = *(_DWORD **)(a1 + 64);
  if ( *v51 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v51, 0x4F444648uLL, 0LL);
  if ( (int)v51[1092] > 0 )
    USBPORT_Xdpc_iSignal(a1, v15);
  if ( v15 )
    *(_DWORD *)(v15 + 296) = 0;
  v52 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v52 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v52 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v52 + 4608), a5);
  return USBPORT_Xdpc_End(a1, v15);
}
