/*
 * XREFs of USBPORT_FdoPnP @ 0x1C000DBA4
 * Callers:
 *     USBPORT_DispatchPnP @ 0x1C000D3B0 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C0005C00 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_DeferredStartDevice @ 0x1C0006A88 (USBPORT_DeferredStartDevice.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x1C0006CB0 (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0009808 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_PassIrp @ 0x1C000A340 (USBPORT_PassIrp.c)
 *     USBPORT_RefRootHubPdo @ 0x1C000AC20 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000CF24 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000D310 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C000E0B0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000FCB0 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000FCD0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001AF1C (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_FreeWorkItem @ 0x1C001F430 (USBPORT_FreeWorkItem.c)
 *     USBPORT_SetRhPnpState @ 0x1C001F9E8 (USBPORT_SetRhPnpState.c)
 *     USBPORT_SetHcPnpState @ 0x1C001FA50 (USBPORT_SetHcPnpState.c)
 *     USBPORT_WmiRegisterLog @ 0x1C0020574 (USBPORT_WmiRegisterLog.c)
 *     USBPORT_SetRootHubPdo @ 0x1C0020674 (USBPORT_SetRootHubPdo.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0021F80 (memmove.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     USBPORT_StopDevice @ 0x1C0033060 (USBPORT_StopDevice.c)
 *     USBPORT_ClearBusContextList @ 0x1C0035AD4 (USBPORT_ClearBusContextList.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x1C003806C (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0038210 (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C0038E24 (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0039494 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_LogFree @ 0x1C003F2B8 (USBPORT_LogFree.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x1C003FB7C (USBPORT_InitializeEmergencyWorkerThread.c)
 *     USBPORT_RuntimePMContextFree @ 0x1C00404CC (USBPORT_RuntimePMContextFree.c)
 */

