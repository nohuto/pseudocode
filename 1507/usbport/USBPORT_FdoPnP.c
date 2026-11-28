/*
 * XREFs of USBPORT_FdoPnP @ 0x1C000BC40
 * Callers:
 *     USBPORT_DispatchPnP @ 0x1C000B440 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_CreateRootHubPdo @ 0x1C00050D0 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_PassIrp @ 0x1C00083D0 (USBPORT_PassIrp.c)
 *     USBPORT_RefRootHubPdo @ 0x1C00088EC (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0009B98 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000AA50 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C000C1B0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000D830 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000D9A0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x1C0018C5C (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_DeferredStartDevice @ 0x1C0018F40 (USBPORT_DeferredStartDevice.c)
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C0019B30 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_FreeWorkItem @ 0x1C001E770 (USBPORT_FreeWorkItem.c)
 *     USBPORT_SetRhPnpState @ 0x1C001EF08 (USBPORT_SetRhPnpState.c)
 *     USBPORT_SetHcPnpState @ 0x1C001EF70 (USBPORT_SetHcPnpState.c)
 *     USBPORT_WmiRegisterLog @ 0x1C001F8AC (USBPORT_WmiRegisterLog.c)
 *     USBPORT_SetRootHubPdo @ 0x1C001FAA4 (USBPORT_SetRootHubPdo.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0021480 (memmove.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_StopDevice @ 0x1C0031D60 (USBPORT_StopDevice.c)
 *     USBPORT_ClearBusContextList @ 0x1C00347D4 (USBPORT_ClearBusContextList.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x1C003769C (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0037840 (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C0038454 (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0038AC4 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_LogFree @ 0x1C003F048 (USBPORT_LogFree.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x1C003FA6C (USBPORT_InitializeEmergencyWorkerThread.c)
 *     USBPORT_RuntimePMContextFree @ 0x1C00403BC (USBPORT_RuntimePMContextFree.c)
 */

