/*
 * XREFs of USBPORT_PdoPnP @ 0x1C000BC20
 * Callers:
 *     USBPORT_DispatchPnP @ 0x1C000BBE0 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1C0005D9C (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x1C0006924 (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_SetRhPnpState @ 0x1C0007AA4 (USBPORT_SetRhPnpState.c)
 *     USBPORT_GetIdString @ 0x1C0009CFC (USBPORT_GetIdString.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000BB90 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_GetBusInterface @ 0x1C000C28C (USBPORT_GetBusInterface.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000CA20 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C001E2C0 (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_Check_ForcePortsHighSpeed_Enabled @ 0x1C002053C (USBPORT_Check_ForcePortsHighSpeed_Enabled.c)
 *     USBPORT_Check_DCA_Enabled @ 0x1C0020638 (USBPORT_Check_DCA_Enabled.c)
 *     MPf_TakePortControl @ 0x1C00210D0 (MPf_TakePortControl.c)
 *     __security_check_cookie @ 0x1C00225B0 (__security_check_cookie.c)
 *     memmove @ 0x1C0022680 (memmove.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x1C0037C9C (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0037E40 (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C0038A54 (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C00390C4 (USBPORT_RootHub_RemoveDevice.c)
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
  int BusInterface; // r12d
  _QWORD *v17; // rdi
  __int64 v18; // rdi
  KSPIN_LOCK *v19; // rbp
  KIRQL v20; // al
  _QWORD *v21; // rdi
  _QWORD *v22; // rcx
  _IRP *v23; // rdx
  __int64 v24; // rdi
  KIRQL v25; // r15
  __int64 v26; // rdx
  char **v27; // rcx
  unsigned int Length; // ecx
  unsigned int v30; // ecx
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  bool v32; // zf
  __int64 v33; // rdx
  _QWORD *v34; // rax
  ULONG_PTR v35; // rdi
  __int64 IdString; // rax
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rax
  ULONG_PTR v40; // rdi
  __int128 *p_Src; // r13
  unsigned int v42; // ecx
  unsigned int v43; // r12d
  _QWORD *v44; // rax
  _QWORD *v45; // r15
  __int64 v46; // rdx
  __int64 v47; // rcx
  int v48; // edx
  int v49; // r8d
  __int64 v50; // r8
  void *v51; // rcx
  void *v52; // rcx
  __int64 v53; // r8
  unsigned __int8 Lock; // r13
  PIRP v55; // rax
  _IRP *v56; // rdi
  _IO_STACK_LOCATION *v57; // rax
  _IO_STACK_LOCATION *v58; // rcx
  unsigned __int64 Information; // [rsp+30h] [rbp-C8h]
  KIRQL v60; // [rsp+38h] [rbp-C0h]
  unsigned int Options; // [rsp+3Ch] [rbp-BCh]
  _QWORD *v62; // [rsp+40h] [rbp-B8h]
  PDEVICE_OBJECT DeviceObjecta; // [rsp+50h] [rbp-A8h]
  struct _KEVENT Event; // [rsp+58h] [rbp-A0h] BYREF
  __int128 Src; // [rsp+70h] [rbp-88h] BYREF
  __int64 v66; // [rsp+80h] [rbp-78h]
  int v67; // [rsp+88h] [rbp-70h]
  _OWORD v68[2]; // [rsp+90h] [rbp-68h] BYREF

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
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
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
  v60 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12 + 64);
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
    if ( *v13 != v12 + 528 )
      __fastfail(3u);
    *(_QWORD *)v11 = v12 + 528;
    *((_QWORD *)v11 + 1) = v13;
    *v13 = v11;
    *((_QWORD *)v12 + 67) = v11;
  }
  ++*((_DWORD *)v12 + 130);
  KeReadStateEvent((PRKEVENT)v12 + 31);
  KeReleaseSpinLock((PKSPIN_LOCK)v12 + 64, v60);
  v14 = CurrentStackLocation->MinorFunction;
  v15 = 0LL;
  if ( v14 == 8 )
  {
    BusInterface = USBPORT_GetBusInterface(*((_QWORD *)DeviceExtension + 2), DeviceObject, Irp);
  }
  else if ( CurrentStackLocation->MinorFunction < 0x13u && CurrentStackLocation->MinorFunction >= 0xAu )
  {
LABEL_15:
    BusInterface = Irp->IoStatus.Status;
  }
  else if ( v14 == 19 )
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( !Length )
    {
      v67 = *(_DWORD *)L"";
      v39 = *((_QWORD *)DeviceExtension + 2);
      Src = *(_OWORD *)L"USB\\ROOT_HUB";
      v40 = *(_QWORD *)(v39 + 64);
      v66 = *(_QWORD *)L"_HUB";
      v68[0] = *(_OWORD *)L"USB\\ROOT_HUB20";
      v68[1] = *(_OWORD *)L"_HUB20";
      USBPORT_AssertSig(v40);
      p_Src = &Src;
      v42 = 28;
      if ( (*(_DWORD *)(v40 + 1320) & 0x10) != 0 )
      {
        p_Src = v68;
        v42 = 32;
      }
      v62 = 0LL;
      v17 = 0LL;
      v43 = v42;
      v44 = ExAllocatePoolWithTag(PagedPool, v42, 0x70627375u);
      v45 = v44;
      if ( v44 )
      {
        memset(v44, 0, v43);
        v62 = v45;
        v17 = v45;
        memmove(v45, p_Src, v43);
      }
      v46 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
      if ( *(_QWORD *)(v46 + 40) )
      {
        v47 = *(_QWORD *)(v46 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
        *(_DWORD *)v47 = 1684624964;
        *(_QWORD *)(v47 + 8) = v62;
        *(_QWORD *)(v47 + 16) = 0LL;
        *(_QWORD *)(v47 + 24) = 0LL;
      }
      BusInterface = 0;
      goto LABEL_18;
    }
    v30 = Length - 1;
    if ( !v30 )
    {
      v35 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
      USBPORT_AssertSig(v35);
      IdString = USBPORT_GetIdString(
                   *((_QWORD *)DeviceExtension + 2),
                   *(_WORD *)(v35 + 1364),
                   *(_WORD *)(v35 + 1366),
                   *(unsigned __int8 *)(v35 + 1368));
      v17 = (_QWORD *)IdString;
      v37 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
      if ( *(_QWORD *)(v37 + 40) )
      {
        v38 = *(_QWORD *)(v37 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v38 = 1684625224;
        *(_QWORD *)(v38 + 8) = IdString;
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_QWORD *)(v38 + 24) = 0LL;
      }
      BusInterface = 0;
      goto LABEL_18;
    }
    if ( v30 - 1 <= 1 )
    {
      v17 = 0LL;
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
          goto LABEL_44;
        USBPORT_Check_ForcePortsHighSpeed_Enabled(*((_QWORD *)DeviceExtension + 2));
        USBPORT_Check_DCA_Enabled(*((_QWORD *)DeviceExtension + 2));
        if ( (v6[330] & 0x10) != 0 )
          MPf_TakePortControl(v6);
        *((_DWORD *)DeviceExtension + 110) = 1;
        PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
        if ( *((_QWORD *)DeviceExtension + 128)
          || (BusInterface = USBPORT_CreateRootHubDeviceHandle(DeviceObject), BusInterface >= 0) )
        {
          v33 = *((_QWORD *)DeviceExtension + 128);
          if ( !*(_QWORD *)(v33 + 472) )
            USBPORT_GetPhysicalDeviceObjectName(DeviceObject, v33 + 464);
          USBPORT_RegisterAndEnableDeviceInterface(
            (__int64)DeviceExtension,
            (__int64)DeviceObject,
            (__int64)&GUID_DEVINTERFACE_USB_HUB);
          USBPORT_SetRhPnpState((__int64)DeviceObject, 1, 3);
          BusInterface = 0;
        }
        else
        {
          USBPORT_SetRhPnpState((__int64)DeviceObject, 2, 3);
        }
        break;
      case 1u:
      case 3u:
      case 5u:
      case 6u:
        goto LABEL_44;
      case 2u:
        if ( (unsigned int)USBPORT_SetRhPnpState((__int64)DeviceObject, 7, 1) == 4 )
        {
          USBPORT_RootHub_RemoveDevice(*((_QWORD *)DeviceExtension + 2), DeviceObject);
          v51 = (void *)*((_QWORD *)DeviceExtension + 135);
          if ( v51 )
          {
            ExFreePoolWithTag(v51, 0x70627375u);
            *((_QWORD *)DeviceExtension + 135) = 0LL;
          }
          v52 = (void *)*((_QWORD *)DeviceExtension + 138);
          if ( v52 )
          {
            ExFreePoolWithTag(v52, 0x70627375u);
            *((_QWORD *)DeviceExtension + 138) = 0LL;
          }
          USBPORT_Core_UnlinkAndFreeIoRequest(v11, Irp, v50);
          LOBYTE(v53) = 1;
          v11 = 0LL;
          USBPORT_Core_DecIoRequestCount(DeviceObject, DeviceExtension + 688, v53);
          KeWaitForSingleObject(DeviceExtension + 744, Executive, 0, 0, 0LL);
          USBPORT_SetRhPnpState((__int64)DeviceObject, 8, 1);
          IoDeleteDevice(DeviceObject);
LABEL_44:
          BusInterface = 0;
          break;
        }
        v48 = 6;
        v49 = 1;
LABEL_74:
        USBPORT_SetRhPnpState((__int64)DeviceObject, v48, v49);
        if ( v6[16] != 1 )
          goto LABEL_44;
        USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
        BusInterface = 0;
        break;
      case 4u:
        v48 = 3;
        v49 = 2;
        goto LABEL_74;
      case 7u:
        if ( CurrentStackLocation->Parameters.Read.Length != 4 )
          goto LABEL_15;
        v17 = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x70627375u);
        if ( v17 )
        {
          *v17 = 0LL;
          v17[1] = 0LL;
          *(_DWORD *)v17 = 1;
          ObfReferenceObject(DeviceObject);
          v17[1] = DeviceObject;
          BusInterface = 0;
        }
        else
        {
          BusInterface = -1073741670;
          v17 = 0LL;
        }
        goto LABEL_18;
      case 9u:
        SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
        *(_OWORD *)&SecurityContext->SecurityQos = *(_OWORD *)(DeviceExtension + 444);
        *(_OWORD *)&SecurityContext->DesiredAccess = *(_OWORD *)(DeviceExtension + 460);
        *(_OWORD *)&SecurityContext[1].AccessState = *(_OWORD *)(DeviceExtension + 476);
        *(_OWORD *)&SecurityContext[2].SecurityQos = *(_OWORD *)(DeviceExtension + 492);
        goto LABEL_44;
      case 0x15u:
        v34 = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x70627375u);
        if ( !v34 )
          goto LABEL_96;
        BusInterface = 0;
        v17 = v34;
        *(GUID *)v34 = GUID_BUS_TYPE_USB;
        v34[2] = 15LL;
        goto LABEL_18;
      case 0x16u:
        Lock = CurrentStackLocation->Parameters.SetLock.Lock;
        Options = CurrentStackLocation->Parameters.Create.Options;
        DeviceObjecta = IoGetAttachedDevice(*((PDEVICE_OBJECT *)DeviceExtension + 2));
        v55 = IoAllocateIrp(DeviceObjecta->StackSize, 0);
        v56 = v55;
        if ( !v55 )
        {
LABEL_96:
          BusInterface = -1073741670;
          break;
        }
        v55->IoStatus.Status = -1073741637;
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v57 = v56->Tail.Overlay.CurrentStackLocation;
        v57[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion;
        v57[-1].Context = &Event;
        v57[-1].Control = -32;
        v58 = v56->Tail.Overlay.CurrentStackLocation;
        v58[-1].MajorFunction = CurrentStackLocation->MajorFunction;
        v58[-1].MinorFunction = CurrentStackLocation->MinorFunction;
        v58[-1].FileObject = CurrentStackLocation->FileObject;
        v58[-1].Parameters.Create.Options = Options;
        v58[-1].Parameters.SetLock.Lock = Lock;
        if ( IofCallDriver(DeviceObjecta, v56) == 259 )
          KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
        BusInterface = v56->IoStatus.Status;
        IoFreeIrp(v56);
        if ( BusInterface < 0 || Options - 1 > 2 )
          break;
        if ( Lock )
          _InterlockedIncrement((volatile signed __int32 *)DeviceExtension + 288);
        else
          _InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 288);
        v17 = (_QWORD *)Information;
        if ( *((_DWORD *)DeviceExtension + 288) )
          DeviceObject->Flags &= ~0x2000u;
        else
          DeviceObject->Flags |= 0x2000u;
        goto LABEL_18;
      case 0x17u:
        if ( (unsigned int)USBPORT_SetRhPnpState((__int64)DeviceObject, 5, 0) == 3 )
          goto LABEL_44;
        if ( v6[16] == 1 )
          USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
        USBPORT_DeregisterDeviceInterface(DeviceExtension);
        BusInterface = 0;
        break;
      default:
        goto LABEL_15;
    }
  }
  v17 = (_QWORD *)Information;
LABEL_18:
  Irp->IoStatus.Status = BusInterface;
  Irp->IoStatus.Information = (unsigned __int64)v17;
  if ( v11 )
  {
    v18 = *(_QWORD *)(*((_QWORD *)v11 + 2) + 64LL);
    v19 = (KSPIN_LOCK *)(v18 + 512);
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 512));
    v21 = (_QWORD *)(v18 + 528);
    v22 = (_QWORD *)*v21;
    if ( (_QWORD *)*v21 != v21 )
    {
      while ( 1 )
      {
        v23 = (_IRP *)v22[4];
        if ( v23 == Irp )
        {
          if ( v23 )
            break;
        }
        v22 = (_QWORD *)*v22;
        if ( v22 == v21 )
          goto LABEL_25;
      }
      v22[4] = 0LL;
      *((_BYTE *)v22 + 49) = 1;
    }
LABEL_25:
    KeReleaseSpinLock(v19, v20);
    v24 = *(_QWORD *)(*((_QWORD *)v11 + 2) + 64LL);
    v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v24 + 512));
    if ( v11 == (char *)(v24 + 552) )
    {
      --*(_DWORD *)(v24 + 544);
    }
    else
    {
      v26 = *(_QWORD *)v11;
      v27 = (char **)*((_QWORD *)v11 + 1);
      if ( *(char **)(*(_QWORD *)v11 + 8LL) != v11 || *v27 != v11 )
        __fastfail(3u);
      *v27 = (char *)v26;
      *(_QWORD *)(v26 + 8) = v27;
      *(_QWORD *)v11 = 0LL;
      *((_QWORD *)v11 + 1) = 0LL;
    }
    --*(_DWORD *)(v24 + 520);
    if ( *((_DWORD *)v11 + 7) == 1836348225 && --*(_DWORD *)(v24 + 524) == -1 )
      KeSetEvent((PRKEVENT)(v24 + 776), 1, 0);
    if ( !*(_DWORD *)(v24 + 520) )
      KeSetEvent((PRKEVENT)(v24 + 664), 1, 0);
    if ( *(_QWORD *)(v24 + 528) == v24 + 528 )
      v15 = (struct _KEVENT *)(v24 + 744);
    if ( v11[48] )
    {
      ExFreePoolWithTag(v11, 0);
    }
    else if ( v11 != (char *)(v24 + 552) )
    {
      memset(v11, 0, 0x38uLL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v24 + 512), v25);
    if ( v15 )
      KeSetEvent(v15, 1, 0);
  }
  IofCompleteRequest(Irp, 0);
  return (unsigned int)BusInterface;
}
