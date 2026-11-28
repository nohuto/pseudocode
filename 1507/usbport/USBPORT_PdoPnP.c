/*
 * XREFs of USBPORT_PdoPnP @ 0x1C000B480
 * Callers:
 *     USBPORT_DispatchPnP @ 0x1C000B440 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000AA50 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_GetBusInterface @ 0x1C000BAF8 (USBPORT_GetBusInterface.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000D830 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_GetIdString @ 0x1C0016448 (USBPORT_GetIdString.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x1C0018C5C (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1C00197D4 (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_SetRhPnpState @ 0x1C001EF08 (USBPORT_SetRhPnpState.c)
 *     USBPORT_Check_ForcePortsHighSpeed_Enabled @ 0x1C001F138 (USBPORT_Check_ForcePortsHighSpeed_Enabled.c)
 *     USBPORT_Check_DCA_Enabled @ 0x1C001F234 (USBPORT_Check_DCA_Enabled.c)
 *     MPf_TakePortControl @ 0x1C001FC00 (MPf_TakePortControl.c)
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     memmove @ 0x1C0021480 (memmove.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C00371CC (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x1C003769C (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0037840 (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C0038454 (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0038AC4 (USBPORT_RootHub_RemoveDevice.c)
 */

__int64 __fastcall USBPORT_PdoPnP(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  char *DeviceExtension; // rbp
  __int64 v5; // rax
  _DWORD *v6; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  int MinorFunction; // ecx
  char *PoolWithTag; // rax
  __int64 v10; // rcx
  char *v11; // rbx
  char *v12; // rdi
  void **v13; // rcx
  int v14; // eax
  struct _KEVENT *v15; // r14
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  int BusInterface; // r12d
  _QWORD *v18; // rdi
  __int64 v19; // rdi
  KSPIN_LOCK *v20; // rbp
  KIRQL v21; // al
  _QWORD *v22; // rdi
  _QWORD *v23; // rcx
  _IRP *v24; // rdx
  __int64 v25; // rdi
  KIRQL v26; // r15
  __int64 v27; // rdx
  char **v28; // rcx
  unsigned int Length; // ecx
  unsigned int v31; // ecx
  bool v32; // zf
  _QWORD *v33; // rax
  ULONG_PTR v34; // rdi
  __int64 IdString; // rax
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rax
  ULONG_PTR v39; // rdi
  __int128 *p_Src; // r13
  unsigned int v41; // ecx
  unsigned int v42; // r12d
  _QWORD *v43; // rax
  _QWORD *v44; // r15
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r8
  void *v50; // rcx
  void *v51; // rcx
  __int64 v52; // r8
  unsigned __int8 Lock; // r13
  PIRP v54; // rax
  _IRP *v55; // rdi
  _IO_STACK_LOCATION *v56; // rax
  _IO_STACK_LOCATION *v57; // rcx
  unsigned __int64 Information; // [rsp+30h] [rbp-C8h]
  KIRQL v59; // [rsp+38h] [rbp-C0h]
  unsigned int Options; // [rsp+3Ch] [rbp-BCh]
  _QWORD *v61; // [rsp+40h] [rbp-B8h]
  PDEVICE_OBJECT DeviceObjecta; // [rsp+50h] [rbp-A8h]
  struct _KEVENT Event; // [rsp+58h] [rbp-A0h] BYREF
  __int128 Src; // [rsp+70h] [rbp-88h] BYREF
  __int64 v65; // [rsp+80h] [rbp-78h]
  int v66; // [rsp+88h] [rbp-70h]
  _OWORD v67[2]; // [rsp+90h] [rbp-68h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  Information = Irp->IoStatus.Information;
  if ( *(_DWORD *)DeviceExtension != 1329877074 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)DeviceExtension, 0x4F445052uLL, 0LL);
  v5 = *((_QWORD *)DeviceExtension + 2);
  v6 = *(_DWORD **)(v5 + 64);
  if ( *v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v5 + 64), 0x4F444648uLL, 0LL);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  *((_DWORD *)DeviceExtension + 17) = MinorFunction;
  DeviceExtension[(((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)DeviceExtension + 18, 1u) + 1) & 0xF)
                + 76] = MinorFunction;
  PoolWithTag = (char *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x38uLL, 0x70627375u);
  v11 = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, 0x38uLL);
  else
    v11 = (char *)DeviceObject->DeviceExtension + 552;
  if ( !v11 )
  {
    USBPORT_Core_IoCompleteIrp(v10, Irp, 0LL, -1073741670, 0LL);
    return 3221225626LL;
  }
  v12 = (char *)DeviceObject->DeviceExtension;
  v59 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12 + 64);
  *((_DWORD *)v11 + 6) = 1380927861;
  *((_QWORD *)v11 + 2) = DeviceObject;
  if ( v11 == v12 + 552 )
  {
    *((_WORD *)v11 + 24) = 256;
    ++*((_DWORD *)v12 + 136);
  }
  else
  {
    *((_DWORD *)v11 + 7) = 1886285904;
    *((_WORD *)v11 + 24) = 1;
    *((_QWORD *)v11 + 4) = Irp;
    *((_QWORD *)v11 + 5) = Irp;
    v13 = (void **)*((_QWORD *)v12 + 67);
    *(_QWORD *)v11 = v12 + 528;
    *((_QWORD *)v11 + 1) = v13;
    if ( *v13 != v12 + 528 )
      __fastfail(3u);
    *v13 = v11;
    *((_QWORD *)v12 + 67) = v11;
  }
  ++*((_DWORD *)v12 + 130);
  KeReadStateEvent((PRKEVENT)v12 + 31);
  KeReleaseSpinLock((PKSPIN_LOCK)v12 + 64, v59);
  v14 = CurrentStackLocation->MinorFunction;
  v15 = 0LL;
  if ( v14 == 8 )
  {
    BusInterface = USBPORT_GetBusInterface(*((_QWORD *)DeviceExtension + 2), DeviceObject, Irp);
  }
  else if ( CurrentStackLocation->MinorFunction < 0x13u && CurrentStackLocation->MinorFunction >= 0xAu )
  {
LABEL_40:
    BusInterface = Irp->IoStatus.Status;
  }
  else if ( v14 == 19 )
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( !Length )
    {
      v66 = *(_DWORD *)L"";
      v38 = *((_QWORD *)DeviceExtension + 2);
      Src = *(_OWORD *)L"USB\\ROOT_HUB";
      v39 = *(_QWORD *)(v38 + 64);
      v65 = *(_QWORD *)L"_HUB";
      v67[0] = *(_OWORD *)L"USB\\ROOT_HUB20";
      v67[1] = *(_OWORD *)L"_HUB20";
      USBPORT_AssertSig(v39);
      p_Src = &Src;
      v41 = 28;
      if ( (*(_DWORD *)(v39 + 1320) & 0x10) != 0 )
      {
        p_Src = v67;
        v41 = 32;
      }
      v61 = 0LL;
      v18 = 0LL;
      v42 = v41;
      v43 = ExAllocatePoolWithTag(PagedPool, v41, 0x70627375u);
      v44 = v43;
      if ( v43 )
      {
        memset(v43, 0, v42);
        v61 = v44;
        v18 = v44;
        memmove(v44, p_Src, v42);
      }
      v45 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
      if ( *(_QWORD *)(v45 + 40) )
      {
        v46 = *(_QWORD *)(v45 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
        *(_DWORD *)v46 = 1684624964;
        *(_QWORD *)(v46 + 8) = v61;
        *(_QWORD *)(v46 + 16) = 0LL;
        *(_QWORD *)(v46 + 24) = 0LL;
      }
      BusInterface = 0;
      goto LABEL_18;
    }
    v31 = Length - 1;
    if ( !v31 )
    {
      v34 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
      USBPORT_AssertSig(v34);
      IdString = USBPORT_GetIdString(
                   *((_QWORD *)DeviceExtension + 2),
                   *(unsigned __int16 *)(v34 + 1364),
                   *(unsigned __int16 *)(v34 + 1366),
                   *(unsigned __int8 *)(v34 + 1368));
      v18 = (_QWORD *)IdString;
      v36 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
      if ( *(_QWORD *)(v36 + 40) )
      {
        v37 = *(_QWORD *)(v36 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v37 = 1684625224;
        *(_QWORD *)(v37 + 8) = IdString;
        *(_QWORD *)(v37 + 16) = 0LL;
        *(_QWORD *)(v37 + 24) = 0LL;
      }
      BusInterface = 0;
      goto LABEL_18;
    }
    if ( v31 - 1 <= 1 )
    {
      v18 = 0LL;
      BusInterface = 0;
      goto LABEL_18;
    }
    BusInterface = Irp->IoStatus.Status;
  }
  else
  {
    switch ( CurrentStackLocation->MinorFunction )
    {
      case 0u:
        v32 = *((_DWORD *)DeviceExtension + 16) == 1;
        DeviceExtension[1116] = 0;
        if ( v32 )
          goto LABEL_15;
        USBPORT_Check_ForcePortsHighSpeed_Enabled(*((_QWORD *)DeviceExtension + 2));
        USBPORT_Check_DCA_Enabled(*((_QWORD *)DeviceExtension + 2));
        if ( (v6[330] & 0x10) != 0 )
          MPf_TakePortControl(v6);
        *((_DWORD *)DeviceExtension + 110) = 1;
        PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
        if ( *((_QWORD *)DeviceExtension + 128)
          || (BusInterface = USBPORT_CreateRootHubDeviceHandle(DeviceObject), BusInterface >= 0) )
        {
          if ( !*(_QWORD *)(*((_QWORD *)DeviceExtension + 128) + 472LL) )
            USBPORT_GetPhysicalDeviceObjectName(DeviceObject);
          USBPORT_RegisterAndEnableDeviceInterface(DeviceExtension, DeviceObject, &GUID_DEVINTERFACE_USB_HUB);
          USBPORT_SetRhPnpState(DeviceObject, 1LL, 3LL);
          BusInterface = 0;
        }
        else
        {
          USBPORT_SetRhPnpState(DeviceObject, 2LL, 3LL);
        }
        break;
      case 1u:
      case 3u:
      case 5u:
      case 6u:
        goto LABEL_15;
      case 2u:
        if ( (unsigned int)USBPORT_SetRhPnpState(DeviceObject, 7LL, 1LL) == 4 )
        {
          USBPORT_RootHub_RemoveDevice(*((_QWORD *)DeviceExtension + 2), DeviceObject);
          v50 = (void *)*((_QWORD *)DeviceExtension + 135);
          if ( v50 )
          {
            ExFreePoolWithTag(v50, 0x70627375u);
            *((_QWORD *)DeviceExtension + 135) = 0LL;
          }
          v51 = (void *)*((_QWORD *)DeviceExtension + 138);
          if ( v51 )
          {
            ExFreePoolWithTag(v51, 0x70627375u);
            *((_QWORD *)DeviceExtension + 138) = 0LL;
          }
          USBPORT_Core_UnlinkAndFreeIoRequest(v11, Irp, v49);
          LOBYTE(v52) = 1;
          v11 = 0LL;
          USBPORT_Core_DecIoRequestCount(DeviceObject, DeviceExtension + 688, v52);
          KeWaitForSingleObject(DeviceExtension + 744, Executive, 0, 0, 0LL);
          USBPORT_SetRhPnpState(DeviceObject, 8LL, 1LL);
          IoDeleteDevice(DeviceObject);
LABEL_15:
          BusInterface = 0;
          break;
        }
        v47 = 6LL;
        v48 = 1LL;
LABEL_74:
        USBPORT_SetRhPnpState(DeviceObject, v47, v48);
        if ( v6[16] != 1 )
          goto LABEL_15;
        USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
        BusInterface = 0;
        break;
      case 4u:
        v47 = 3LL;
        v48 = 2LL;
        goto LABEL_74;
      case 7u:
        if ( CurrentStackLocation->Parameters.Read.Length != 4 )
          goto LABEL_40;
        v18 = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x70627375u);
        if ( v18 )
        {
          *v18 = 0LL;
          v18[1] = 0LL;
          *(_DWORD *)v18 = 1;
          ObfReferenceObject(DeviceObject);
          v18[1] = DeviceObject;
          BusInterface = 0;
        }
        else
        {
          BusInterface = -1073741670;
          v18 = 0LL;
        }
        goto LABEL_18;
      case 9u:
        SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
        *(_OWORD *)&SecurityContext->SecurityQos = *(_OWORD *)(DeviceExtension + 444);
        *(_OWORD *)&SecurityContext->DesiredAccess = *(_OWORD *)(DeviceExtension + 460);
        *(_OWORD *)&SecurityContext[1].AccessState = *(_OWORD *)(DeviceExtension + 476);
        *(_OWORD *)&SecurityContext[2].SecurityQos = *(_OWORD *)(DeviceExtension + 492);
        goto LABEL_15;
      case 0x15u:
        v33 = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x70627375u);
        if ( !v33 )
          goto LABEL_96;
        BusInterface = 0;
        v18 = v33;
        *(GUID *)v33 = GUID_BUS_TYPE_USB;
        v33[2] = 15LL;
        goto LABEL_18;
      case 0x16u:
        Lock = CurrentStackLocation->Parameters.SetLock.Lock;
        Options = CurrentStackLocation->Parameters.Create.Options;
        DeviceObjecta = IoGetAttachedDevice(*((PDEVICE_OBJECT *)DeviceExtension + 2));
        v54 = IoAllocateIrp(DeviceObjecta->StackSize, 0);
        v55 = v54;
        if ( !v54 )
        {
LABEL_96:
          BusInterface = -1073741670;
          break;
        }
        v54->IoStatus.Status = -1073741637;
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v56 = v55->Tail.Overlay.CurrentStackLocation;
        v56[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion;
        v56[-1].Context = &Event;
        v56[-1].Control = -32;
        v57 = v55->Tail.Overlay.CurrentStackLocation;
        v57[-1].MajorFunction = CurrentStackLocation->MajorFunction;
        v57[-1].MinorFunction = CurrentStackLocation->MinorFunction;
        v57[-1].FileObject = CurrentStackLocation->FileObject;
        v57[-1].Parameters.Create.Options = Options;
        v57[-1].Parameters.SetLock.Lock = Lock;
        if ( IofCallDriver(DeviceObjecta, v55) == 259 )
          KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
        BusInterface = v55->IoStatus.Status;
        IoFreeIrp(v55);
        if ( BusInterface < 0 || Options - 1 > 2 )
          break;
        if ( Lock )
          _InterlockedIncrement((volatile signed __int32 *)DeviceExtension + 288);
        else
          _InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 288);
        v18 = (_QWORD *)Information;
        if ( *((_DWORD *)DeviceExtension + 288) )
          DeviceObject->Flags &= ~0x2000u;
        else
          DeviceObject->Flags |= 0x2000u;
        goto LABEL_18;
      case 0x17u:
        if ( (unsigned int)USBPORT_SetRhPnpState(DeviceObject, 5LL, 0LL) == 3 )
          goto LABEL_15;
        if ( v6[16] == 1 )
          USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
        USBPORT_DeregisterDeviceInterface(DeviceExtension);
        BusInterface = 0;
        break;
      default:
        goto LABEL_40;
    }
  }
  v18 = (_QWORD *)Information;
