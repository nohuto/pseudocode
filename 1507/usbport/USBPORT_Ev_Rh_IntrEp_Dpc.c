/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C8D0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_FlushRhCallbacks @ 0x1C0006850 (USBPORT_FlushRhCallbacks.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C00098A4 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000A014 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000AB10 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000D324 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000D9A0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C0014D38 (USBPORT_DereferenceEndpoint.c)
 *     MPRH_EnableIrq @ 0x1C0017B74 (MPRH_EnableIrq.c)
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C00371CC (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003C0C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C944 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_Ev_Rh_IntrEp_Dpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        ULONG_PTR SystemArgument1,
        _QWORD *SystemArgument2)
{
  ULONG_PTR v7; // r14
  _DWORD *RootHubPdoExt; // rax
  __int64 v9; // r8
  _DWORD *v10; // rbp
  __int64 v11; // rdx
  ULONG_PTR v12; // r15
  KIRQL v13; // al
  _QWORD *v14; // r12
  bool v15; // bl
  KIRQL v16; // bl
  const wchar_t *v17; // r8
  __int64 v18; // rax
  __int64 TimeStampInMicroSeconds; // [rsp+40h] [rbp-58h] BYREF
  __int64 v21; // [rsp+48h] [rbp-50h]
  __int64 v22; // [rsp+50h] [rbp-48h]

  TimeStampInMicroSeconds = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v21 = 0LL;
    v22 = 0LL;
  }
  v7 = DeferredContext[8];
  USBPORT_AssertSig(v7);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt((__int64)DeferredContext);
  v9 = DeferredContext[8];
  v10 = RootHubPdoExt;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v11 = 1129333874;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = RootHubPdoExt;
  }
  if ( RootHubPdoExt )
  {
    v12 = USBPORT_EndpointFromHandle(SystemArgument1);
    USBPORT_AssertSig(v12);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1056));
    if ( *(_DWORD *)(v12 + 504) == 3 )
      *(_DWORD *)(v12 + 504) = 2;
    v14 = (_QWORD *)(v7 + 4856);
    v15 = *v14 != (_QWORD)v14;
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1056), v13);
    if ( v15 && (*(_DWORD *)(v7 + 1320) & 0x10) != 0 && !_InterlockedCompareExchange(v10 + 278, 1, 0) )
      USBPORT_FlushRhCallbacks(DeferredContext);
    USBPORT_Rh_IntrEp_Worker((int)DeferredContext, v12);
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1056));
    if ( (_QWORD *)*v14 != v14 )
      MPRH_EnableIrq(v7);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1056), v16);
    USBPORT_DereferenceEndpoint(DeferredContext, SystemArgument1);
    USBPORT_Core_GetIoRequestFromObject(SystemArgument2[2], SystemArgument2);
    USBPORT_Core_FreeIoRequest((__int64)SystemArgument2);
    if ( EtwPerfLoggingEnabled
      && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
      && TimeStampInMicroSeconds )
    {
      v21 = USBPort_GetTimeStampInMicroSeconds();
      v22 = v21 - TimeStampInMicroSeconds;
      v17 = L"RHINTREP";
      v18 = 0x7FFFLL;
      do
      {
        if ( !*v17 )
          break;
        ++v17;
        --v18;
      }
      while ( v18 );
      if ( v18 )
        USBPORT_EtwWriteCodeExecutionTime(
          (_DWORD)DeferredContext,
          (unsigned int)&TimeStampInMicroSeconds,
          (_DWORD)v17,
          (unsigned int)L"RHINTREP",
          (unsigned __int16)(2 * (0x7FFF - v18)));
    }
  }
  else
  {
    USBPORT_Core_UnlinkAndFreeIoRequest(SystemArgument2, SystemArgument2, v9);
  }
}
