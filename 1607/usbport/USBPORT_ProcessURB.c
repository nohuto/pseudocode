/*
 * XREFs of USBPORT_ProcessURB @ 0x1C0017870
 * Callers:
 *     USBPORT_Dispatch @ 0x1C00173B0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000BB90 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000E860 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000ECCC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0018290 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C0018C70 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0019140 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C0019320 (USBPORT_SetUSBDError.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C001CCF0 (USBPORT_Core_AllocTransferEx.c)
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022680 (memmove.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C0037520 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_Core_UnlinkTransfer @ 0x1C00377E4 (USBPORT_Core_UnlinkTransfer.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0037DA0 (USBPORT_SetMiniDumpData.c)
 *     USBPORT_ValidatePipeHandle @ 0x1C003BB10 (USBPORT_ValidatePipeHandle.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BF64 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcData3 @ 0x1C003C2AC (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_EtwWriteHcDeviceData3 @ 0x1C003C430 (USBPORT_EtwWriteHcDeviceData3.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C7E4 (USBPort_GetTimeStampInMicroSeconds.c)
 *     UsbFreeToLookaside @ 0x1C0040CC4 (UsbFreeToLookaside.c)
 */

__int64 __fastcall USBPORT_ProcessURB(__int64 a1, ULONG_PTR *a2, ULONG_PTR a3, ULONG_PTR a4, __int64 a5)
{
  ULONG_PTR v5; // rbx
  ULONG_PTR v8; // r13
  _DWORD *v9; // rax
  const GUID *v10; // r8
  ULONG_PTR v11; // rax
  ULONG_PTR v12; // rax
  ULONG_PTR v13; // rdx
  unsigned __int16 v14; // di
  __int64 v15; // rcx
  __int64 v16; // rax
  ULONG_PTR v17; // rdi
  __int16 v18; // ax
  ULONG_PTR v19; // rax
  ULONG_PTR v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR v22; // rsi
  ULONG_PTR v23; // r15
  KSPIN_LOCK *v24; // r12
  KIRQL v25; // al
  ULONG_PTR v26; // r8
  __int64 v27; // rdx
  _QWORD **v28; // rsi
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // rdx
  ULONG_PTR v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // eax
  int v38; // r12d
  bool v39; // zf
  ULONG_PTR v40; // r8
  _QWORD **v41; // rdx
  _QWORD *v42; // rcx
  _QWORD *v43; // rax
  ULONG_PTR v44; // rax
  ULONG_PTR v45; // rsi
  __int64 v46; // rcx
  ULONG v47; // edx
  PMDL Mdl; // rax
  ULONG_PTR v49; // rdi
  ULONG_PTR v50; // r15
  ULONG_PTR v51; // rsi
  KIRQL v52; // r10
  ULONG_PTR v53; // r8
  __int64 v54; // rdx
  _QWORD *v55; // r9
  _QWORD *v56; // rdx
  ULONG_PTR v57; // rdx
  __int64 v58; // rcx
  ULONG_PTR v59; // rcx
  ULONG_PTR v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 (__fastcall *v64)(__int64, __int64, __int64, __int64, _DWORD *, ULONG_PTR, LPCGUID); // rax
  ULONG_PTR v65; // rdi
  ULONG_PTR v66; // r12
  const EVENT_DESCRIPTOR *v67; // rsi
  ULONG_PTR v68; // r15
  ULONG_PTR v69; // rdx
  ULONG_PTR v70; // rax
  __int64 v71; // rdx
  ULONG_PTR v73; // r8
  ULONG_PTR v74; // rdi
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rax
  int v78; // eax
  ULONG_PTR v79; // rdx
  __int64 v80; // r8
  __int64 v81; // r8
  ULONG_PTR v82; // rdx
  __int64 v83; // rcx
  ULONG_PTR v84; // rdx
  __int64 v85; // rcx
  int v86; // eax
  void *v87; // r9
  int v88; // eax
  __int64 v89; // rcx
  __int64 v90; // r9
  __int64 v91; // rdx
  __int64 v92; // r8
  int v93; // eax
  ULONG_PTR v94; // rdx
  __int64 v95; // rcx
  int v96; // eax
  __int64 v97; // r8
  ULONG_PTR v98; // r9
  __int64 v99; // rdx
  ULONG_PTR v100; // rdi
  ULONG_PTR v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rax
  __int64 v104; // rdi
  __int64 v105; // r15
  ULONG_PTR v106; // rsi
  __int64 v107; // rcx
  ULONG_PTR v108; // r15
  unsigned int v109; // eax
  __int64 v110; // rcx
  int v111; // r8d
  const wchar_t *v112; // rdx
  __int64 v113; // rax
  int Irp; // [rsp+20h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v116; // [rsp+68h] [rbp-98h]
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp-90h] BYREF
  LPCGUID ActivityId; // [rsp+78h] [rbp-88h]
  ULONG_PTR v119; // [rsp+80h] [rbp-80h]
  KIRQL v120; // [rsp+88h] [rbp-78h]
  int v121; // [rsp+8Ch] [rbp-74h]
  __int64 v122; // [rsp+98h] [rbp-68h]
  ULONG_PTR v123; // [rsp+A0h] [rbp-60h]
  __int64 v124; // [rsp+A8h] [rbp-58h]
  _DWORD *v125; // [rsp+B0h] [rbp-50h]
  ULONG_PTR v126; // [rsp+B8h] [rbp-48h] BYREF
  ULONG_PTR v127; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v128; // [rsp+C8h] [rbp-38h]
  __int64 TimeStampInMicroSeconds; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v130; // [rsp+D8h] [rbp-28h]
  __int64 v131; // [rsp+E0h] [rbp-20h]
  _BYTE v132[24]; // [rsp+E8h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  ULONG_PTR v134; // [rsp+110h] [rbp+10h]
  __int64 v135; // [rsp+118h] [rbp+18h]
  ULONG_PTR v136; // [rsp+120h] [rbp+20h]
  __int64 v137; // [rsp+128h] [rbp+28h]
  ULONG_PTR v138; // [rsp+130h] [rbp+30h]
  __int64 v139; // [rsp+138h] [rbp+38h]
  ULONG_PTR *v140; // [rsp+140h] [rbp+40h]
  __int64 v141; // [rsp+148h] [rbp+48h]
  ULONG_PTR *v142; // [rsp+150h] [rbp+50h]
  __int64 v143; // [rsp+158h] [rbp+58h]
  ULONG_PTR v144; // [rsp+160h] [rbp+60h]
  __int64 v145; // [rsp+168h] [rbp+68h]

  v128 = a5;
  v5 = 0LL;
  BugCheckParameter2 = a3;
  BugCheckParameter3 = a4;
  v8 = 0LL;
  v123 = 0LL;
  v119 = 0LL;
  LOBYTE(v121) = 0;
  TimeStampInMicroSeconds = 0LL;
  v130 = 0LL;
  v131 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v130 = 0LL;
    v131 = 0LL;
  }
  v9 = (_DWORD *)a2[8];
  v125 = v9;
  if ( *v9 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v9, 0x4F444648uLL, 0LL);
  if ( g_IoGetActivityIdIrp && (int)g_IoGetActivityIdIrp(BugCheckParameter2, v132) >= 0 )
    v10 = (const GUID *)v132;
  else
    v10 = 0LL;
  v11 = BugCheckParameter3;
  ActivityId = v10;
  if ( *(_WORD *)BugCheckParameter3 < 0x18u )
  {
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH_WARNING,
      v10,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3,
      8,
      BugCheckParameter3,
      24);
    v11 = BugCheckParameter3;
  }
  *(_DWORD *)(v11 + 4) = 0;
  v12 = BugCheckParameter3;
  v13 = a2[8];
  v14 = *(_WORD *)(BugCheckParameter3 + 2);
  v116 = v14;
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
    v38 = USBPORT_SetUSBDError(BugCheckParameter3);
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_FUNCTION,
      v80,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3,
      8,
      BugCheckParameter3,
      24);
    v45 = 0LL;
    goto LABEL_89;
  }
  v16 = v14;
  v17 = BugCheckParameter3;
  v122 = v16;
  v124 = 24 * v16;
  v18 = *((_WORD *)&UrbDispatchTable + 12 * v16 + 4);
  if ( v18 && v18 != *(_WORD *)BugCheckParameter3 )
  {
    v38 = USBPORT_SetUSBDError(BugCheckParameter3);
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_HEADER_LENGTH,
      v81,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3,
      8,
      BugCheckParameter3,
      24);
    v45 = 0LL;
    goto LABEL_88;
  }
  v5 = *(_QWORD *)(BugCheckParameter3 + 8);
  if ( !v5 )
  {
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)v19 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F445052uLL, 0LL);
    *(_QWORD *)(BugCheckParameter3 + 8) = *(_QWORD *)(v19 + 1024);
    v17 = BugCheckParameter3;
    v5 = *(_QWORD *)(BugCheckParameter3 + 8);
  }
  v20 = a2[8];
  if ( *(_QWORD *)(v20 + 40) )
  {
    v21 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_DWORD *)v21 = 1215718756;
    *(_QWORD *)(v21 + 8) = v5;
    *(_QWORD *)(v21 + 16) = BugCheckParameter3;
    *(_QWORD *)(v21 + 24) = 0LL;
    v17 = BugCheckParameter3;
  }
  v22 = a2[8];
  v23 = 0LL;
  if ( *(_DWORD *)v22 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v22, 0x4F444648uLL, 0LL);
  v24 = (KSPIN_LOCK *)(v22 + 4672);
  v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v22 + 4672));
  v26 = a2[8];
  v120 = v25;
  if ( *(_QWORD *)(v26 + 40) )
  {
    v27 = *(_QWORD *)(v26 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
    *(_DWORD *)v27 = 1046768758;
    *(_QWORD *)(v27 + 8) = v5;
    *(_QWORD *)(v27 + 16) = 4LL;
    *(_QWORD *)(v27 + 24) = v17;
  }
  v28 = (_QWORD **)(v22 + 4640);
  v29 = *v28;
  if ( *v28 != v28 )
  {
    while ( v5 )
    {
      v30 = v29 - 20;
      v29 = (_QWORD *)*v29;
      if ( v30 == (_QWORD *)v5 )
      {
        v23 = v5;
        if ( (*(_DWORD *)(v5 + 20) & 4) != 0 )
        {
          if ( v17 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v5 + 48));
            PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
            if ( PoolWithTag )
            {
              *PoolWithTag = 0LL;
              PoolWithTag[3] = 0LL;
              PoolWithTag[4] = 0LL;
              PoolWithTag[5] = 0LL;
              PoolWithTag[6] = 0LL;
              PoolWithTag[1] = v5;
              *(_DWORD *)PoolWithTag = 1383490884;
              PoolWithTag[2] = v17;
              *((_DWORD *)PoolWithTag + 1) = 1415737941;
              *((_BYTE *)PoolWithTag + 48) = 1;
              v32 = PoolWithTag + 4;
              v33 = *(_QWORD **)(v5 + 224);
              if ( *v33 != v5 + 216 )
                __fastfail(3u);
              *v32 = v5 + 216;
              v32[1] = v33;
              *v33 = v32;
              *(_QWORD *)(v5 + 224) = v32;
            }
            else
            {
              ++*(_DWORD *)(v5 + 232);
            }
          }
        }
        else
        {
          v23 = 0LL;
        }
        break;
      }
      if ( v29 == v28 )
        break;
    }
  }
  KeReleaseSpinLock(v24, v120);
  if ( !v23 )
  {
    v82 = a2[8];
    if ( *(_QWORD *)(v82 + 40) )
    {
      v83 = *(_QWORD *)(v82 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
      *(_DWORD *)v83 = 560229494;
      *(_QWORD *)(v83 + 8) = v5;
      *(_QWORD *)(v83 + 16) = 0LL;
      *(_QWORD *)(v83 + 24) = 0LL;
    }
    v84 = a2[8];
    if ( *(_QWORD *)(v84 + 40) )
    {
      v85 = *(_QWORD *)(v84 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v84 + 24)) & *(_DWORD *)(v84 + 32));
      *(_DWORD *)v85 = 1112692001;
      *(_QWORD *)(v85 + 8) = BugCheckParameter3;
      *(_QWORD *)(v85 + 16) = BugCheckParameter2;
      *(_QWORD *)(v85 + 24) = v122;
    }
    USBPORT_SetUSBDError(BugCheckParameter3);
    v38 = -1073741810;
    USBPORT_EtwWriteHcData3(
      a2,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DEVICE_HANDLE,
      ActivityId,
      &BugCheckParameter2,
      8,
      &BugCheckParameter3,
      8,
      BugCheckParameter3,
      24);
    v5 = 0LL;
    goto LABEL_204;
  }
  if ( (v125[333] & 4) != 0 || (v125[419] & 0x40) != 0 )
  {
    v101 = a2[8];
    if ( *(_QWORD *)(v101 + 40) )
    {
      v102 = *(_QWORD *)(v101 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v101 + 24)) & *(_DWORD *)(v101 + 32));
      *(_DWORD *)v102 = 1917998369;
      *(_QWORD *)(v102 + 8) = BugCheckParameter3;
      *(_QWORD *)(v102 + 16) = BugCheckParameter2;
      *(_QWORD *)(v102 + 24) = v122;
    }
    USBPORT_SetUSBDError(BugCheckParameter3);
    v38 = -1073741810;
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v5,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_DUE_TO_HC_SUSPEND,
      ActivityId,
      &BugCheckParameter2);
