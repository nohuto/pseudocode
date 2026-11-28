/*
 * XREFs of USBPORT_ProcessURB @ 0x1C0020160
 * Callers:
 *     USBPORT_Dispatch @ 0x1C001FCA0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_EndpointFromHandle @ 0x1C000A014 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000AA50 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000B160 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C000B340 (USBPORT_SetUSBDError.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000B3B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C0014D38 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C001A930 (USBPORT_Core_AllocTransferEx.c)
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0021480 (memmove.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C0036F08 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_Core_UnlinkTransfer @ 0x1C00371EC (USBPORT_Core_UnlinkTransfer.c)
 *     USBPORT_SetMiniDumpData @ 0x1C00377A0 (USBPORT_SetMiniDumpData.c)
 *     USBPORT_ValidatePipeHandle @ 0x1C003BC70 (USBPORT_ValidatePipeHandle.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003C0C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003C40C (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003C590 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C944 (USBPort_GetTimeStampInMicroSeconds.c)
 *     UsbFreeToLookaside @ 0x1C0040F74 (UsbFreeToLookaside.c)
 */

__int64 __fastcall USBPORT_ProcessURB(__int64 a1, ULONG_PTR *a2, ULONG_PTR a3, ULONG_PTR a4, __int64 a5)
{
  ULONG_PTR v7; // rbx
  ULONG_PTR v8; // r14
  _DWORD *v9; // rax
  const GUID *v10; // r8
  ULONG_PTR v11; // rax
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // rdx
  unsigned __int16 v14; // r12
  __int64 v15; // rcx
  ULONG_PTR v16; // rdi
  __int16 v17; // ax
  ULONG_PTR v18; // rax
  ULONG_PTR v19; // rdx
  __int64 v20; // rcx
  ULONG_PTR v21; // r15
  ULONG_PTR v22; // r12
  KIRQL v23; // al
  ULONG_PTR v24; // r8
  __int64 v25; // rdx
  _QWORD **v26; // r15
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rdx
  ULONG_PTR v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  bool v36; // zf
  __int64 v37; // r8
  _QWORD **v38; // rdx
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  ULONG_PTR v41; // rax
  ULONG_PTR v42; // r15
  __int64 v43; // rcx
  __int64 v44; // rdi
  ULONG v45; // edx
  PMDL Mdl; // rax
  int v47; // eax
  ULONG_PTR v48; // rdi
  ULONG_PTR v49; // r12
  ULONG_PTR v50; // r15
  KIRQL v51; // r10
  ULONG_PTR v52; // r8
  __int64 v53; // rdx
  _QWORD *v54; // r9
  _QWORD *v55; // rdx
  ULONG_PTR v56; // rdx
  __int64 v57; // rcx
  ULONG_PTR v58; // rcx
  ULONG_PTR v59; // rdx
  __int64 v60; // r12
  __int64 v61; // rcx
  int v62; // eax
  ULONG_PTR v63; // rdx
  signed __int32 v64; // eax
  ULONG_PTR v65; // rax
  __int64 v66; // rbx
  __int64 v67; // rdx
  ULONG_PTR v69; // r8
  ULONG_PTR v70; // rdi
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rax
  int v74; // eax
  ULONG_PTR v75; // rdx
  signed __int32 v76; // r13d
  __int64 v77; // r8
  __int64 v78; // r8
  ULONG_PTR v79; // rdx
  __int64 v80; // rcx
  ULONG_PTR v81; // rdx
  __int64 v82; // rcx
  int v83; // eax
  const EVENT_DESCRIPTOR *v84; // r9
  int v85; // eax
  __int64 v86; // rcx
  __int64 v87; // r9
  __int64 v88; // rdx
  __int64 v89; // r8
  int v90; // eax
  ULONG_PTR v91; // rdx
  __int64 v92; // rcx
  int v93; // eax
  __int64 v94; // r8
  ULONG_PTR v95; // r9
  __int64 v96; // rdx
  __int64 v97; // rdi
  ULONG_PTR v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rdi
  __int64 v103; // r12
  ULONG_PTR v104; // r15
  __int64 v105; // rcx
  int *v106; // r12
  unsigned int v107; // eax
  __int64 v108; // rcx
  int v109; // r8d
  const wchar_t *v110; // rdx
  __int64 v111; // rax
  __int64 v112; // [rsp+30h] [rbp-D0h]
  __int64 v113; // [rsp+30h] [rbp-D0h]
  __int64 v114; // [rsp+40h] [rbp-C0h]
  int v115; // [rsp+50h] [rbp-B0h]
  ULONG_PTR BugCheckParameter3; // [rsp+60h] [rbp-A0h] BYREF
  int v117; // [rsp+68h] [rbp-98h]
  unsigned __int16 v118; // [rsp+6Ch] [rbp-94h]
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp-90h] BYREF
  const GUID *v120; // [rsp+78h] [rbp-88h]
  int *v121; // [rsp+80h] [rbp-80h]
  KIRQL v122; // [rsp+88h] [rbp-78h]
  int v123; // [rsp+8Ch] [rbp-74h]
  __int64 v124; // [rsp+90h] [rbp-70h]
  __int64 v125; // [rsp+98h] [rbp-68h]
  __int64 v126; // [rsp+A0h] [rbp-60h]
  _DWORD *v127; // [rsp+A8h] [rbp-58h]
  __int64 v128; // [rsp+B0h] [rbp-50h]
  PKSPIN_LOCK SpinLock; // [rsp+B8h] [rbp-48h]
  __int64 TimeStampInMicroSeconds; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v131; // [rsp+C8h] [rbp-38h]
  __int64 v132; // [rsp+D0h] [rbp-30h]
  _BYTE v133[16]; // [rsp+D8h] [rbp-28h] BYREF

  BugCheckParameter3 = a4;
  v128 = a5;
  v7 = 0LL;
  LOBYTE(v123) = 0;
  v8 = 0LL;
  BugCheckParameter2 = a3;
  v125 = 0LL;
  v121 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v131 = 0LL;
  v132 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v131 = 0LL;
    v132 = 0LL;
  }
  v9 = (_DWORD *)a2[8];
  v127 = v9;
  if ( *v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v9, 0x4F444648uLL, 0LL);
  v117 = 0;
  if ( g_IoGetActivityIdIrp && (int)g_IoGetActivityIdIrp(BugCheckParameter2, v133) >= 0 )
    v10 = (const GUID *)v133;
  else
    v10 = 0LL;
  v11 = BugCheckParameter3;
  v120 = v10;
  if ( *(_WORD *)BugCheckParameter3 < 0x18u )
  {
    LODWORD(v114) = 24;
    LODWORD(v112) = 8;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH_WARNING,
      v10,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3);
    v11 = BugCheckParameter3;
  }
  *(_DWORD *)(v11 + 4) = 0;
  v12 = BugCheckParameter3;
  v13 = a2[8];
  v14 = *(_WORD *)(BugCheckParameter3 + 2);
  v118 = v14;
  if ( *(_QWORD *)(v13 + 40) )
  {
    v15 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v15 = 1112692080;
    *(_QWORD *)(v15 + 8) = BugCheckParameter3;
    *(_QWORD *)(v15 + 16) = BugCheckParameter2;
    *(_QWORD *)(v15 + 24) = v14;
    v12 = BugCheckParameter3;
  }
  *(_DWORD *)(v12 + 16) = 0;
  if ( v14 > 0x34u )
  {
    LODWORD(v44) = USBPORT_SetUSBDError(BugCheckParameter3, -2147483136);
    v117 = v44;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_FUNCTION,
      v77,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3);
    v42 = 0LL;
    goto LABEL_80;
  }
  v16 = BugCheckParameter3;
  v124 = v14;
  v126 = 24LL * v14;
  v17 = *(_WORD *)((char *)&UrbDispatchTable + v126 + 8);
  if ( v17 && v17 != *(_WORD *)BugCheckParameter3 )
  {
    LODWORD(v44) = USBPORT_SetUSBDError(BugCheckParameter3, -2147482880);
    v117 = v44;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH,
      v78,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3);
    v42 = 0LL;
    goto LABEL_80;
  }
  v7 = *(_QWORD *)(BugCheckParameter3 + 8);
  if ( !v7 )
  {
    v18 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v18 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v18, 0x4F445052uLL, 0LL);
    *(_QWORD *)(BugCheckParameter3 + 8) = *(_QWORD *)(v18 + 1024);
    v16 = BugCheckParameter3;
    v7 = *(_QWORD *)(BugCheckParameter3 + 8);
  }
  v19 = a2[8];
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1215718756;
    *(_QWORD *)(v20 + 8) = v7;
    *(_QWORD *)(v20 + 16) = BugCheckParameter3;
    *(_QWORD *)(v20 + 24) = 0LL;
    v16 = BugCheckParameter3;
  }
  v21 = a2[8];
  v22 = 0LL;
  if ( *(_DWORD *)v21 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v21, 0x4F444648uLL, 0LL);
  SpinLock = (PKSPIN_LOCK)(v21 + 4672);
  v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v21 + 4672));
  v24 = a2[8];
  v122 = v23;
  if ( *(_QWORD *)(v24 + 40) )
  {
    v25 = *(_QWORD *)(v24 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
    *(_DWORD *)v25 = 1046768758;
    *(_QWORD *)(v25 + 8) = v7;
    *(_QWORD *)(v25 + 16) = 4LL;
    *(_QWORD *)(v25 + 24) = v16;
  }
  v26 = (_QWORD **)(v21 + 4640);
  v27 = *v26;
  if ( *v26 != v26 )
  {
    while ( v7 )
    {
      v28 = v27 - 20;
      v27 = (_QWORD *)*v27;
      if ( v28 == (_QWORD *)v7 )
      {
        v22 = v7;
        if ( (*(_DWORD *)(v7 + 20) & 4) != 0 )
        {
          if ( v16 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v7 + 48));
            PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x38uLL, 0x70627375u);
            if ( PoolWithTag )
            {
              *PoolWithTag = 0LL;
              PoolWithTag[3] = 0LL;
              PoolWithTag[4] = 0LL;
              PoolWithTag[5] = 0LL;
              PoolWithTag[6] = 0LL;
              PoolWithTag[1] = v7;
              *(_DWORD *)PoolWithTag = 1383490884;
              PoolWithTag[2] = v16;
              *((_DWORD *)PoolWithTag + 1) = 1415737941;
              *((_BYTE *)PoolWithTag + 48) = 1;
              v30 = PoolWithTag + 4;
              v31 = *(_QWORD **)(v7 + 224);
              *v30 = v7 + 216;
              v30[1] = v31;
              if ( *v31 != v7 + 216 )
                __fastfail(3u);
              *v31 = v30;
              *(_QWORD *)(v7 + 224) = v30;
            }
            else
            {
              ++*(_DWORD *)(v7 + 232);
            }
          }
        }
        else
        {
          v22 = 0LL;
        }
        break;
      }
      if ( v27 == v26 )
        break;
    }
  }
  KeReleaseSpinLock(SpinLock, v122);
  if ( !v22 )
  {
    v79 = a2[8];
    if ( *(_QWORD *)(v79 + 40) )
    {
      v80 = *(_QWORD *)(v79 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v79 + 24)) & *(_DWORD *)(v79 + 32));
      *(_DWORD *)v80 = 560229494;
      *(_QWORD *)(v80 + 8) = v7;
      *(_QWORD *)(v80 + 16) = 0LL;
      *(_QWORD *)(v80 + 24) = 0LL;
    }
    v81 = a2[8];
    if ( *(_QWORD *)(v81 + 40) )
    {
      v82 = *(_QWORD *)(v81 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v81 + 24)) & *(_DWORD *)(v81 + 32));
      *(_DWORD *)v82 = 1112692001;
      *(_QWORD *)(v82 + 8) = BugCheckParameter3;
      *(_QWORD *)(v82 + 16) = BugCheckParameter2;
      *(_QWORD *)(v82 + 24) = v124;
    }
    USBPORT_SetUSBDError(BugCheckParameter3, -1073713152);
    v117 = -1073741810;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DEVICE_HANDLE,
      v120,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3);
    v14 = v118;
    v7 = 0LL;
    v42 = 0LL;
    goto LABEL_116;
  }
  if ( (v127[333] & 4) != 0 || (v127[419] & 0x40) != 0 )
  {
    v99 = a2[8];
    if ( *(_QWORD *)(v99 + 40) )
    {
      v100 = *(_QWORD *)(v99 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v99 + 24)) & *(_DWORD *)(v99 + 32));
      *(_DWORD *)v100 = 1917998369;
      *(_QWORD *)(v100 + 8) = BugCheckParameter3;
      *(_QWORD *)(v100 + 16) = BugCheckParameter2;
      *(_QWORD *)(v100 + 24) = v124;
    }
    USBPORT_SetUSBDError(BugCheckParameter3, -1073713152);
    v117 = -1073741810;
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v7,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DUE_TO_HC_SUSPEND,
      v120,
      &BugCheckParameter2);
    v14 = v118;
    v42 = 0LL;
    goto LABEL_116;
  }
  v32 = a2[8];
  if ( *(_QWORD *)(v32 + 40) )
  {
    v33 = *(_QWORD *)(v32 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
    *(_DWORD *)v33 = 1112692068;
    *(_QWORD *)(v33 + 8) = BugCheckParameter3;
    *(_QWORD *)(v33 + 16) = BugCheckParameter2;
    *(_QWORD *)(v33 + 24) = v124;
  }
  v34 = v126;
  v35 = *(_DWORD *)((char *)&UrbDispatchTable + v126 + 16);
  if ( (v35 & 1) == 0 )
  {
    if ( (v35 & 0x40) != 0 )
    {
      v97 = *(_QWORD *)(BugCheckParameter3 + 24);
      v125 = v97;
      if ( (unsigned __int8)USBPORT_ValidatePipeHandle(v7, v97) )
      {
        if ( (*(_DWORD *)(v97 + 12) & 2) != 0 )
        {
          LODWORD(v44) = USBPORT_SetUSBDError(BugCheckParameter3, 0);
          v117 = v44;
          USBPORT_EtwWriteHcDeviceData3(
            a2,
            v7,
            &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ZERO_BW_PIPE_HANDLE_REQUEST,
            v120,
            &BugCheckParameter2);
          v42 = 0LL;
        }
        else
        {
          v121 = (int *)USBPORT_EndpointFromHandle(*(_QWORD *)(v97 + 24));
          v42 = (ULONG_PTR)v121;
          USBPORT_AssertSig((ULONG_PTR)v121, v121[4], 0x50456368u);
          if ( (*(_DWORD *)(v42 + 32) & 2) == 0 )
            goto LABEL_68;
          LODWORD(v44) = USBPORT_SetUSBDError(BugCheckParameter3, 0);
          v117 = v44;
          USBPORT_EtwWriteHcDeviceData3(
            a2,
            v7,
            &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ROOTHUB_PIPE_HANDLE_REQUEST,
            v120,
            &BugCheckParameter2);
        }
      }
      else
      {
        LODWORD(v44) = USBPORT_SetUSBDError(BugCheckParameter3, -2147482112);
        v117 = v44;
        USBPORT_EtwWriteHcDeviceData3(
          a2,
          v7,
          &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE,
          v120,
          &BugCheckParameter2);
        v42 = 0LL;
      }
LABEL_79:
      v14 = v118;
      goto LABEL_80;
    }
LABEL_68:
    v48 = a2[8];
    v49 = BugCheckParameter3;
    v50 = BugCheckParameter2;
    if ( *(_DWORD *)v48 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v48, 0x4F444648uLL, 0LL);
    v51 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v48 + 4608));
    *(_DWORD *)(v48 + 4616) = 1;
    v52 = a2[8];
    if ( *(_QWORD *)(v52 + 40) )
    {
      v53 = *(_QWORD *)(v52 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v52 + 24)) & *(_DWORD *)(v52 + 32));
      *(_DWORD *)v53 = 811951682;
      *(_QWORD *)(v53 + 8) = 0LL;
      *(_QWORD *)(v53 + 16) = v49;
      *(_QWORD *)(v53 + 24) = v50;
    }
    v54 = (_QWORD *)(v48 + 4432);
    v55 = *(_QWORD **)(v48 + 4432);
    if ( v55 != (_QWORD *)(v48 + 4432) )
    {
      do
      {
        v69 = a2[8];
        v70 = (ULONG_PTR)(v55 - 2);
        if ( *(_QWORD *)(v69 + 40) )
        {
          v71 = *(_QWORD *)(v69 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v69 + 24)) & *(_DWORD *)(v69 + 32));
          *(_DWORD *)v71 = 845506114;
          *(_QWORD *)(v71 + 8) = v55;
          *(_QWORD *)(v71 + 16) = *(_QWORD *)(v70 + 208);
          *(_QWORD *)(v71 + 24) = v70;
        }
        if ( *(_DWORD *)(v70 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v55 - 2), 0x43787254uLL, 0LL);
        v72 = *(_QWORD *)(v70 + 208);
        if ( v72 && v72 == v50 )
        {
          USBPORT_SetMiniDumpData(a2);
          KeBugCheckEx(0xFEu, 4uLL, v50, v49, v70);
        }
        v73 = *(_QWORD *)(v70 + 232);
        if ( v73 && v73 == v49 )
        {
          USBPORT_SetMiniDumpData(a2);
          KeBugCheckEx(0xFEu, 2uLL, *(_QWORD *)(v70 + 208), v50, v49);
        }
        v55 = (_QWORD *)*v55;
      }
      while ( v55 != v54 );
    }
    v56 = a2[8];
    if ( *(_QWORD *)(v56 + 40) )
    {
      v57 = *(_QWORD *)(v56 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v56 + 24)) & *(_DWORD *)(v56 + 32));
      *(_DWORD *)v57 = 879060578;
      *(_QWORD *)(v57 + 8) = 0LL;
      *(_QWORD *)(v57 + 16) = v50;
      *(_QWORD *)(v57 + 24) = 0LL;
    }
    v58 = a2[8];
    if ( *(_DWORD *)v58 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, a2[8], 0x4F444648uLL, 0LL);
    *(_DWORD *)(v58 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v58 + 4608), v51);
    v59 = a2[8];
    v60 = v124;
    if ( *(_QWORD *)(v59 + 40) )
    {
      v61 = *(_QWORD *)(v59 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v59 + 24)) & *(_DWORD *)(v59 + 32));
      *(_DWORD *)v61 = 1046639189;
      *(_QWORD *)(v61 + 8) = 0LL;
      *(_QWORD *)(v61 + 16) = v60;
      *(_QWORD *)(v61 + 24) = BugCheckParameter2;
    }
    v42 = (ULONG_PTR)v121;
    v62 = (*(__int64 (__fastcall **)(ULONG_PTR *, ULONG_PTR, ULONG_PTR, ULONG_PTR, __int64, int *, const GUID *))((char *)&UrbDispatchTable + v126))(
            a2,
            BugCheckParameter2,
            BugCheckParameter3,
            v7,
            v125,
            v121,
            v120);
    v63 = a2[8];
    v117 = v62;
    if ( *(_QWORD *)(v63 + 40) )
    {
      v64 = _InterlockedExchangeAdd((volatile signed __int32 *)(v63 + 24), 0xFFFFFFFF);
      v44 = v117;
      v43 = *(_QWORD *)(v63 + 40) + 32LL * ((unsigned int)(v64 - 1) & *(_DWORD *)(v63 + 32));
      *(_DWORD *)v43 = 1013084757;
      *(_QWORD *)(v43 + 8) = v44;
      *(_QWORD *)(v43 + 16) = v60;
      *(_QWORD *)(v43 + 24) = 0LL;
    }
    else
    {
      LODWORD(v44) = v62;
    }
    goto LABEL_79;
  }
  v8 = BugCheckParameter3;
  if ( (v35 & 4) != 0 )
  {
    *(_QWORD *)(BugCheckParameter3 + 24) = v7 + 80;
    _InterlockedOr((volatile signed __int32 *)(v8 + 32), 8u);
  }
  v14 = v118;
  if ( (*(_DWORD *)(v8 + 32) & 8) != 0 && (v118 == 50 || v118 == 8) )
    *(_QWORD *)(v8 + 24) = v7 + 80;
  if ( v14 != 50 && *(_QWORD *)(v8 + 56) )
  {
    LODWORD(v44) = USBPORT_SetUSBDError(v8, -2147482880);
    v117 = v44;
    USBPORT_EtwWriteHcDeviceData3(a2, v7, &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_URB_LINK, v120, &BugCheckParameter2);
    v42 = (ULONG_PTR)v121;
    goto LABEL_80;
  }
  *(_QWORD *)(v8 + 64) = 0LL;
  if ( (*(_DWORD *)((_BYTE *)&UrbDispatchTable + v34 + 16) & 8) != 0 )
  {
    *(_QWORD *)(v8 + 40) = 0LL;
    *(_QWORD *)(v8 + 48) = 0LL;
    *(_DWORD *)(v8 + 36) = 0;
  }
  v36 = *(_DWORD *)v7 == 1215718724;
  v37 = *(_QWORD *)(v8 + 24);
  v125 = v37;
  if ( !v36 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x48766544uLL, 0LL);
  v38 = (_QWORD **)(v7 + 176);
  v39 = v38;
  if ( *v38 != v38 )
    v39 = *v38;
  if ( v39 == v38 )
  {
LABEL_179:
    LODWORD(v44) = USBPORT_SetUSBDError(v8, -2147482112);
    v117 = v44;
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v7,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE,
      v120,
      &BugCheckParameter2);
    v42 = (ULONG_PTR)v121;
    goto LABEL_80;
  }
  while ( 1 )
  {
    v40 = v39 - 4;
    v39 = (_QWORD *)*v39;
    if ( v40 == (_QWORD *)v37 )
      break;
    if ( v39 == v38 )
      goto LABEL_179;
  }
  if ( (*(_DWORD *)(v37 + 12) & 2) != 0 )
  {
    LODWORD(v44) = USBPORT_SetUSBDError(v8, -2147482880);
    v117 = v44;
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v7,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ZERO_BW_PIPE_HANDLE,
      v120,
      &BugCheckParameter2);
    v42 = (ULONG_PTR)v121;
    goto LABEL_80;
  }
  v41 = *(_QWORD *)(v37 + 24);
  if ( *(_DWORD *)(v41 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v41, 0x66725045uLL, 0LL);
  v42 = *(_QWORD *)(v41 + 24);
  v121 = (int *)v42;
  if ( *(_DWORD *)(v42 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v42, 0x50456368uLL, 0LL);
  v43 = v14;
  if ( v14 == 50 || (v43 = (unsigned int)v14 - 8, v14 == 8) )
  {
    if ( *(_DWORD *)(v42 + 444) == 1 )
    {
      LODWORD(v44) = v117;
    }
    else
    {
      LODWORD(v44) = USBPORT_SetUSBDError(v8, -2147482112);
      v117 = v44;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v7,
        v42,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_ENDPOINT,
        v120,
        (__int64)&BugCheckParameter2,
        v112,
        (__int64)&BugCheckParameter3,
        v114,
        BugCheckParameter3,
        136);
    }
    if ( (*(_DWORD *)(v7 + 152) & 0x80u) != 0 )
    {
      v43 = *(unsigned __int8 *)(v8 + 128);
      if ( (v43 & 3) == 0
        && (v43 & 0x60) == 0x40
        && (v43 & 0x80u) != 0LL
        && *(_BYTE *)(v8 + 129) == *(_BYTE *)(v7 + 528)
        && !*(_WORD *)(v8 + 130) )
      {
        v85 = (unsigned __int8)v123;
        if ( *(_WORD *)(v8 + 132) == 7 )
          v85 = 1;
        v123 = v85;
      }
    }
    if ( *(_DWORD *)(v8 + 36) > 0x10000u )
    {
      v83 = USBPORT_SetUSBDError(v8, -2147482880);
      v115 = 136;
      v84 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH;
      goto LABEL_160;
    }
  }
  else
  {
    v43 = (unsigned int)v14 - 9;
    if ( v14 != 9 )
    {
      if ( v14 != 10 || !*(_DWORD *)(v42 + 444) )
        goto LABEL_57;
      v83 = USBPORT_SetUSBDError(v8, -2147482112);
      v115 = 140;
      v84 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_TRANSFER_ENDPOINT;
      goto LABEL_160;
    }
    if ( (unsigned int)(*(_DWORD *)(v42 + 444) - 2) > 1 )
    {
      LODWORD(v44) = USBPORT_SetUSBDError(v8, -2147482112);
      v117 = v44;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v7,
        v42,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_ENDPOINT,
        v120,
        (__int64)&BugCheckParameter2,
        v112,
        (__int64)&BugCheckParameter3,
        v114,
        BugCheckParameter3,
        128);
    }
    else
    {
      LODWORD(v44) = v117;
    }
    v74 = *(_DWORD *)(v42 + 444);
    if ( v74 == 2 && *(_DWORD *)(v8 + 36) > 0x400000u || v74 == 3 && *(_DWORD *)(v8 + 36) > 0x400000u )
    {
      v83 = USBPORT_SetUSBDError(v8, -2147482880);
      v115 = 128;
      v84 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_BUFFER_LENGTH;
LABEL_160:
      LODWORD(v44) = v83;
      v117 = v83;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v7,
        v42,
        v84,
        v120,
        (__int64)&BugCheckParameter2,
        v112,
        (__int64)&BugCheckParameter3,
        v114,
        BugCheckParameter3,
        v115);
    }
  }
  if ( (int)v44 < 0 )
    goto LABEL_80;