NTSTATUS __fastcall USBPORT_FdoPnP(_DEVICE_OBJECT *Object, PIRP Irp)
{
  ULONG_PTR DeviceExtension; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 v6; // rcx
  int MinorFunction; // ecx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r15
  int v11; // eax
  unsigned int *Information; // r12
  unsigned __int64 v13; // r13
  KIRQL v14; // al
  KSPIN_LOCK *v15; // rcx
  __int64 v16; // rcx
  int v17; // edi
  SIZE_T v18; // rax
  PVOID PoolWithTag; // rax
  _QWORD *v20; // rdi
  ULONG_PTR v21; // rbx
  _IO_SECURITY_CONTEXT *SecurityContext; // rdi
  _IO_STACK_LOCATION *v24; // rax
  NTSTATUS Status; // ebp
  void *v26; // rdx
  __int64 v27; // rcx
  NTSTATUS started; // r13d
  __int64 v29; // r8
  _DEVICE_OBJECT *v30; // rcx
  __int64 v31; // rcx
  ULONG_PTR v32; // rdi
  void *v33; // r8
  __int64 v34; // rcx
  void *v35; // rdx
  __int64 v36; // rcx
  KIRQL v37; // al
  KSPIN_LOCK *v38; // rcx
  ULONG_PTR v39; // rdi
  void *v40; // rdx
  __int64 v41; // rcx
  void *v42; // rdx
  __int64 v43; // rcx
  void *v44; // rdx
  __int64 v45; // rcx
  void *v46; // rdx
  __int64 v47; // rax
  __int64 v48; // r8
  _QWORD *v49; // rdi
  void *v50; // rdx
  void *v51; // rdx
  void *v52; // rdx
  int v53; // eax
  void *v54; // r8
  int v55; // r13d
  __int64 v56; // rdx
  __int64 v57; // rax
  __int64 v58; // r8
  _QWORD *v59; // rdi
  int v60; // eax
  void *v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rax
  _DEVICE_OBJECT *v64; // rdi
  ULONG_PTR v65; // r13
  __int64 v66; // r8
  void *v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rax
  void (__fastcall *v70)(_QWORD); // rax
  NTSTATUS v71; // eax
  __int64 v72; // r8
  NTSTATUS v73; // edi
  void *v74; // r8
  __int64 v75; // rdx
  void *v76; // r9
  __int64 v77; // rcx
  void *v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rcx
  void *v81; // rcx
  int RootHubDeviceHandle; // eax
  void *v83; // rdx
  void *v84; // rdx
  __int64 v85; // rcx
  void *v86; // rdx
  __int64 v87; // rcx
  NTSTATUS v88; // eax
  __int64 v89; // rcx
  int v90; // edi
  struct _KEVENT Objecta; // [rsp+40h] [rbp-98h] BYREF
  struct _KEVENT v92; // [rsp+58h] [rbp-80h] BYREF
  struct _KEVENT v93; // [rsp+70h] [rbp-68h] BYREF
  struct _KEVENT Event; // [rsp+88h] [rbp-50h] BYREF
  size_t Size; // [rsp+E0h] [rbp+8h]
  int Sizea; // [rsp+E0h] [rbp+8h]
  unsigned int Sizeb; // [rsp+E0h] [rbp+8h]
  PDEVICE_OBJECT v98; // [rsp+F0h] [rbp+18h] BYREF

  DeviceExtension = (ULONG_PTR)Object->DeviceExtension;
  if ( *(_DWORD *)DeviceExtension != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, DeviceExtension, 0x4F444648uLL, 0LL);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( *(_QWORD *)(DeviceExtension + 40) )
  {
    v6 = *(_QWORD *)(DeviceExtension + 40)
       + 32LL
       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(DeviceExtension + 24)) & *(_DWORD *)(DeviceExtension + 32));
    *(_DWORD *)v6 = 1349406822;
    *(_QWORD *)(v6 + 8) = CurrentStackLocation->MinorFunction;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  *(_DWORD *)(DeviceExtension + 68) = MinorFunction;
  *(_BYTE *)((((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(DeviceExtension + 72), 1u) + 1) & 0xF)
           + DeviceExtension
           + 76) = MinorFunction;
  v8 = USBPORT_Core_AllocIoRequest(Object, Irp, 1886285894LL);
  v10 = v8;
  if ( !v8 )
  {
    USBPORT_Core_IoCompleteIrp(v9, Irp, 0LL, -1073741670, 0LL);
    return -1073741670;
  }
  if ( *(_DWORD *)(DeviceExtension + 64) == 7 )
  {
    USBPORT_Core_IoCompleteIrp(v9, Irp, v8, -1073741738, 0LL);
    return -1073741738;
  }
  v11 = CurrentStackLocation->MinorFunction;
  if ( v11 == 8 )
  {
LABEL_22:
    v21 = (ULONG_PTR)Object->DeviceExtension;
    if ( *(_DWORD *)v21 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v21, 0x4F444648uLL, 0LL);
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    if ( v10 )
    {
      USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v10 + 16), Irp);
      USBPORT_Core_DecIoRequestCount(*(_QWORD *)(v10 + 16), v10, 0LL);
    }
    return IofCallDriver(*(PDEVICE_OBJECT *)(v21 + 1032), Irp);
  }
  if ( v11 == 9 )
  {
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( SecurityContext && WORD1(SecurityContext->SecurityQos) && LOWORD(SecurityContext->SecurityQos) >= 0x40u )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v24 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v24[-1].MajorFunction = *(_OWORD *)&v24->MajorFunction;
      *(_OWORD *)&v24[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v24->Parameters.QueryFile.FileInformationClass;
      *(_OWORD *)(&v24[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v24->Parameters.QueryDeviceRelations + 6);
      v24[-1].FileObject = v24->FileObject;
      v24[-1].Control = 0;
      Status = USBPORT_PassIrp(
                 (__int64)Object,
                 (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
                 &Event,
                 1,
                 1,
                 1,
                 Irp,
                 v10);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = Irp->IoStatus.Status;
      }
      if ( Status >= 0 )
      {
        *(_OWORD *)(DeviceExtension + 444) = *(_OWORD *)&SecurityContext->SecurityQos;
        *(_OWORD *)(DeviceExtension + 460) = *(_OWORD *)&SecurityContext->DesiredAccess;
        *(_OWORD *)(DeviceExtension + 476) = *(_OWORD *)&SecurityContext[1].AccessState;
        *(_OWORD *)(DeviceExtension + 492) = *(_OWORD *)&SecurityContext[2].SecurityQos;
      }
    }
    else
    {
      Status = -1073741823;
    }
    USBPORT_Core_IoCompleteIrp(v9, Irp, v10, Status, 0LL);
    return Status;
  }
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      v26 = Object->DeviceExtension;
      if ( *((_QWORD *)v26 + 5) )
      {
        v27 = *((_QWORD *)v26 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v26 + 6) & *((_DWORD *)v26 + 8));
        *(_DWORD *)v27 = 728921203;
        *(_QWORD *)(v27 + 8) = 0LL;
        *(_QWORD *)(v27 + 16) = *(int *)(DeviceExtension + 64);
        *(_QWORD *)(v27 + 24) = Irp;
      }
      KeInitializeEvent(&Objecta, NotificationEvent, 0);
      started = USBPORT_PassIrp(
                  (__int64)Object,
                  (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_FdoStart_Complete,
                  &Objecta,
                  1,
                  1,
                  1,
                  Irp,
                  v10);
      if ( started == 259 )
      {
        KeWaitForSingleObject(&Objecta, Executive, 0, 0, 0LL);
        started = Irp->IoStatus.Status;
      }
      if ( *(_DWORD *)(DeviceExtension + 64) == 1 )
      {
        v33 = Object->DeviceExtension;
        if ( *((_QWORD *)v33 + 5) )
        {
          v34 = *((_QWORD *)v33 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v33 + 6) & *((_DWORD *)v33 + 8));
          *(_DWORD *)v34 = 1934377540;
          *(_QWORD *)(v34 + 8) = 0LL;
          *(_QWORD *)(v34 + 16) = *(int *)(DeviceExtension + 64);
          *(_QWORD *)(v34 + 24) = started;
        }
        USBPORT_SetHcPnpState(Object, 1LL, 103LL);
        goto LABEL_44;
      }
      if ( (started & 0xC0000000) == 0xC0000000 )
      {
        v35 = Object->DeviceExtension;
        if ( *((_QWORD *)v35 + 5) )
        {
          v36 = *((_QWORD *)v35 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v35 + 6) & *((_DWORD *)v35 + 8));
          *(_DWORD *)v36 = 558658675;
          *(_QWORD *)(v36 + 8) = 0LL;
          *(_QWORD *)(v36 + 16) = *(int *)(DeviceExtension + 64);
          *(_QWORD *)(v36 + 24) = started;
        }
        goto LABEL_60;
      }
      started = USBPORT_DeferredStartDevice(Object);
      if ( started < 0 )
      {
LABEL_60:
        USBPORT_SetHcPnpState(Object, 2LL, 103LL);
        goto LABEL_45;
      }
      if ( *(_DWORD *)(DeviceExtension + 64) != 3 )
      {
        v29 = 103LL;
        v30 = Object;
LABEL_43:
        USBPORT_SetHcPnpState(v30, 1LL, v29);
        USBPORT_RegisterAndEnableDeviceInterface(
          DeviceExtension,
          *(_QWORD *)(DeviceExtension + 1024),
          &GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
        USBPORT_CreateLegacyFdoSymbolicLink(Object);
        USBPORT_WmiRegisterLog(Object);
LABEL_44:
        started = 0;
        goto LABEL_45;
      }
      v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 1048));
      v38 = (KSPIN_LOCK *)(DeviceExtension + 1048);
      if ( *(_QWORD *)(DeviceExtension + 1040) )
      {
        KeReleaseSpinLock(v38, v37);
        v39 = *(_QWORD *)(*(_QWORD *)(DeviceExtension + 1040) + 64LL);
        USBPORT_AssertSig(v39);
        if ( !*(_QWORD *)(v39 + 1024) )
          started = USBPORT_CreateRootHubDeviceHandle(*(_QWORD *)(DeviceExtension + 1040));
      }
      else
      {
        KeReleaseSpinLock(v38, v37);
        v40 = Object->DeviceExtension;
        started = 0;
        if ( *((_QWORD *)v40 + 5) )
        {
          v41 = *((_QWORD *)v40 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v40 + 6) & *((_DWORD *)v40 + 8));
          *(_DWORD *)v41 = 827551827;
          *(_QWORD *)(v41 + 8) = 0LL;
          *(_QWORD *)(v41 + 16) = *(int *)(DeviceExtension + 64);
          *(_QWORD *)(v41 + 24) = 0LL;
        }
      }
      v42 = Object->DeviceExtension;
      if ( *((_QWORD *)v42 + 5) )
      {
        v43 = *((_QWORD *)v42 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v42 + 6) & *((_DWORD *)v42 + 8));
        *(_DWORD *)v43 = 844329043;
        *(_QWORD *)(v43 + 8) = 0LL;
        *(_QWORD *)(v43 + 16) = *(int *)(DeviceExtension + 64);
        *(_QWORD *)(v43 + 24) = started;
      }
      v29 = 106LL;
      v30 = Object;
      if ( started >= 0 )
        goto LABEL_43;
      USBPORT_SetHcPnpState(Object, 2LL, 106LL);