LABEL_18:
  Irp->IoStatus.Status = BusInterface;
  Irp->IoStatus.Information = (unsigned __int64)v18;
  if ( v11 )
  {
    v19 = *(_QWORD *)(*((_QWORD *)v11 + 2) + 64LL);
    v20 = (KSPIN_LOCK *)(v19 + 512);
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 512));
    v22 = (_QWORD *)(v19 + 528);
    v23 = (_QWORD *)*v22;
    if ( (_QWORD *)*v22 != v22 )
    {
      while ( 1 )
      {
        v24 = (_IRP *)v23[4];
        if ( v24 == Irp )
        {
          if ( v24 )
            break;
        }
        v23 = (_QWORD *)*v23;
        if ( v23 == v22 )
          goto LABEL_25;
      }
      v23[4] = 0LL;
      *((_BYTE *)v23 + 49) = 1;
    }
LABEL_25:
    KeReleaseSpinLock(v20, v21);
    v25 = *(_QWORD *)(*((_QWORD *)v11 + 2) + 64LL);
    v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v25 + 512));
    if ( v11 == (char *)(v25 + 552) )
    {
      --*(_DWORD *)(v25 + 544);
    }
    else
    {
      v27 = *(_QWORD *)v11;
      v28 = (char **)*((_QWORD *)v11 + 1);
      if ( *(char **)(*(_QWORD *)v11 + 8LL) != v11 || *v28 != v11 )
        __fastfail(3u);
      *v28 = (char *)v27;
      *(_QWORD *)(v27 + 8) = v28;
      *(_QWORD *)v11 = 0LL;
      *((_QWORD *)v11 + 1) = 0LL;
    }
    --*(_DWORD *)(v25 + 520);
    if ( *((_DWORD *)v11 + 7) == 1836348225 && --*(_DWORD *)(v25 + 524) == -1 )
      KeSetEvent((PRKEVENT)(v25 + 776), 1, 0);
    if ( !*(_DWORD *)(v25 + 520) )
      KeSetEvent((PRKEVENT)(v25 + 664), 1, 0);
    if ( *(_QWORD *)(v25 + 528) == v25 + 528 )
      v15 = (struct _KEVENT *)(v25 + 744);
    if ( v11[48] )
    {
      ExFreePoolWithTag(v11, 0);
    }
    else if ( v11 != (char *)(v25 + 552) )
    {
      memset(v11, 0, 0x38uLL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v25 + 512), v26);
    if ( v15 )
      KeSetEvent(v15, 1, 0);
  }
  IofCompleteRequest(Irp, 0);
  return (unsigned int)BusInterface;
}
