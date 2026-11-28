/*
 * XREFs of USBPORT_Core_CompleteAbortRequest @ 0x1C000EA64
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x1C000B3DC (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0014C80 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C0036530 (USBPORT_AxCsqCompleteCanceledIrp.c)
 * Callees:
 *     USBPORT_Core_FreeIoRequest @ 0x1C000C9FC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000CB90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000E860 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000ECCC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C0018C70 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0019140 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C0019320 (USBPORT_SetUSBDError.c)
 *     USBPORT_ClearMiniDumpData @ 0x1C0037C24 (USBPORT_ClearMiniDumpData.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0037DA0 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_CompleteAbortRequest(_QWORD *Object, ULONG_PTR BugCheckParameter2, int a3)
{
  ULONG_PTR v3; // r12
  __int64 v5; // r14
  _IRP *v7; // rbp
  ULONG_PTR v8; // rax
  __int64 v9; // r8
  ULONG_PTR v10; // r15
  __int64 v11; // rdx
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 *IoRequestFromObject; // rax
  __int64 v22; // r8
  __int64 v23; // r14
  __int64 v24; // rdx
  KIRQL v25; // bl
  int v26; // [rsp+20h] [rbp-68h]

  v3 = Object[8];
  v5 = a3;
  v7 = 0LL;
  USBPORT_AssertSig(v3);
  USBPORT_AssertSig(BugCheckParameter2);
  v8 = USBPORT_EndpointFromHandle(*(_QWORD *)(BugCheckParameter2 + 120));
  v9 = Object[8];
  v10 = v8;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v11 = 862085475;
    *(_QWORD *)(v11 + 8) = v8;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = BugCheckParameter2;
  }
  USBPORT_AssertSig(v8);
  if ( *(_QWORD *)(BugCheckParameter2 + 80) )
  {
    v16 = Object[8];
    v7 = *(_IRP **)(BugCheckParameter2 + 80);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 811753827;
      *(_QWORD *)(v17 + 8) = v5;
      *(_QWORD *)(v17 + 16) = v7;
      *(_QWORD *)(v17 + 24) = BugCheckParameter2;
    }
    v7->IoStatus.Status = v5;
    v7->IoStatus.Information = 0LL;
  }
  v12 = (_QWORD *)(BugCheckParameter2 + 72);
  if ( *(_QWORD *)(BugCheckParameter2 + 72) )
  {
    v18 = Object[8];
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v19 = 828531043;
      *(_QWORD *)(v19 + 8) = v5;
      *(_QWORD *)(v19 + 16) = v7;
      *(_QWORD *)(v19 + 24) = BugCheckParameter2;
    }
    USBPORT_SetUSBDError(*v12);
    USBPORT_EtwWriteHcDeviceEndpointData3(
      Object,
      *(_QWORD *)(BugCheckParameter2 + 88),
      v10,
      &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ABORT_PIPE,
      0LL,
      v20);
  }
  v13 = *(_QWORD *)(BugCheckParameter2 + 88);
  if ( v13 )
  {
    LOBYTE(v26) = 1;
    USBPORT_DereferenceDeviceHandle(Object, v13, *v12, 1415737941LL, v26);
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 96) )
  {
    v14 = Object[8];
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 845308259;
      *(_QWORD *)(v15 + 8) = 0LL;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = BugCheckParameter2;
    }
    KeSetEvent(*(PRKEVENT *)(BugCheckParameter2 + 96), 0, 0);
    *(_QWORD *)(BugCheckParameter2 + 96) = 0LL;
  }
  USBPORT_DereferenceEndpoint((__int64)Object, *(_QWORD *)(BugCheckParameter2 + 120));
  if ( v7 )
  {
    IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v3 + 1040), (__int64)v7);
    v22 = Object[8];
    v23 = (__int64)IoRequestFromObject;
    if ( *(_QWORD *)(v22 + 40) )
    {
      v24 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v24 = 878862691;
      *(_QWORD *)(v24 + 8) = 0LL;
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_QWORD *)(v24 + 24) = IoRequestFromObject;
    }
    USBPORT_SetMiniDumpData(Object);
    v25 = KfRaiseIrql(2u);
    IofCompleteRequest(v7, 0);
    KeLowerIrql(v25);
    USBPORT_ClearMiniDumpData(Object);
    USBPORT_Core_FreeIoRequest(v23);
  }
  ExFreePoolWithTag((PVOID)BugCheckParameter2, 0x70627375u);
}