LABEL_45:
      USBPORT_Core_IoCompleteIrp(v31, Irp, v10, started, 0LL);
      return started;
    case 1u:
      Irp->IoStatus.Status = 0;
      v51 = Object->DeviceExtension;
      if ( !*((_QWORD *)v51 + 5) )
        goto LABEL_22;
      v45 = *((_QWORD *)v51 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v51 + 6) & *((_DWORD *)v51 + 8));
      *(_DWORD *)v45 = 1986884209;
      goto LABEL_72;
    case 2u:
      v60 = USBPORT_SetHcPnpState(Object, 7LL, 101LL);
      v61 = Object->DeviceExtension;
      Sizea = v60;
      if ( *((_QWORD *)v61 + 5) )
      {
        v62 = *((_QWORD *)v61 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v61 + 6) & *((_DWORD *)v61 + 8));
        *(_DWORD *)v62 = 1297245032;
        *(_QWORD *)(v62 + 8) = 0LL;
        *(_QWORD *)(v62 + 16) = 0LL;
        *(_QWORD *)(v62 + 24) = v60;
      }
      if ( v60 == 5 )
      {
        USBPORT_SetRootHubPdo(Object, 0LL);
      }
      else
      {
        v63 = USBPORT_RefRootHubPdo((__int64)Object, 0xBu);
        v64 = (_DEVICE_OBJECT *)v63;
        if ( v63 )
        {
          v65 = *(_QWORD *)(v63 + 64);
          USBPORT_AssertSig(v65);
          if ( (unsigned int)USBPORT_SetRhPnpState(v64, 7LL, 101LL) != 5 )
          {
            if ( Sizea == 1 )
              USBPORT_StopRootHubPdo(Object);
            USBPORT_DeregisterDeviceInterface(v65);
          }
          USBPORT_RootHub_RemoveDevice(Object, v64);
          v67 = *(void **)(v65 + 1080);
          if ( v67 )
          {
            ExFreePoolWithTag(v67, 0x70627375u);
            *(_QWORD *)(v65 + 1080) = 0LL;
          }
          LOBYTE(v66) = 1;
          USBPORT_Core_DecIoRequestCount(v64, v65 + 688, v66);
          KeWaitForSingleObject((PVOID)(v65 + 744), Executive, 0, 0, 0LL);
          USBPORT_SetRhPnpState(v64, 8LL, 101LL);
          USBPORT_DerefRootHubPdo((__int64)Object, v64, 11);
          USBPORT_SetRootHubPdo(Object, 0LL);
          IoDeleteDevice(v64);
        }
      }
      USBPORT_ClearBusContextList(Object);
      LOBYTE(v68) = 1;
      USBPORT_Core_DecIoRequestCount(Object, v10, v68);
      if ( Sizea != 5 )
      {
        USBPORT_StopDevice(Object);
        USBPORT_DeregisterDeviceInterface(DeviceExtension);
      }
      v69 = *(_QWORD *)(DeviceExtension + 1096);
      if ( *(_DWORD *)(v69 + 32) >= 0x12Cu )
      {
        v70 = *(void (__fastcall **)(_QWORD))(v69 + 880);
        if ( v70 )
          v70(*(_QWORD *)(DeviceExtension + 1088));
      }
      Irp->IoStatus.Status = 0;
      v71 = USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, 0LL);
      LOBYTE(v72) = 1;
      v73 = v71;
      USBPORT_Core_DecIoRequestCount(Object, DeviceExtension + 688, v72);
      v74 = Object->DeviceExtension;
      if ( *((_QWORD *)v74 + 5) )
      {
        v75 = *((_QWORD *)v74 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v74 + 6) & *((_DWORD *)v74 + 8));
        *(_DWORD *)v75 = 1349804407;
        *(_QWORD *)(v75 + 8) = 0LL;
        *(_QWORD *)(v75 + 16) = 0LL;
        *(_QWORD *)(v75 + 24) = Object;
      }
      KeWaitForSingleObject((PVOID)(DeviceExtension + 744), Suspended, 0, 0, 0LL);
      v76 = Object->DeviceExtension;
      if ( *((_QWORD *)v76 + 5) )
      {
        v77 = *((_QWORD *)v76 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v76 + 6) & *((_DWORD *)v76 + 8));
        *(_DWORD *)v77 = 1146118519;
        *(_QWORD *)(v77 + 8) = 0LL;
        *(_QWORD *)(v77 + 16) = 0LL;
        *(_QWORD *)(v77 + 24) = Object;
      }
      USBPORT_SetHcPnpState(Object, 8LL, 101LL);
      if ( *(_QWORD *)(DeviceExtension + 5024) )
      {
        USBPORT_FreeWorkItem();
        *(_QWORD *)(DeviceExtension + 5024) = 0LL;
      }
      v78 = *(void **)(DeviceExtension + 5976);
      if ( v78 )
      {
        ExFreePoolWithTag(v78, 0x70627375u);
        *(_QWORD *)(DeviceExtension + 5976) = 0LL;
      }
      USBPORT_RuntimePMContextFree(Object);
      v80 = *(_QWORD *)(DeviceExtension + 5224);
      if ( v80 )
      {
        LOBYTE(v79) = 1;
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))g_ExDeleteTimer)(v80, 1LL, v79, 0LL);
      }
      USBPORT_LogFree(v80, DeviceExtension + 24);
      IoDetachDevice(*(PDEVICE_OBJECT *)(DeviceExtension + 1032));
      v81 = *(void **)(DeviceExtension + 5264);
      if ( v81 )
        ExFreePoolWithTag(v81, 0x70627375u);
      IoDeleteDevice(Object);
      return v73;
    case 3u:
      Irp->IoStatus.Status = 0;
      v52 = Object->DeviceExtension;
      if ( !*((_QWORD *)v52 + 5) )
        goto LABEL_22;
      v45 = *((_QWORD *)v52 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v52 + 6) & *((_DWORD *)v52 + 8));
      *(_DWORD *)v45 = 1986884195;
      goto LABEL_72;
    case 4u:
      USBPORT_SetHcPnpState(Object, 3LL, 102LL);
      v47 = USBPORT_RefRootHubPdo((__int64)Object, 6u);
      v49 = (_QWORD *)v47;
      if ( v47 )
      {
        USBPORT_RootHub_RemoveDevice(Object, v47);
        USBPORT_DerefRootHubPdo((__int64)Object, v49, 6);
      }
      LOBYTE(v48) = 1;
      USBPORT_Core_DecIoRequestCount(Object, v10, v48);
      v10 = 0LL;
      USBPORT_StopDevice(Object);
      Irp->IoStatus.Status = 0;
      v50 = Object->DeviceExtension;
      if ( !*((_QWORD *)v50 + 5) )
        goto LABEL_22;
      v45 = *((_QWORD *)v50 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v50 + 6) & *((_DWORD *)v50 + 8));
      *(_DWORD *)v45 = 1347376211;
      goto LABEL_72;
    case 5u:
      Irp->IoStatus.Status = 0;
      v44 = Object->DeviceExtension;
      if ( !*((_QWORD *)v44 + 5) )
        goto LABEL_22;
      v45 = *((_QWORD *)v44 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v44 + 6) & *((_DWORD *)v44 + 8));
      *(_DWORD *)v45 = 1886679921;
      goto LABEL_72;
    case 6u:
      Irp->IoStatus.Status = 0;
      v46 = Object->DeviceExtension;
      if ( !*((_QWORD *)v46 + 5) )
        goto LABEL_22;
      v45 = *((_QWORD *)v46 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v46 + 6) & *((_DWORD *)v46 + 8));
      *(_DWORD *)v45 = 1886679907;