LABEL_57:
  v45 = *(_DWORD *)(v8 + 36);
  if ( v45 )
  {
    if ( !*(_QWORD *)(v8 + 40) && !*(_QWORD *)(v8 + 48) )
    {
      LODWORD(v44) = USBPORT_SetUSBDError(v8, -2147482880);
      v117 = v44;
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v7,
        v42,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NULL_TRANSFER_BUFFER_AND_MDL,
        v120,
        (__int64)&BugCheckParameter2,
        v112,
        (__int64)&BugCheckParameter3,
        v114,
        BugCheckParameter3,
        24);
      goto LABEL_80;
    }
  }
  else if ( *(_QWORD *)(v8 + 48) )
  {
    LODWORD(v44) = USBPORT_SetUSBDError(v8, -2147482880);
    v117 = v44;
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)a2,
      v7,
      v42,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NON_NULL_TRANSFER_BUFFER_MDL,
      v120,
      (__int64)&BugCheckParameter2,
      v112,
      (__int64)&BugCheckParameter3,
      v114,
      BugCheckParameter3,
      24);
    goto LABEL_80;
  }
  if ( *(_DWORD *)(v42 + 444) == 1 && ((_BYTE)v123 == 1 && v45 > 0x10000 || v45 > *(_DWORD *)(v42 + 476)) )
  {
    LODWORD(v44) = USBPORT_SetUSBDError(v8, -2147482880);
    v117 = v44;
    USBPORT_EtwWriteHcDeviceEndpointData3(
      (__int64)a2,
      v7,
      v42,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH,
      v120,
      (__int64)&BugCheckParameter2,
      v112,
      (__int64)&BugCheckParameter3,
      v114,
      BugCheckParameter3,
      136);
    goto LABEL_80;
  }
  if ( !*(_QWORD *)(v8 + 48) && v45 )
  {
    Mdl = IoAllocateMdl(*(PVOID *)(v8 + 40), v45, 0, 0, 0LL);
    *(_QWORD *)(v8 + 48) = Mdl;
    if ( !Mdl )
    {
      if ( (*(_DWORD *)(v8 + 32) & 0x10) != 0
        && (v86 = *(_QWORD *)(v42 + 696)) != 0
        && *(_DWORD *)(v8 + 36) <= *(_DWORD *)v86
        && !_InterlockedCompareExchange((volatile signed __int32 *)(v86 + 4), 1, 0) )
      {
        *(_QWORD *)(*(_QWORD *)(v42 + 696) + 16LL) = KeGetCurrentThread();
        v87 = *(_QWORD *)(*(_QWORD *)(v42 + 696) + 8LL);
      }
      else
      {
        v87 = 0LL;
      }
      *(_QWORD *)(v8 + 48) = v87;
      if ( v87 )
      {
        v88 = *(_QWORD *)(v8 + 40);
        v89 = *(unsigned int *)(v8 + 36);
        *(_QWORD *)v87 = 0LL;
        *(_WORD *)(v87 + 10) = 0;
        *(_DWORD *)(v87 + 40) = v89;
        *(_QWORD *)(v87 + 32) = v88 & 0xFFFFFFFFFFFFF000uLL;
        *(_WORD *)(v87 + 8) = 8 * ((((unsigned __int64)(v88 & 0xFFF) + v89 + 4095) >> 12) + 6);
        *(_DWORD *)(v87 + 44) = v88 & 0xFFF;
      }
    }
    if ( !*(_QWORD *)(v8 + 48) )
    {
      v90 = USBPORT_SetUSBDError(v8, -1073737728);
      v91 = a2[8];
      LODWORD(v44) = v90;
      v117 = v90;
      if ( *(_QWORD *)(v91 + 40) )
      {
        v92 = *(_QWORD *)(v91 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v91 + 24)) & *(_DWORD *)(v91 + 32));
        *(_DWORD *)v92 = 1061311061;
        *(_QWORD *)(v92 + 8) = BugCheckParameter3;
        *(_QWORD *)(v92 + 16) = BugCheckParameter2;
        *(_QWORD *)(v92 + 24) = v14;
      }
      USBPORT_EtwWriteHcDeviceEndpointData3(
        (__int64)a2,
        v7,
        v42,
        &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_MDL_FAILURE,
        v120,
        (__int64)&BugCheckParameter2,
        v112,
        (__int64)&BugCheckParameter3,
        v114,
        BugCheckParameter3,
        24);
      goto LABEL_80;
    }
    _InterlockedOr((volatile signed __int32 *)(v8 + 16), 2u);
    MmBuildMdlForNonPagedPool(*(PMDL *)(v8 + 48));
  }
  v47 = USBPORT_Core_AllocTransferEx((__int64)a2, v8, v7, BugCheckParameter2, 0LL, 0, 0LL, 0LL);
  if ( v47 >= 0 )
    goto LABEL_68;
  v93 = USBPORT_SetUSBDError(v8, v47);
  v95 = a2[8];
  LODWORD(v44) = v93;
  v117 = v93;
  if ( *(_QWORD *)(v95 + 40) )
  {
    v96 = *(_QWORD *)(v95 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v95 + 24)) & *(_DWORD *)(v95 + 32));
    *(_DWORD *)v96 = 557994581;
    *(_QWORD *)(v96 + 8) = BugCheckParameter3;
    *(_QWORD *)(v96 + 16) = v94;
    *(_QWORD *)(v96 + 24) = v93;
  }
  USBPORT_EtwWriteHcDeviceEndpointData3(
    (__int64)a2,
    v7,
    v42,
    &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_TRANSFER_CONTEXT_FAILURE,
    v120,
    (__int64)&BugCheckParameter2,
    v113,
    (__int64)&BugCheckParameter3,
    v114,
    BugCheckParameter3,
    24);