LABEL_204:
    v14 = v116;
    v45 = 0LL;
    goto LABEL_126;
  }
  v34 = a2[8];
  if ( *(_QWORD *)(v34 + 40) )
  {
    v35 = *(_QWORD *)(v34 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
    *(_DWORD *)v35 = 1112692068;
    *(_QWORD *)(v35 + 8) = BugCheckParameter3;
    *(_QWORD *)(v35 + 16) = BugCheckParameter2;
    *(_QWORD *)(v35 + 24) = v122;
  }
  v36 = v124;
  v37 = *(_DWORD *)((char *)&UrbDispatchTable + v124 + 16);
  if ( (v37 & 1) == 0 )
  {
    if ( (v37 & 0x40) == 0 )
      goto LABEL_68;
    v100 = *(_QWORD *)(BugCheckParameter3 + 24);
    v123 = v100;
    if ( (unsigned __int8)USBPORT_ValidatePipeHandle(v5, v100) )
    {
      if ( (*(_DWORD *)(v100 + 12) & 2) != 0 )
      {
        v38 = USBPORT_SetUSBDError(BugCheckParameter3);
        USBPORT_EtwWriteHcDeviceData3(
          a2,
          v5,
          &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ZERO_BW_PIPE_HANDLE_REQUEST,
          ActivityId,
          &BugCheckParameter2);
        v45 = 0LL;
      }
      else
      {
        v119 = USBPORT_EndpointFromHandle(*(_QWORD *)(v100 + 24));
        v45 = v119;
        USBPORT_AssertSig(v119, *(_DWORD *)(v119 + 16), 0x50456368u);
        if ( (*(_DWORD *)(v45 + 32) & 2) == 0 )
          goto LABEL_68;
        v38 = USBPORT_SetUSBDError(BugCheckParameter3);
        USBPORT_EtwWriteHcDeviceData3(
          a2,
          v5,
          &USBPORT_ETW_EVENT_DISPATCH_URB_NOP_ROOTHUB_PIPE_HANDLE_REQUEST,
          ActivityId,
          &BugCheckParameter2);
      }
    }
    else
    {
      v38 = USBPORT_SetUSBDError(BugCheckParameter3);
      USBPORT_EtwWriteHcDeviceData3(
        a2,
        v5,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE,
        ActivityId,
        &BugCheckParameter2);
      v45 = 0LL;
    }
LABEL_88:
    v14 = v116;
    goto LABEL_89;
  }
  v8 = BugCheckParameter3;
  if ( (v37 & 4) != 0 )
  {
    *(_QWORD *)(BugCheckParameter3 + 24) = v5 + 80;
    _InterlockedOr((volatile signed __int32 *)(v8 + 32), 8u);
  }
  v14 = v116;
  if ( (*(_DWORD *)(v8 + 32) & 8) != 0 && (v116 == 50 || v116 == 8) )
    *(_QWORD *)(v8 + 24) = v5 + 80;
  if ( v14 != 50 && *(_QWORD *)(v8 + 56) )
  {
    v38 = USBPORT_SetUSBDError(v8);
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v5,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_URB_LINK,
      ActivityId,
      &BugCheckParameter2);
    v45 = v119;
    goto LABEL_89;
  }
  v38 = 0;
  *(_QWORD *)(v8 + 64) = 0LL;
  if ( (*(_DWORD *)((_BYTE *)&UrbDispatchTable + v36 + 16) & 8) != 0 )
  {
    *(_QWORD *)(v8 + 40) = 0LL;
    *(_QWORD *)(v8 + 48) = 0LL;
    *(_DWORD *)(v8 + 36) = 0;
  }
  v39 = *(_DWORD *)v5 == 1215718724;
  v40 = *(_QWORD *)(v8 + 24);
  v123 = v40;
  if ( !v39 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x48766544uLL, 0LL);
  v41 = (_QWORD **)(v5 + 176);
  v42 = v41;
  if ( *v41 != v41 )
    v42 = *v41;
  if ( v42 == v41 )
  {
LABEL_185:
    v38 = USBPORT_SetUSBDError(v8);
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v5,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_PIPE_HANDLE,
      ActivityId,
      &BugCheckParameter2);
    v45 = v119;
    goto LABEL_89;
  }
  while ( 1 )
  {
    v43 = v42 - 4;
    v42 = (_QWORD *)*v42;
    if ( v43 == (_QWORD *)v40 )
      break;
    if ( v42 == v41 )
      goto LABEL_185;
  }
  if ( (*(_DWORD *)(v40 + 12) & 2) != 0 )
  {
    v38 = USBPORT_SetUSBDError(v8);
    USBPORT_EtwWriteHcDeviceData3(
      a2,
      v5,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ZERO_BW_PIPE_HANDLE,
      ActivityId,
      &BugCheckParameter2);
    v45 = v119;
    goto LABEL_89;
  }
  v44 = *(_QWORD *)(v40 + 24);
  if ( *(_DWORD *)(v44 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v44, 0x66725045uLL, 0LL);
  v45 = *(_QWORD *)(v44 + 24);
  v119 = v45;
  if ( *(_DWORD *)(v45 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v45, 0x50456368uLL, 0LL);
  v46 = v14;
  if ( v14 == 50 || (v46 = (unsigned int)v14 - 8, v14 == 8) )
  {
    if ( *(_DWORD *)(v45 + 444) != 1 )
    {
      v38 = USBPORT_SetUSBDError(v8);
      USBPORT_EtwWriteHcDeviceEndpointData3(
        a2,
        v5,
        v45,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_ENDPOINT,
        ActivityId,
        &BugCheckParameter2);
    }
    if ( (*(_DWORD *)(v5 + 152) & 0x80u) != 0 )
    {
      v46 = *(unsigned __int8 *)(v8 + 128);
      if ( (v46 & 3) == 0
        && (v46 & 0x60) == 0x40
        && (v46 & 0x80u) != 0LL
        && *(_BYTE *)(v8 + 129) == *(_BYTE *)(v5 + 528)
        && !*(_WORD *)(v8 + 130) )
      {
        v88 = (unsigned __int8)v121;
        if ( *(_WORD *)(v8 + 132) == 7 )
          v88 = 1;
        v121 = v88;
      }
    }
    if ( *(_DWORD *)(v8 + 36) > 0x10000u )
    {
      v86 = USBPORT_SetUSBDError(v8);
      v87 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH;
      goto LABEL_166;
    }
  }
  else
  {
    v46 = (unsigned int)v14 - 9;
    if ( v14 != 9 )
    {
      if ( v14 != 10 || !*(_DWORD *)(v45 + 444) )
        goto LABEL_57;
      v86 = USBPORT_SetUSBDError(v8);
      v87 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_ISOCHRONOUS_TRANSFER_ENDPOINT;
      goto LABEL_166;
    }
    if ( (unsigned int)(*(_DWORD *)(v45 + 444) - 2) > 1 )
    {
      v38 = USBPORT_SetUSBDError(v8);
      USBPORT_EtwWriteHcDeviceEndpointData3(
        a2,
        v5,
        v45,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_ENDPOINT,
        ActivityId,
        &BugCheckParameter2);
    }
    v78 = *(_DWORD *)(v45 + 444);
    if ( v78 == 2 && *(_DWORD *)(v8 + 36) > 0x400000u || v78 == 3 && *(_DWORD *)(v8 + 36) > 0x400000u )
    {
      v86 = USBPORT_SetUSBDError(v8);
      v87 = &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_BULK_OR_INTERRUPT_TRANSFER_BUFFER_LENGTH;
LABEL_166:
      v38 = v86;
      USBPORT_EtwWriteHcDeviceEndpointData3(a2, v5, v45, v87, ActivityId, &BugCheckParameter2);
    }
  }
  if ( v38 < 0 )
    goto LABEL_89;
LABEL_57:
  v47 = *(_DWORD *)(v8 + 36);
  if ( v47 )
  {
    if ( !*(_QWORD *)(v8 + 40) && !*(_QWORD *)(v8 + 48) )
    {
      v38 = USBPORT_SetUSBDError(v8);
      USBPORT_EtwWriteHcDeviceEndpointData3(
        a2,
        v5,
        v45,
        &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NULL_TRANSFER_BUFFER_AND_MDL,
        ActivityId,
        &BugCheckParameter2);
      goto LABEL_89;
    }
  }
  else if ( *(_QWORD *)(v8 + 48) )
  {
    v38 = USBPORT_SetUSBDError(v8);
    USBPORT_EtwWriteHcDeviceEndpointData3(
      a2,
      v5,
      v45,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_NON_NULL_TRANSFER_BUFFER_MDL,
      ActivityId,
      &BugCheckParameter2);
    goto LABEL_89;
  }
  if ( *(_DWORD *)(v45 + 444) == 1 && ((_BYTE)v121 == 1 && v47 > 0x10000 || v47 > *(_DWORD *)(v45 + 476)) )
  {
    v38 = USBPORT_SetUSBDError(v8);
    USBPORT_EtwWriteHcDeviceEndpointData3(
      a2,
      v5,
      v45,
      &USBPORT_ETW_EVENT_DISPATCH_URB_INVALID_CONTROL_TRANSFER_BUFFER_LENGTH,
      ActivityId,
      &BugCheckParameter2);
    goto LABEL_89;
  }
  if ( !*(_QWORD *)(v8 + 48) && v47 )
  {
    Mdl = IoAllocateMdl(*(PVOID *)(v8 + 40), v47, 0, 0, 0LL);
    *(_QWORD *)(v8 + 48) = Mdl;
    if ( !Mdl )
    {
      if ( (*(_DWORD *)(v8 + 32) & 0x10) != 0
        && (v89 = *(_QWORD *)(v45 + 696)) != 0
        && *(_DWORD *)(v8 + 36) <= *(_DWORD *)v89
        && !_InterlockedCompareExchange((volatile signed __int32 *)(v89 + 4), 1, 0) )
      {
        *(_QWORD *)(*(_QWORD *)(v45 + 696) + 16LL) = KeGetCurrentThread();
        v90 = *(_QWORD *)(*(_QWORD *)(v45 + 696) + 8LL);
      }
      else
      {
        v90 = 0LL;
      }
      *(_QWORD *)(v8 + 48) = v90;
      if ( v90 )
      {
        v91 = *(_QWORD *)(v8 + 40);
        v92 = *(unsigned int *)(v8 + 36);
        *(_QWORD *)v90 = 0LL;
        *(_WORD *)(v90 + 10) = 0;
        *(_DWORD *)(v90 + 40) = v92;
        *(_QWORD *)(v90 + 32) = v91 & 0xFFFFFFFFFFFFF000uLL;
        *(_WORD *)(v90 + 8) = 8 * ((((unsigned __int64)(v91 & 0xFFF) + v92 + 4095) >> 12) + 6);
        *(_DWORD *)(v90 + 44) = v91 & 0xFFF;
      }
    }
    if ( !*(_QWORD *)(v8 + 48) )
    {
      v93 = USBPORT_SetUSBDError(v8);
      v94 = a2[8];
      v38 = v93;
      if ( *(_QWORD *)(v94 + 40) )
      {
        v95 = *(_QWORD *)(v94 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v94 + 24)) & *(_DWORD *)(v94 + 32));
        *(_DWORD *)v95 = 1061311061;
        *(_QWORD *)(v95 + 8) = BugCheckParameter3;
        *(_QWORD *)(v95 + 16) = BugCheckParameter2;
        *(_QWORD *)(v95 + 24) = v14;
      }
      USBPORT_EtwWriteHcDeviceEndpointData3(
        a2,
        v5,
        v45,
        &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_MDL_FAILURE,
        ActivityId,
        &BugCheckParameter2);
      goto LABEL_89;
    }
    _InterlockedOr((volatile signed __int32 *)(v8 + 16), 2u);
    MmBuildMdlForNonPagedPool(*(PMDL *)(v8 + 48));
  }
  if ( (int)USBPORT_Core_AllocTransferEx((_DWORD)a2, v8, v5, BugCheckParameter2, 0LL, 0, 0LL, 0LL) >= 0 )
  {
LABEL_68:
    v49 = a2[8];
    v50 = BugCheckParameter3;
    v51 = BugCheckParameter2;
    if ( *(_DWORD *)v49 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v49, 0x4F444648uLL, 0LL);
    v52 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v49 + 4608));
    *(_DWORD *)(v49 + 4616) = 1;
    v53 = a2[8];
    if ( *(_QWORD *)(v53 + 40) )
    {
      v54 = *(_QWORD *)(v53 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
      *(_DWORD *)v54 = 811951682;
      *(_QWORD *)(v54 + 8) = 0LL;
      *(_QWORD *)(v54 + 16) = v50;
      *(_QWORD *)(v54 + 24) = v51;
    }
    v55 = (_QWORD *)(v49 + 4432);
    v56 = *(_QWORD **)(v49 + 4432);
    if ( v56 != (_QWORD *)(v49 + 4432) )
    {
      do
      {
        v73 = a2[8];
        v74 = (ULONG_PTR)(v56 - 2);
        if ( *(_QWORD *)(v73 + 40) )
        {
          v75 = *(_QWORD *)(v73 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v73 + 24)) & *(_DWORD *)(v73 + 32));
          *(_DWORD *)v75 = 845506114;
          *(_QWORD *)(v75 + 8) = v56;
          *(_QWORD *)(v75 + 16) = *(_QWORD *)(v74 + 208);
          *(_QWORD *)(v75 + 24) = v74;
        }
        if ( *(_DWORD *)(v74 + 48) != 1131967060 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v56 - 2), 0x43787254uLL, 0LL);
        v76 = *(_QWORD *)(v74 + 208);
        if ( v76 && v76 == v51 )
        {
          USBPORT_SetMiniDumpData(a2);
          KeBugCheckEx(0xFEu, 4uLL, v51, v50, v74);
        }
        v77 = *(_QWORD *)(v74 + 232);
        if ( v77 && v77 == v50 )
        {
          USBPORT_SetMiniDumpData(a2);
          KeBugCheckEx(0xFEu, 2uLL, *(_QWORD *)(v74 + 208), v51, v50);
        }
        v56 = (_QWORD *)*v56;
      }
      while ( v56 != v55 );
    }
    v57 = a2[8];
    if ( *(_QWORD *)(v57 + 40) )
    {
      v58 = *(_QWORD *)(v57 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v57 + 24)) & *(_DWORD *)(v57 + 32));
      *(_DWORD *)v58 = 879060578;
      *(_QWORD *)(v58 + 8) = 0LL;
      *(_QWORD *)(v58 + 16) = v51;
      *(_QWORD *)(v58 + 24) = 0LL;
    }
    v59 = a2[8];
    if ( *(_DWORD *)v59 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, a2[8], 0x4F444648uLL, 0LL);
    *(_DWORD *)(v59 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v59 + 4608), v52);
    v60 = a2[8];
    if ( *(_QWORD *)(v60 + 40) )
    {
      v61 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v60 + 24)) & *(_DWORD *)(v60 + 32);
      v62 = v122;
      v63 = *(_QWORD *)(v60 + 40) + 32 * v61;
      *(_DWORD *)v63 = 1046639189;
      *(_QWORD *)(v63 + 8) = 0LL;
      *(_QWORD *)(v63 + 16) = v62;
      *(_QWORD *)(v63 + 24) = BugCheckParameter2;
    }
    v64 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _DWORD *, ULONG_PTR, LPCGUID))((char *)&UrbDispatchTable + v124);
    if ( v64 == USBPORT_ControlTransfer )
    {
      v65 = BugCheckParameter3;
      v127 = BugCheckParameter3;
      v39 = *(_DWORD *)v123 == 1215326544;
      v126 = BugCheckParameter2;
      if ( !v39 )
        KeBugCheckEx(0xFEu, 6uLL, v123, 0x48706950uLL, 0LL);
      v66 = v119;
      if ( *(_DWORD *)(v119 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v119, 0x50456368uLL, 0LL);
      if ( *(_WORD *)(BugCheckParameter3 + 2) == 50 )
        v67 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER_EX;
      else
        v67 = &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CONTROL_TRANSFER;
      if ( EtwLoggingEnabled )
      {
        v68 = BugCheckParameter3;
        if ( EtwEventEnabled(EtwRegHandle, v67) )
        {
          UserData.Ptr = a2[8] + 5984;
          v134 = v5 + 480;
          v136 = v66 + 604;
          v138 = v66 + 628;
          v140 = &v126;
          v142 = &v127;
          *(_QWORD *)&UserData.Size = 20LL;
          v135 = 48LL;
          v137 = 24LL;
          v139 = 7LL;
          v141 = 8LL;
          v143 = 8LL;
          v144 = v68;
          v145 = 136LL;
          EtwWrite(EtwRegHandle, v67, ActivityId, 7u, &UserData);
        }
      }
      USBPORT_Core_QueueTransferUrb(v65);
      v45 = v119;
      v38 = 259;
    }
    else
    {
      v45 = v119;
      v38 = v64((__int64)a2, BugCheckParameter2, BugCheckParameter3, v5, (_DWORD *)v123, v119, ActivityId);
    }
    v69 = a2[8];
    if ( *(_QWORD *)(v69 + 40) )
    {
      v46 = *(_QWORD *)(v69 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v69 + 24)) & *(_DWORD *)(v69 + 32));
      *(_QWORD *)(v46 + 8) = v38;
      *(_QWORD *)(v46 + 16) = v122;
      *(_DWORD *)v46 = 1013084757;
      *(_QWORD *)(v46 + 24) = 0LL;
    }
    goto LABEL_88;
  }
  v96 = USBPORT_SetUSBDError(v8);
  v98 = a2[8];
  v38 = v96;
  if ( *(_QWORD *)(v98 + 40) )
  {
    v99 = *(_QWORD *)(v98 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v98 + 24)) & *(_DWORD *)(v98 + 32));
    *(_DWORD *)v99 = 557994581;
    *(_QWORD *)(v99 + 8) = BugCheckParameter3;
    *(_QWORD *)(v99 + 16) = v97;
    *(_QWORD *)(v99 + 24) = v96;
  }
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a2,
    v5,
    v45,
    &USBPORT_ETW_EVENT_DISPATCH_URB_ALLOCATE_TRANSFER_CONTEXT_FAILURE,
    ActivityId,
    &BugCheckParameter2);