LABEL_72:
      *(_QWORD *)(v45 + 8) = 0LL;
      *(_QWORD *)(v45 + 16) = *(int *)(DeviceExtension + 64);
      *(_QWORD *)(v45 + 24) = 0LL;
      goto LABEL_22;
    case 7u:
      if ( CurrentStackLocation->Parameters.Read.Length )
        goto LABEL_22;
      Information = (unsigned int *)Irp->IoStatus.Information;
      v13 = 0LL;
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 1048));
      v15 = (KSPIN_LOCK *)(DeviceExtension + 1048);
      if ( *(_QWORD *)(DeviceExtension + 1040) )
      {
        KeReleaseSpinLock(v15, v14);
        v32 = *(_QWORD *)(*(_QWORD *)(DeviceExtension + 1040) + 64LL);
        USBPORT_AssertSig(v32);
        if ( !*(_QWORD *)(v32 + 1024) )
        {
          RootHubDeviceHandle = USBPORT_CreateRootHubDeviceHandle(*(_QWORD *)(DeviceExtension + 1040));
          v17 = RootHubDeviceHandle;
          if ( RootHubDeviceHandle < 0 )
            goto LABEL_18;
        }
      }
      else
      {
        KeReleaseSpinLock(v15, v14);
        v17 = USBPORT_CreateRootHubPdo((__int64)Object, &v98);
        if ( (v17 & 0xC0000000) == 0xC0000000 )
          goto LABEL_18;
        USBPORT_SetRootHubPdo(Object, v98);
      }
      v18 = 16LL;
      if ( Information
        && (v16 = *Information, (_DWORD)v16)
        && (v18 = (unsigned int)(8 * v16 + 16), (unsigned int)(8 * v16) >= 0xFFFFFFF0) )
      {
        v17 = -1073741675;
      }
      else if ( (_DWORD)v18
             && (Size = v18, PoolWithTag = ExAllocatePoolWithTag(PagedPool, v18, 0x70627375u),
                             (v20 = PoolWithTag) != 0LL) )
      {
        memset(PoolWithTag, 0, Size);
        *(_DWORD *)v20 = 1;
        v13 = (unsigned __int64)v20;
        v20[1] = *(_QWORD *)(DeviceExtension + 1040);
        ObfReferenceObject(*(PVOID *)(DeviceExtension + 1040));
        if ( Information && *Information )
        {
          *(_DWORD *)v20 = *Information + 1;
          memmove(v20 + 2, Information + 2, 8LL * *Information);
        }
        v17 = 0;
      }
      else
      {
        v17 = -1073741670;
      }