NTSTATUS __fastcall USBPORT_FdoPnP(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  int *DeviceExtension; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v6; // rcx
  int MinorFunction; // ecx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r13
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  int v14; // ecx
  int v15; // ecx
  PDEVICE_OBJECT *v16; // rbx
  _IO_SECURITY_CONTEXT *SecurityContext; // rbx
  _IO_STACK_LOCATION *v19; // rax
  NTSTATUS v20; // r14d
  unsigned int *Information; // r12
  KIRQL v22; // al
  KSPIN_LOCK *v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // ebx
  unsigned int v27; // ebx
  _QWORD *PoolWithTag; // rax
  _QWORD *v29; // rbx
  void *v30; // rdx
  __int64 v31; // rcx
  int Status; // r12d
  __int64 v33; // r8
  PDEVICE_OBJECT v34; // rcx
  __int64 v35; // rcx
  ULONG_PTR v36; // rbx
  __int64 v37; // r8
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  void *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // r8
  _QWORD *v46; // rbx
  void *v47; // rdx
  void *v48; // rdx
  int v49; // eax
  void *v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rax
  _DEVICE_OBJECT *v53; // rbx
  ULONG_PTR v54; // r12
  __int64 v55; // r8
  void *v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rax
  void (__fastcall *v59)(_QWORD); // rax
  NTSTATUS v60; // eax
  __int64 v61; // r8
  void *v62; // rdx
  __int64 v63; // r8
  void *v64; // r9
  __int64 v65; // rcx
  void *v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // rcx
  void *v70; // rcx
  void *v71; // rdx
  void *v72; // rdx
  __int64 v73; // rcx
  void *v74; // rdx
  __int64 v75; // rcx
  KIRQL v76; // al
  KSPIN_LOCK *v77; // rcx
  ULONG_PTR v78; // rbx
  void *v79; // rdx
  __int64 v80; // rcx
  void *v81; // rdx
  __int64 v82; // rcx
  void *v83; // rdx
  int v84; // eax
  void *v85; // r8
  int v86; // r12d
  __int64 v87; // rdx
  __int64 v88; // rax
  __int64 v89; // r8
  _QWORD *v90; // rbx
  void *v91; // rdx
  void *v92; // rdx
  __int64 v93; // rcx
  void *v94; // rdx
  __int64 v95; // rcx
  NTSTATUS v96; // eax
  __int64 v97; // rcx
  int RootHubDeviceHandle; // eax
  struct _KEVENT Object; // [rsp+40h] [rbp-39h] BYREF
  struct _KEVENT v100; // [rsp+58h] [rbp-21h] BYREF
  struct _KEVENT v101; // [rsp+70h] [rbp-9h] BYREF
  struct _KEVENT Event; // [rsp+88h] [rbp+Fh] BYREF
  unsigned __int64 v103; // [rsp+E0h] [rbp+67h]
  int v104; // [rsp+E0h] [rbp+67h]
  unsigned int Options; // [rsp+E0h] [rbp+67h]
  size_t Size; // [rsp+F0h] [rbp+77h] BYREF

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  if ( *DeviceExtension != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)DeviceExtension, 0x4F444648uLL, 0LL);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( *((_QWORD *)DeviceExtension + 5) )
  {
    v6 = *((_QWORD *)DeviceExtension + 5)
       + 32LL * (_InterlockedDecrement(DeviceExtension + 6) & (unsigned int)DeviceExtension[8]);
    *(_DWORD *)v6 = 1349406822;
    *(_QWORD *)(v6 + 8) = CurrentStackLocation->MinorFunction;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  DeviceExtension[17] = MinorFunction;
  *((_BYTE *)DeviceExtension + (((unsigned __int8)_InterlockedExchangeAdd(DeviceExtension + 18, 1u) + 1) & 0xF) + 76) = MinorFunction;
  v8 = USBPORT_Core_AllocIoRequest(DeviceObject, Irp, 1886285894LL);
  v10 = v8;
  if ( !v8 )
  {
    v26 = -1073741670;
    v37 = 0LL;
LABEL_60:
    USBPORT_Core_IoCompleteIrp(v9, Irp, v37, v26, 0LL);
    return v26;
  }
  if ( DeviceExtension[16] == 7 )
  {
    v26 = -1073741738;
    v37 = v8;
    goto LABEL_60;
  }
  v11 = CurrentStackLocation->MinorFunction;
  if ( v11 <= 6 )
  {
    if ( v11 == 6 )
    {
      Irp->IoStatus.Status = 0;
      v83 = DeviceObject->DeviceExtension;
      if ( !*((_QWORD *)v83 + 5) )
        goto LABEL_12;
      v43 = *((_QWORD *)v83 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v83 + 6) & *((_DWORD *)v83 + 8));
      *(_DWORD *)v43 = 1886679907;
    }
    else
    {
      if ( !CurrentStackLocation->MinorFunction )
      {
        v30 = DeviceObject->DeviceExtension;
        if ( *((_QWORD *)v30 + 5) )
        {
          v31 = *((_QWORD *)v30 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v30 + 6) & *((_DWORD *)v30 + 8));
          *(_DWORD *)v31 = 728921203;
          *(_QWORD *)(v31 + 8) = 0LL;
          *(_QWORD *)(v31 + 16) = DeviceExtension[16];
          *(_QWORD *)(v31 + 24) = Irp;
        }
        KeInitializeEvent(&Object, NotificationEvent, 0);
        Status = USBPORT_PassIrp(
                   (__int64)DeviceObject,
                   (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_FdoStart_Complete,
                   &Object,
                   1,
                   1,
                   1,
                   Irp,
                   v10);
        if ( Status == 259 )
        {
          KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
          Status = Irp->IoStatus.Status;
        }
        if ( DeviceExtension[16] == 1 )
        {
          v72 = DeviceObject->DeviceExtension;
          if ( *((_QWORD *)v72 + 5) )
          {
            v73 = *((_QWORD *)v72 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v72 + 6) & *((_DWORD *)v72 + 8));
            *(_DWORD *)v73 = 1934377540;
            *(_QWORD *)(v73 + 8) = 0LL;
            *(_QWORD *)(v73 + 16) = DeviceExtension[16];
            *(_QWORD *)(v73 + 24) = Status;
          }
          USBPORT_SetHcPnpState(DeviceObject, 1LL, 103LL);
          goto LABEL_49;
        }
        if ( (Status & 0xC0000000) == 0xC0000000 )
        {
          v74 = DeviceObject->DeviceExtension;
          if ( *((_QWORD *)v74 + 5) )
          {
            v75 = *((_QWORD *)v74 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v74 + 6) & *((_DWORD *)v74 + 8));
            *(_DWORD *)v75 = 558658675;
            *(_QWORD *)(v75 + 8) = 0LL;
            *(_QWORD *)(v75 + 16) = DeviceExtension[16];
            *(_QWORD *)(v75 + 24) = Status;
          }
        }
        else
        {
          Status = USBPORT_DeferredStartDevice(DeviceObject, (__int64)Irp);
          if ( Status >= 0 )
          {
            if ( DeviceExtension[16] != 3 )
            {
              v33 = 103LL;
              v34 = DeviceObject;
LABEL_48:
              USBPORT_SetHcPnpState(v34, 1LL, v33);
              USBPORT_RegisterAndEnableDeviceInterface(
                (__int64)DeviceExtension,
                *((_QWORD *)DeviceExtension + 128),
                (__int64)&GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
              USBPORT_CreateLegacyFdoSymbolicLink((__int64)DeviceObject);
              USBPORT_WmiRegisterLog(DeviceObject);
LABEL_49:
              Status = 0;
              goto LABEL_50;
            }
            v76 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 131);
            v77 = (KSPIN_LOCK *)(DeviceExtension + 262);
            if ( *((_QWORD *)DeviceExtension + 130) )
            {
              KeReleaseSpinLock(v77, v76);
              v78 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 130) + 64LL);
              USBPORT_AssertSig(v78);
              if ( !*(_QWORD *)(v78 + 1024) )
                Status = USBPORT_CreateRootHubDeviceHandle(*((_QWORD *)DeviceExtension + 130));
            }
            else
            {
              KeReleaseSpinLock(v77, v76);
              v79 = DeviceObject->DeviceExtension;
              Status = 0;
              if ( *((_QWORD *)v79 + 5) )
              {
                v80 = *((_QWORD *)v79 + 5)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v79 + 6) & *((_DWORD *)v79 + 8));
                *(_DWORD *)v80 = 827551827;
                *(_QWORD *)(v80 + 8) = 0LL;
                *(_QWORD *)(v80 + 16) = DeviceExtension[16];
                *(_QWORD *)(v80 + 24) = 0LL;
              }
            }
            v81 = DeviceObject->DeviceExtension;
            if ( *((_QWORD *)v81 + 5) )
            {
              v82 = *((_QWORD *)v81 + 5)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v81 + 6) & *((_DWORD *)v81 + 8));
              *(_DWORD *)v82 = 844329043;
              *(_QWORD *)(v82 + 8) = 0LL;
              *(_QWORD *)(v82 + 16) = DeviceExtension[16];
              *(_QWORD *)(v82 + 24) = Status;
            }
            v33 = 106LL;
            v34 = DeviceObject;
            if ( Status >= 0 )
              goto LABEL_48;