LABEL_89:
  if ( v38 == 259 )
  {
    v70 = a2[8];
    if ( *(_QWORD *)(v70 + 40) )
    {
      v71 = *(_QWORD *)(v70 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v70 + 24)) & *(_DWORD *)(v70 + 32));
      *(_DWORD *)v71 = 1112692048;
      *(_QWORD *)(v71 + 8) = BugCheckParameter3;
      *(_QWORD *)(v71 + 16) = BugCheckParameter2;
      *(_QWORD *)(v71 + 24) = v14;
    }
    goto LABEL_92;
  }
LABEL_126:
  if ( (*(_DWORD *)(BugCheckParameter3 + 16) & 0x20) != 0 )
  {
    v103 = USBPORT_Core_UnlinkTransfer(a2, BugCheckParameter3, *(_QWORD *)(BugCheckParameter3 + 64));
    v104 = v103;
    v105 = *(_QWORD *)(v103 + 880);
    v106 = *(_QWORD *)(v103 + 440);
    if ( v105 )
    {
      v107 = *(_QWORD *)(USBPORT_EndpointFromHandle(*(_QWORD *)(v103 + 440)) + 696);
      if ( v107 && *(_QWORD *)(v107 + 56) == v105 )
      {
        *(_DWORD *)(v107 + 48) = 0;
      }
      else
      {
        UsbFreeToLookaside(*(_QWORD *)(v104 + 880));
        *(_QWORD *)(v104 + 880) = 0LL;
      }
    }
    v108 = v119;
    if ( *(_BYTE *)(v104 + 69) )
    {
      if ( !*(_DWORD *)(v119 + 448) || *(_DWORD *)(v119 + 444) == 1 )
      {
        v109 = *(_DWORD *)(v104 + 196);
        if ( v109 )
          memmove(*(void **)(v104 + 96), *(const void **)(v104 + 72), v109);
      }
      IoFreeMdl(*(PMDL *)(v104 + 80));
      ExFreePoolWithTag(*(PVOID *)(v104 + 72), 0);
      *(_QWORD *)(v104 + 384) = *(_QWORD *)(v104 + 88);
      *(_QWORD *)(v104 + 80) = 0LL;
      *(_QWORD *)(v104 + 96) = 0LL;
      *(_QWORD *)(v104 + 88) = 0LL;
      *(_BYTE *)(v104 + 69) = 0;
    }
    if ( *((_BYTE *)v125 + 5776) )
      USBPORT_Core_RevertIsoTegraDoubleBuffers(v104, v108);
    v110 = *(_QWORD *)(USBPORT_EndpointFromHandle(v106) + 696);
    if ( v110 && *(_QWORD *)(v110 + 32) == v104 )
    {
      *(_DWORD *)(v110 + 24) = 0;
      v104 = 0LL;
    }
    USBPORT_DereferenceEndpoint((__int64)a2, v106);
    if ( v104 )
      UsbFreeToLookaside(v104);
    v45 = v119;
    v14 = v116;
  }
  if ( v8 && (*(_DWORD *)(v8 + 16) & 2) != 0 )
  {
    v46 = *(_QWORD *)(v45 + 696);
    if ( v46 && *(_QWORD *)(v46 + 8) == *(_QWORD *)(v8 + 48) )
      *(_DWORD *)(v46 + 4) = 0;
    else
      IoFreeMdl(*(PMDL *)(v8 + 48));
    *(_QWORD *)(v8 + 48) = 0LL;
  }
  if ( v5 )
  {
    USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x48766544u);
    LOBYTE(Irp) = 1;
    USBPORT_DereferenceDeviceHandle(a2, v5, BugCheckParameter3, 1415737941LL, Irp);
  }
  v79 = a2[8];
  if ( *(_QWORD *)(v79 + 40) )
  {
    v46 = *(_QWORD *)(v79 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v79 + 24)) & *(_DWORD *)(v79 + 32));
    *(_QWORD *)(v46 + 8) = v38;
    *(_QWORD *)(v46 + 16) = v14;
    *(_DWORD *)v46 = 1920099669;
    *(_QWORD *)(v46 + 24) = BugCheckParameter2;
  }
  USBPORT_Core_IoCompleteIrp(v46, (_IRP *)BugCheckParameter2, v128, v38, 0LL);
LABEL_92:
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v130 = USBPort_GetTimeStampInMicroSeconds();
    v112 = L"PROCESS_URB";
    v131 = v130 - TimeStampInMicroSeconds;
    v113 = 0x7FFFLL;
    while ( *v112 )
    {
      ++v112;
      if ( !--v113 )
        return (unsigned int)v38;
    }
    USBPORT_EtwWriteCodeExecutionTime(
      (_DWORD)a2,
      (unsigned int)&TimeStampInMicroSeconds,
      v111,
      (unsigned int)L"PROCESS_URB",
      (unsigned __int16)(2 * (0x7FFF - v113)));
  }
  return (unsigned int)v38;
}
