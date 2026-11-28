/*
 * XREFs of USBC_AddDevice @ 0x1C001BC80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     AllocateIdleIrp @ 0x1C00048F0 (AllocateIdleIrp.c)
 *     USBD_CreateHandle @ 0x1C0004930 (USBD_CreateHandle.c)
 *     memset @ 0x1C0008A40 (memset.c)
 *     AllocateDeviceIFRLog @ 0x1C001BB70 (AllocateDeviceIFRLog.c)
 *     GetCapabilitiesFromRegistry @ 0x1C001C45C (GetCapabilitiesFromRegistry.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x1C001C4F8 (GetIdleTimeoutPeriodFromRegistry.c)
 *     FreeParentFDOResources @ 0x1C00234E4 (FreeParentFDOResources.c)
 */

__int64 __fastcall USBC_AddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  __int64 v3; // rbx
  NTSTATUS v5; // eax
  int v6; // edx
  NTSTATUS Handle; // edi
  _BYTE *DeviceExtension; // rbx
  PDEVICE_OBJECT v9; // rax
  int IdleIrp; // eax
  int v11; // edx
  PIO_WORKITEM WorkItem; // rax
  int v13; // edx
  ULONG v14; // r8d
  ULONG v15; // r9d
  int v16; // edx
  _DEVICE_OBJECT *v18; // rcx
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-30h]
  PDEVICE_OBJECT SourceDevice; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0LL;
  SourceDevice = 0LL;
  v5 = IoCreateDevice(a1, 0x570u, 0LL, 0x22u, 0x80u, 0, &SourceDevice);
  Handle = v5;
  if ( v5 < 0 )
  {
    SourceDevice = 0LL;
    *(_DWORD *)Exclusive = v5;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(
      WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
      v6,
      8,
      14,
      (__int64)&WPP_d422f4b068d887eeb428626c9188b4d6_Traceguids,
      *(_QWORD *)Exclusive);
    goto LABEL_7;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x570uLL);
  *(_DWORD *)DeviceExtension = 1130525525;
  DeviceExtension[4] = 1;
  v3 = (__int64)(DeviceExtension + 8);
  *(_DWORD *)v3 = 1131373638;
  *(_QWORD *)(v3 + 16) = a1;
  *(_QWORD *)(v3 + 24) = a2;
  *(_QWORD *)(v3 + 32) = SourceDevice;
  *(_QWORD *)(v3 + 8) = 1LL;
  *(_DWORD *)(v3 + 4) = 1;
  AllocateDeviceIFRLog((_QWORD *)v3);
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 584));
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 400));
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 696));
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 80));
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 256));
  KeInitializeMutex((PRKMUTEX)(v3 + 904), 0);
  KeInitializeMutex((PRKMUTEX)(v3 + 520), 0);
  *(_QWORD *)(v3 + 616) = v3 + 608;
  *(_QWORD *)(v3 + 608) = v3 + 608;
  *(_QWORD *)(v3 + 640) = v3 + 632;
  *(_QWORD *)(v3 + 632) = v3 + 632;
  *(_QWORD *)(v3 + 272) = v3 + 264;
  *(_QWORD *)(v3 + 264) = v3 + 264;
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 344));
  *(_BYTE *)(v3 + 352) = 0;
  *(_QWORD *)(v3 + 368) = v3 + 360;
  *(_QWORD *)(v3 + 360) = v3 + 360;
  KeInitializeEvent((PRKEVENT)(v3 + 312), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v3 + 416), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v3 + 960), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v3 + 288), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v3 + 768), NotificationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v3 + 872), NotificationEvent, 1u);
  KeInitializeTimer((PKTIMER)(v3 + 704));
  KeInitializeDpc((PRKDPC)(v3 + 792), (PKDEFERRED_ROUTINE)CheckParentIdleDpc, (PVOID)v3);
  *(_DWORD *)(v3 + 4) = 1;
  KeInitializeTimer((PKTIMER)(v3 + 992));
  KeInitializeDpc((PRKDPC)(v3 + 1056), (PKDEFERRED_ROUTINE)PdoStartTimeoutDpc, (PVOID)v3);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), 0x43627355u, 0, 0, 0x20u);
  *(_QWORD *)(v3 + 240) = v3 + 232;
  *(_QWORD *)(v3 + 232) = v3 + 232;
  KeInitializeSpinLock((PKSPIN_LOCK)(v3 + 248));
  v9 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *(_QWORD *)(v3 + 40) = v9;
  if ( v9 )
  {
    SourceDevice->Flags |= v9->Flags & 0x2000;
    IdleIrp = AllocateIdleIrp(v3);
    Handle = IdleIrp;
    if ( IdleIrp < 0 )
    {
      *(_DWORD *)Exclusive = IdleIrp;
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(v3 + 1368),
        v11,
        8,
        15,
        (__int64)&WPP_d422f4b068d887eeb428626c9188b4d6_Traceguids,
        *(_QWORD *)Exclusive);
      goto LABEL_7;
    }
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v3 + 32));
    *(_QWORD *)(v3 + 648) = WorkItem;
    if ( WorkItem )
    {
      GetCapabilitiesFromRegistry(v3);
      GetIdleTimeoutPeriodFromRegistry(v3);
      Handle = USBD_CreateHandle(SourceDevice, *(PDEVICE_OBJECT *)(v3 + 40), v14, v15, (USBD_HANDLE *)(v3 + 1344));
      if ( Handle < 0 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v16) = 5;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v3 + 1368),
            v16,
            1,
            17,
            (__int64)&WPP_d422f4b068d887eeb428626c9188b4d6_Traceguids,
            (char)SourceDevice);
        }
        Handle = 0;
      }
      SourceDevice->Flags &= ~0x80u;
      LOBYTE(v16) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v3 + 1368),
        v16,
        1,
        18,
        (__int64)&WPP_d422f4b068d887eeb428626c9188b4d6_Traceguids,
        (char)SourceDevice);
LABEL_7:
      if ( Handle >= 0 )
        return (unsigned int)Handle;
      goto LABEL_11;
    }
    Handle = -1073741670;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(v3 + 1368), v13, 8, 16, (__int64)&WPP_d422f4b068d887eeb428626c9188b4d6_Traceguids);
  }
  else
  {
    Handle = -1073741810;
  }
LABEL_11:
  if ( SourceDevice )
  {
    if ( v3 )
    {
      v18 = *(_DEVICE_OBJECT **)(v3 + 40);
      if ( v18 )
        IoDetachDevice(v18);
      FreeParentFDOResources(v3);
    }
    else
    {
      IoDeleteDevice(SourceDevice);
    }
  }
  return (unsigned int)Handle;
}