LABEL_115:
            USBPORT_SetHcPnpState(v34, 2LL, v33);
            goto LABEL_50;
          }
        }
        v33 = 103LL;
        v34 = DeviceObject;
        goto LABEL_115;
      }
      v38 = v11 - 1;
      if ( v38 )
      {
        v39 = v38 - 1;
        if ( !v39 )
        {
          v49 = USBPORT_SetHcPnpState(DeviceObject, 7LL, 101LL);
          v50 = DeviceObject->DeviceExtension;
          v104 = v49;
          if ( *((_QWORD *)v50 + 5) )
          {
            v51 = *((_QWORD *)v50 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v50 + 6) & *((_DWORD *)v50 + 8));
            *(_DWORD *)v51 = 1297245032;
            *(_QWORD *)(v51 + 8) = 0LL;
            *(_QWORD *)(v51 + 16) = 0LL;
            *(_QWORD *)(v51 + 24) = v49;
          }
          if ( v49 == 5 )
          {
            USBPORT_SetRootHubPdo(DeviceObject, 0LL);
          }
          else
          {
            v52 = USBPORT_RefRootHubPdo((__int64)DeviceObject, 0xBu);
            v53 = (_DEVICE_OBJECT *)v52;
            if ( v52 )
            {
              v54 = *(_QWORD *)(v52 + 64);
              USBPORT_AssertSig(v54);
              if ( (unsigned int)USBPORT_SetRhPnpState(v53, 7LL, 101LL) != 5 )
              {
                if ( v104 == 1 )
                  USBPORT_StopRootHubPdo(DeviceObject);
                USBPORT_DeregisterDeviceInterface(v54);
              }
              USBPORT_RootHub_RemoveDevice(DeviceObject, v53);
              v56 = *(void **)(v54 + 1080);
              if ( v56 )
              {
                ExFreePoolWithTag(v56, 0x70627375u);
                *(_QWORD *)(v54 + 1080) = 0LL;
              }
              LOBYTE(v55) = 1;
              USBPORT_Core_DecIoRequestCount(v53, v54 + 688, v55);
              KeWaitForSingleObject((PVOID)(v54 + 744), Executive, 0, 0, 0LL);
              USBPORT_SetRhPnpState(v53, 8LL, 101LL);
              USBPORT_DerefRootHubPdo((__int64)DeviceObject, v53, 11);
              USBPORT_SetRootHubPdo(DeviceObject, 0LL);
              IoDeleteDevice(v53);
            }
          }
          USBPORT_ClearBusContextList(DeviceObject);
          LOBYTE(v57) = 1;
          USBPORT_Core_DecIoRequestCount(DeviceObject, v10, v57);
          if ( v104 != 5 )
          {
            USBPORT_StopDevice(DeviceObject);
            USBPORT_DeregisterDeviceInterface(DeviceExtension);
          }
          v58 = *((_QWORD *)DeviceExtension + 137);
          if ( *(_DWORD *)(v58 + 32) >= 0x12Cu )
          {
            v59 = *(void (__fastcall **)(_QWORD))(v58 + 880);
            if ( v59 )
              v59(*((_QWORD *)DeviceExtension + 136));
          }
          Irp->IoStatus.Status = 0;
          v60 = USBPORT_PassIrp((__int64)DeviceObject, 0LL, 0LL, 1, 1, 1, Irp, 0LL);
          LOBYTE(v61) = 1;
          v26 = v60;
          USBPORT_Core_DecIoRequestCount(DeviceObject, DeviceExtension + 172, v61);
          v62 = DeviceObject->DeviceExtension;
          if ( *((_QWORD *)v62 + 5) )
          {
            v63 = *((_QWORD *)v62 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v62 + 6) & *((_DWORD *)v62 + 8));
            *(_DWORD *)v63 = 1349804407;
            *(_QWORD *)(v63 + 8) = 0LL;
            *(_QWORD *)(v63 + 16) = 0LL;
            *(_QWORD *)(v63 + 24) = DeviceObject;
          }
          KeWaitForSingleObject(DeviceExtension + 186, Suspended, 0, 0, 0LL);
          v64 = DeviceObject->DeviceExtension;
          if ( *((_QWORD *)v64 + 5) )
          {
            v65 = *((_QWORD *)v64 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v64 + 6) & *((_DWORD *)v64 + 8));
            *(_DWORD *)v65 = 1146118519;
            *(_QWORD *)(v65 + 8) = 0LL;
            *(_QWORD *)(v65 + 16) = 0LL;
            *(_QWORD *)(v65 + 24) = DeviceObject;
          }
          USBPORT_SetHcPnpState(DeviceObject, 8LL, 101LL);
          if ( *((_QWORD *)DeviceExtension + 628) )
          {
            USBPORT_FreeWorkItem();
            *((_QWORD *)DeviceExtension + 628) = 0LL;
          }
          v66 = (void *)*((_QWORD *)DeviceExtension + 747);
          if ( v66 )
          {
            ExFreePoolWithTag(v66, 0x70627375u);
            *((_QWORD *)DeviceExtension + 747) = 0LL;
          }
          USBPORT_RuntimePMContextFree(DeviceObject);
          v69 = *((_QWORD *)DeviceExtension + 653);
          if ( v69 )
          {
            LOBYTE(v68) = 1;
            LOBYTE(v67) = 1;
            ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))g_ExDeleteTimer)(v69, v67, v68, 0LL);
          }
          USBPORT_LogFree(v69, DeviceExtension + 6);
          IoDetachDevice(*((PDEVICE_OBJECT *)DeviceExtension + 129));
          v70 = (void *)*((_QWORD *)DeviceExtension + 658);
          if ( v70 )
            ExFreePoolWithTag(v70, 0x70627375u);
          IoDeleteDevice(DeviceObject);
          return v26;
        }
        v40 = v39 - 1;
        if ( v40 )
        {
          v41 = v40 - 1;
          if ( v41 )
          {
            if ( v41 != 1 )
              goto LABEL_12;
            Irp->IoStatus.Status = 0;
            v42 = DeviceObject->DeviceExtension;
            if ( !*((_QWORD *)v42 + 5) )
              goto LABEL_12;
            v43 = *((_QWORD *)v42 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v42 + 6) & *((_DWORD *)v42 + 8));
            *(_DWORD *)v43 = 1886679921;
          }
          else
          {
            USBPORT_SetHcPnpState(DeviceObject, 3LL, 102LL);
            v44 = USBPORT_RefRootHubPdo((__int64)DeviceObject, 6u);
            v46 = (_QWORD *)v44;
            if ( v44 )
            {
              USBPORT_RootHub_RemoveDevice(DeviceObject, v44);
              USBPORT_DerefRootHubPdo((__int64)DeviceObject, v46, 6);
            }
            LOBYTE(v45) = 1;
            USBPORT_Core_DecIoRequestCount(DeviceObject, v10, v45);
            v10 = 0LL;
            USBPORT_StopDevice(DeviceObject);
            Irp->IoStatus.Status = 0;
            v47 = DeviceObject->DeviceExtension;
            if ( !*((_QWORD *)v47 + 5) )
              goto LABEL_12;
            v43 = *((_QWORD *)v47 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v47 + 6) & *((_DWORD *)v47 + 8));
            *(_DWORD *)v43 = 1347376211;
          }
        }
        else
        {
          Irp->IoStatus.Status = 0;
          v48 = DeviceObject->DeviceExtension;
          if ( !*((_QWORD *)v48 + 5) )
            goto LABEL_12;
          v43 = *((_QWORD *)v48 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v48 + 6) & *((_DWORD *)v48 + 8));
          *(_DWORD *)v43 = 1986884195;
        }
      }
      else
      {
        Irp->IoStatus.Status = 0;
        v71 = DeviceObject->DeviceExtension;
        if ( !*((_QWORD *)v71 + 5) )
          goto LABEL_12;
        v43 = *((_QWORD *)v71 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v71 + 6) & *((_DWORD *)v71 + 8));
        *(_DWORD *)v43 = 1986884209;
      }
    }
    *(_QWORD *)(v43 + 8) = 0LL;
    *(_QWORD *)(v43 + 16) = DeviceExtension[16];
    *(_QWORD *)(v43 + 24) = 0LL;
    goto LABEL_12;
  }
  v12 = v11 - 7;
  if ( !v12 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length )
      goto LABEL_12;
    Information = (unsigned int *)Irp->IoStatus.Information;
    v103 = 0LL;
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 131);
    v23 = (KSPIN_LOCK *)(DeviceExtension + 262);
    if ( *((_QWORD *)DeviceExtension + 130) )
    {
      KeReleaseSpinLock(v23, v22);
      v36 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 130) + 64LL);
      USBPORT_AssertSig(v36);
      if ( !*(_QWORD *)(v36 + 1024) )
      {
        RootHubDeviceHandle = USBPORT_CreateRootHubDeviceHandle(*((_QWORD *)DeviceExtension + 130));
        v26 = RootHubDeviceHandle;
        if ( RootHubDeviceHandle < 0 )
          goto LABEL_33;
      }
    }
    else
    {
      KeReleaseSpinLock(v23, v22);
      v24 = USBPORT_CreateRootHubPdo(DeviceObject, &Size);
      v25 = 3221225472LL;
      v26 = v24;
      if ( (v24 & 0xC0000000) == 0xC0000000 )
        goto LABEL_33;
      USBPORT_SetRootHubPdo(DeviceObject, Size);
    }
    v27 = 16;
    if ( !Information || !*Information )
    {
LABEL_30:
      v103 = 0LL;
      Size = v27;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, v27, 0x70627375u);
      v29 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, Size);
        v103 = (unsigned __int64)v29;
        *(_DWORD *)v29 = 1;
        v29[1] = *((_QWORD *)DeviceExtension + 130);
        ObfReferenceObject(*((PVOID *)DeviceExtension + 130));
        if ( Information && *Information )
        {
          *(_DWORD *)v29 = *Information + 1;
          memmove(v29 + 2, Information + 2, 8LL * *Information);
        }
        v26 = 0;
      }
      else
      {
        v26 = -1073741670;
      }
      goto LABEL_33;
    }
    if ( 8 * *Information + 16 >= 0x10 )
    {
      v27 = 8 * *Information + 16;
      goto LABEL_30;
    }
    v26 = -1073741675;