LABEL_18:
      if ( Information )
        ExFreePoolWithTag(Information, 0);
      if ( v17 >= 0 )
      {
        USBPORT_SetHcPnpState(Object, *(unsigned int *)(DeviceExtension + 64), 105LL);
        Irp->IoStatus.Status = v17;
        Irp->IoStatus.Information = v13;
        goto LABEL_22;
      }
      USBPORT_Core_IoCompleteIrp(v16, Irp, v10, v17, 0LL);
      USBPORT_SetHcPnpState(Object, *(unsigned int *)(DeviceExtension + 64), 104LL);
      return v17;
    case 0x14u:
      if ( (*(_DWORD *)(DeviceExtension + 1676) & 0x40) != 0 )
      {
        v84 = Object->DeviceExtension;
        if ( *((_QWORD *)v84 + 5) )
        {
          v85 = *((_QWORD *)v84 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v84 + 6) & *((_DWORD *)v84 + 8));
          *(_DWORD *)v85 = 558253136;
          *(_QWORD *)(v85 + 8) = 0LL;
          *(_QWORD *)(v85 + 16) = 0LL;
          *(_QWORD *)(v85 + 24) = Object;
        }
        Irp->IoStatus.Information |= 4uLL;
      }
      else
      {
        if ( (*(_DWORD *)(DeviceExtension + 1328) & 0x10) == 0 )
          goto LABEL_48;
        v86 = Object->DeviceExtension;
        if ( *((_QWORD *)v86 + 5) )
        {
          v87 = *((_QWORD *)v86 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v86 + 6) & *((_DWORD *)v86 + 8));
          *(_DWORD *)v87 = 558124370;
          *(_QWORD *)(v87 + 8) = 0LL;
          *(_QWORD *)(v87 + 16) = 0LL;
          *(_QWORD *)(v87 + 24) = Object;
        }
        Irp->IoStatus.Information |= 8uLL;
      }
      Irp->IoStatus.Status = 0;