LABEL_80:
  if ( (_DWORD)v44 == 259 )
  {
    v65 = a2[8];
    LODWORD(v66) = v117;
    if ( *(_QWORD *)(v65 + 40) )
    {
      v67 = *(_QWORD *)(v65 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v65 + 24)) & *(_DWORD *)(v65 + 32));
      *(_DWORD *)v67 = 1112692048;
      *(_QWORD *)(v67 + 8) = BugCheckParameter3;
      *(_QWORD *)(v67 + 16) = BugCheckParameter2;
      *(_QWORD *)(v67 + 24) = v14;
    }
    goto LABEL_83;
  }
LABEL_116:
  if ( (*(_DWORD *)(BugCheckParameter3 + 16) & 0x20) != 0 )
  {
    v101 = USBPORT_Core_UnlinkTransfer(a2, BugCheckParameter3, *(_QWORD *)(BugCheckParameter3 + 64));
    v102 = v101;
    v103 = *(_QWORD *)(v101 + 880);
    v104 = *(_QWORD *)(v101 + 440);
    if ( v103 )
    {
      v105 = *(_QWORD *)(USBPORT_EndpointFromHandle(*(_QWORD *)(v101 + 440)) + 696);
      if ( v105 && *(_QWORD *)(v105 + 56) == v103 )
      {
        *(_DWORD *)(v105 + 48) = 0;
      }
      else
      {
        UsbFreeToLookaside(*(_QWORD *)(v102 + 880));
        *(_QWORD *)(v102 + 880) = 0LL;
      }
    }
    v106 = v121;
    if ( *(_BYTE *)(v102 + 69) )
    {
      if ( !v121[112] || v121[111] == 1 )
      {
        v107 = *(_DWORD *)(v102 + 196);
        if ( v107 )
          memmove(*(void **)(v102 + 96), *(const void **)(v102 + 72), v107);
      }
      IoFreeMdl(*(PMDL *)(v102 + 80));
      ExFreePoolWithTag(*(PVOID *)(v102 + 72), 0);
      *(_QWORD *)(v102 + 384) = *(_QWORD *)(v102 + 88);
      *(_QWORD *)(v102 + 80) = 0LL;
      *(_QWORD *)(v102 + 96) = 0LL;
      *(_QWORD *)(v102 + 88) = 0LL;
      *(_BYTE *)(v102 + 69) = 0;
    }
    if ( *((_BYTE *)v127 + 5776) )
      USBPORT_Core_RevertIsoTegraDoubleBuffers(v102, v106);
    v108 = *(_QWORD *)(USBPORT_EndpointFromHandle(v104) + 696);
    if ( v108 && *(_QWORD *)(v108 + 32) == v102 )
    {
      *(_DWORD *)(v108 + 24) = 0;
      v102 = 0LL;
    }
    USBPORT_DereferenceEndpoint((__int64)a2, v104);
    if ( v102 )
      UsbFreeToLookaside(v102);
    v42 = (ULONG_PTR)v121;
    v14 = v118;
  }
  if ( v8 && (*(_DWORD *)(v8 + 16) & 2) != 0 )
  {
    v43 = *(_QWORD *)(v42 + 696);
    if ( v43 && *(_QWORD *)(v43 + 8) == *(_QWORD *)(v8 + 48) )
      *(_DWORD *)(v43 + 4) = 0;
    else
      IoFreeMdl(*(PMDL *)(v8 + 48));
    *(_QWORD *)(v8 + 48) = 0LL;
  }
  if ( v7 )
  {
    USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x48766544u);
    USBPORT_DereferenceDeviceHandle((__int64)a2, (struct _KEVENT *)v7, BugCheckParameter3, 0x54627255u, 1);
  }
  v75 = a2[8];
  if ( *(_QWORD *)(v75 + 40) )
  {
    v76 = _InterlockedExchangeAdd((volatile signed __int32 *)(v75 + 24), 0xFFFFFFFF);
    v66 = v117;
    v43 = *(_QWORD *)(v75 + 40) + 32LL * ((unsigned int)(v76 - 1) & *(_DWORD *)(v75 + 32));
    *(_DWORD *)v43 = 1920099669;
    *(_QWORD *)(v43 + 8) = v66;
    *(_QWORD *)(v43 + 16) = v14;
    *(_QWORD *)(v43 + 24) = BugCheckParameter2;
  }
  else
  {
    LODWORD(v66) = v117;
  }
  USBPORT_Core_IoCompleteIrp(v43, (_IRP *)BugCheckParameter2, v128, v66, 0LL);
LABEL_83:
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v131 = USBPort_GetTimeStampInMicroSeconds();
    v110 = L"PROCESS_URB";
    v132 = v131 - TimeStampInMicroSeconds;
    v111 = 0x7FFFLL;
    while ( *v110 )
    {
      ++v110;
      if ( !--v111 )
        return (unsigned int)v66;
    }
    USBPORT_EtwWriteCodeExecutionTime(
      (_DWORD)a2,
      (unsigned int)&TimeStampInMicroSeconds,
      v109,
      (unsigned int)L"PROCESS_URB",
      (unsigned __int16)(2 * (0x7FFF - v111)));
  }
  return (unsigned int)v66;
}