LABEL_33:
    if ( Information )
      ExFreePoolWithTag(Information, 0);
    if ( v26 >= 0 )
    {
      USBPORT_SetHcPnpState(DeviceObject, (unsigned int)DeviceExtension[16], 105LL);
      Irp->IoStatus.Information = v103;
      Irp->IoStatus.Status = v26;
      goto LABEL_12;
    }
    USBPORT_Core_IoCompleteIrp(v25, Irp, v10, v26, 0LL);
    USBPORT_SetHcPnpState(DeviceObject, (unsigned int)DeviceExtension[16], 104LL);
    return v26;
  }
  v13 = v12 - 2;
  if ( !(_DWORD)v13 )
  {
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( SecurityContext && WORD1(SecurityContext->SecurityQos) && LOWORD(SecurityContext->SecurityQos) >= 0x40u )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v19 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v19[-1].MajorFunction = *(_OWORD *)&v19->MajorFunction;
      *(_OWORD *)&v19[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v19->Parameters.QueryFile.FileInformationClass;
      *(_OWORD *)(&v19[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v19->Parameters.QueryDeviceRelations + 6);
      v19[-1].FileObject = v19->FileObject;
      v19[-1].Control = 0;
      v20 = USBPORT_PassIrp(
              (__int64)DeviceObject,
              (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
              &Event,
              1,
              1,
              1,
              Irp,
              v10);
      if ( v20 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v20 = Irp->IoStatus.Status;
      }
      if ( v20 >= 0 )
      {
        *(_OWORD *)(DeviceExtension + 111) = *(_OWORD *)&SecurityContext->SecurityQos;
        *(_OWORD *)(DeviceExtension + 115) = *(_OWORD *)&SecurityContext->DesiredAccess;
        *(_OWORD *)(DeviceExtension + 119) = *(_OWORD *)&SecurityContext[1].AccessState;
        *(_OWORD *)(DeviceExtension + 123) = *(_OWORD *)&SecurityContext[2].SecurityQos;
      }
    }
    else
    {
      v20 = -1073741823;
    }
    USBPORT_Core_IoCompleteIrp(v13, Irp, v10, v20, 0LL);
    return v20;
  }
  v14 = v13 - 11;
  if ( v14 )
  {
    v15 = v14 - 2;
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        v84 = USBPORT_SetHcPnpState(DeviceObject, 5LL, 100LL);
        v85 = DeviceObject->DeviceExtension;
        v86 = v84;
        if ( *((_QWORD *)v85 + 5) )
        {
          v87 = *((_QWORD *)v85 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v85 + 6) & *((_DWORD *)v85 + 8));
          *(_QWORD *)(v87 + 16) = -1LL;
          *(_DWORD *)v87 = 1381196648;
          *(_QWORD *)(v87 + 8) = 0LL;
          *(_QWORD *)(v87 + 24) = 0LL;
        }
        v88 = USBPORT_RefRootHubPdo((__int64)DeviceObject, 0xAu);
        v90 = (_QWORD *)v88;
        if ( v88 )
        {
          USBPORT_SetRhPnpState(v88, 4LL, 100LL);
          USBPORT_DerefRootHubPdo((__int64)DeviceObject, v90, 10);
        }
        if ( v86 != 3 )
        {
          LOBYTE(v89) = 1;
          USBPORT_Core_DecIoRequestCount(DeviceObject, v10, v89);
          v10 = 0LL;
          USBPORT_StopDevice(DeviceObject);
        }
        USBPORT_DeregisterDeviceInterface(DeviceExtension);
      }
      goto LABEL_12;
    }
    Options = CurrentStackLocation->Parameters.Create.Options;
    KeInitializeEvent(&v100, NotificationEvent, 0);
    Status = USBPORT_PassIrp(
               (__int64)DeviceObject,
               (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
               &v100,
               1,
               1,
               1,
               Irp,
               v10);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&v100, Executive, 0, 0, 0LL);
      Status = Irp->IoStatus.Status;
    }
    if ( Status >= 0 && Options - 1 <= 2 )
    {
      if ( CurrentStackLocation->Parameters.SetLock.Lock )
        Status = USBPORT_InitializeEmergencyWorkerThread();
      if ( Status >= 0 )
      {
        if ( CurrentStackLocation->Parameters.SetLock.Lock )
          _InterlockedAdd(DeviceExtension + 1518, 1u);
        else
          _InterlockedDecrement(DeviceExtension + 1518);
        if ( CurrentStackLocation->Parameters.Create.Options == 2 )
        {
          if ( CurrentStackLocation->Parameters.SetLock.Lock )
            _InterlockedAdd(DeviceExtension + 1519, 1u);
          else
            _InterlockedDecrement(DeviceExtension + 1519);
        }
        if ( DeviceExtension[1518] )
          DeviceObject->Flags &= ~0x2000u;
        else
          DeviceObject->Flags |= 0x2000u;
      }
    }
    v91 = DeviceObject->DeviceExtension;
    if ( *((_QWORD *)v91 + 5) )
    {
      v35 = *((_QWORD *)v91 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v91 + 6) & *((_DWORD *)v91 + 8));
      *(_DWORD *)v35 = 1869509988;
      *(_QWORD *)(v35 + 8) = 0LL;
      *(_QWORD *)(v35 + 16) = DeviceExtension[16];
      *(_QWORD *)(v35 + 24) = Status;
    }