LABEL_48:
      if ( !*(_BYTE *)(DeviceExtension + 2096) )
        goto LABEL_22;
      KeInitializeEvent(&v93, NotificationEvent, 0);
      v88 = USBPORT_PassIrp(
              (__int64)Object,
              (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
              &v93,
              1,
              1,
              1,
              Irp,
              v10);
      v90 = v88;
      if ( v88 == 259 )
      {
        KeWaitForSingleObject(&v93, Executive, 0, 0, 0LL);
        v90 = Irp->IoStatus.Status;
      }
      if ( v90 >= 0 )
      {
        if ( (*(_DWORD *)(DeviceExtension + 1676) & 0x40) != 0 )
        {
          Irp->IoStatus.Information |= 4uLL;
        }
        else if ( (*(_DWORD *)(DeviceExtension + 1328) & 0x10) != 0 )
        {
          Irp->IoStatus.Information |= 8uLL;
        }
      }
      USBPORT_Core_IoCompleteIrp(v89, Irp, v10, v90, Irp->IoStatus.Information);
      return v90;
    case 0x16u:
      Sizeb = CurrentStackLocation->Parameters.Create.Options;
      KeInitializeEvent(&v92, NotificationEvent, 0);
      started = USBPORT_PassIrp(
                  (__int64)Object,
                  (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
                  &v92,
                  1,
                  1,
                  1,
                  Irp,
                  v10);
      if ( started == 259 )
      {
        KeWaitForSingleObject(&v92, Executive, 0, 0, 0LL);
        started = Irp->IoStatus.Status;
      }
      if ( started >= 0 && Sizeb - 1 <= 2 )
      {
        if ( CurrentStackLocation->Parameters.SetLock.Lock )
          started = USBPORT_InitializeEmergencyWorkerThread();
        if ( started >= 0 )
        {
          if ( CurrentStackLocation->Parameters.SetLock.Lock )
            _InterlockedIncrement((volatile signed __int32 *)(DeviceExtension + 6072));
          else
            _InterlockedDecrement((volatile signed __int32 *)(DeviceExtension + 6072));
          if ( CurrentStackLocation->Parameters.Create.Options == 2 )
          {
            if ( CurrentStackLocation->Parameters.SetLock.Lock )
              _InterlockedIncrement((volatile signed __int32 *)(DeviceExtension + 6076));
            else
              _InterlockedDecrement((volatile signed __int32 *)(DeviceExtension + 6076));
          }
          if ( *(_DWORD *)(DeviceExtension + 6072) )
            Object->Flags &= ~0x2000u;
          else
            Object->Flags |= 0x2000u;
        }
      }
      v83 = Object->DeviceExtension;
      if ( *((_QWORD *)v83 + 5) )
      {
        v31 = *((_QWORD *)v83 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v83 + 6) & *((_DWORD *)v83 + 8));
        *(_DWORD *)v31 = 1869509988;
        *(_QWORD *)(v31 + 8) = 0LL;
        *(_QWORD *)(v31 + 16) = *(int *)(DeviceExtension + 64);
        *(_QWORD *)(v31 + 24) = started;
      }
      goto LABEL_45;
    case 0x17u:
      v53 = USBPORT_SetHcPnpState(Object, 5LL, 100LL);
      v54 = Object->DeviceExtension;
      v55 = v53;
      if ( *((_QWORD *)v54 + 5) )
      {
        v56 = *((_QWORD *)v54 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v54 + 6) & *((_DWORD *)v54 + 8));
        *(_DWORD *)v56 = 1381196648;
        *(_QWORD *)(v56 + 8) = 0LL;
        *(_QWORD *)(v56 + 16) = -1LL;
        *(_QWORD *)(v56 + 24) = 0LL;
      }
      v57 = USBPORT_RefRootHubPdo((__int64)Object, 0xAu);
      v59 = (_QWORD *)v57;
      if ( v57 )
      {
        USBPORT_SetRhPnpState(v57, 4LL, 100LL);
        USBPORT_DerefRootHubPdo((__int64)Object, v59, 10);
      }
      if ( v55 != 3 )
      {
        LOBYTE(v58) = 1;
        USBPORT_Core_DecIoRequestCount(Object, v10, v58);
        v10 = 0LL;
        USBPORT_StopDevice(Object);
      }
      USBPORT_DeregisterDeviceInterface(DeviceExtension);
      goto LABEL_22;
    default:
      goto LABEL_22;
  }
}