LABEL_50:
    USBPORT_Core_IoCompleteIrp(v35, Irp, v10, Status, 0LL);
    return Status;
  }
  if ( (DeviceExtension[419] & 0x40) != 0 )
  {
    v92 = DeviceObject->DeviceExtension;
    if ( *((_QWORD *)v92 + 5) )
    {
      v93 = *((_QWORD *)v92 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v92 + 6) & *((_DWORD *)v92 + 8));
      *(_DWORD *)v93 = 558253136;
      *(_QWORD *)(v93 + 8) = 0LL;
      *(_QWORD *)(v93 + 16) = 0LL;
      *(_QWORD *)(v93 + 24) = DeviceObject;
    }
    Irp->IoStatus.Information |= 4uLL;
  }
  else
  {
    if ( (DeviceExtension[332] & 0x10) == 0 )
      goto LABEL_53;
    v94 = DeviceObject->DeviceExtension;
    if ( *((_QWORD *)v94 + 5) )
    {
      v95 = *((_QWORD *)v94 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v94 + 6) & *((_DWORD *)v94 + 8));
      *(_DWORD *)v95 = 558124370;
      *(_QWORD *)(v95 + 8) = 0LL;
      *(_QWORD *)(v95 + 16) = 0LL;
      *(_QWORD *)(v95 + 24) = DeviceObject;
    }
    Irp->IoStatus.Information |= 8uLL;
  }
  Irp->IoStatus.Status = 0;
LABEL_53:
  if ( *((_BYTE *)DeviceExtension + 2096) )
  {
    KeInitializeEvent(&v101, NotificationEvent, 0);
    v96 = USBPORT_PassIrp(
            (__int64)DeviceObject,
            (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
            &v101,
            1,
            1,
            1,
            Irp,
            v10);
    v20 = v96;
    if ( v96 == 259 )
    {
      KeWaitForSingleObject(&v101, Executive, 0, 0, 0LL);
      v20 = Irp->IoStatus.Status;
    }
    if ( v20 >= 0 )
    {
      if ( (DeviceExtension[419] & 0x40) != 0 )
      {
        Irp->IoStatus.Information |= 4uLL;
      }
      else if ( (DeviceExtension[332] & 0x10) != 0 )
      {
        Irp->IoStatus.Information |= 8uLL;
      }
    }
    USBPORT_Core_IoCompleteIrp(v97, Irp, v10, v20, Irp->IoStatus.Information);
    return v20;
  }
LABEL_12:
  v16 = (PDEVICE_OBJECT *)DeviceObject->DeviceExtension;
  if ( *(_DWORD *)v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)DeviceObject->DeviceExtension, 0x4F444648uLL, 0LL);
  ++Irp->Tail.Overlay.CurrentStackLocation;
  ++Irp->CurrentLocation;
  if ( v10 )
  {
    USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v10 + 16), (__int64)Irp);
    USBPORT_Core_FreeIoRequest(v10);
  }
  return IofCallDriver(v16[129], Irp);
}
