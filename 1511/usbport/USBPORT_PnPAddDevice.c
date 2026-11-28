/*
 * XREFs of USBPORT_PnPAddDevice @ 0x1C0005D40
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_FindMiniport @ 0x1C0005338 (USBPORT_FindMiniport.c)
 *     MPx_InitializeHsbController @ 0x1C0005394 (MPx_InitializeHsbController.c)
 *     USBPORT_LogAlloc @ 0x1C0005B78 (USBPORT_LogAlloc.c)
 *     USBPORT_InitStateVars @ 0x1C00062F0 (USBPORT_InitStateVars.c)
 *     USBPORT_AllocateWorkItem @ 0x1C0006760 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_RegisterDeviceInterface @ 0x1C0006DFC (USBPORT_RegisterDeviceInterface.c)
 *     USBPORT_FreeWorkItem @ 0x1C001F430 (USBPORT_FreeWorkItem.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021F60 (_guard_dispatch_icall_nop.c)
 *     USBPORT_LogFree @ 0x1C003F2B8 (USBPORT_LogFree.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C004F000 (USBPORT_MakeHcdDeviceName.c)
 */

__int64 __fastcall USBPORT_PnPAddDevice(_LIST_ENTRY *DriverObject, PDEVICE_OBJECT TargetDevice)
{
  ULONG v2; // esi
  _LIST_ENTRY **Miniport; // r14
  int v6; // ebx
  int HcdDeviceName; // edi
  char *DeviceExtension; // rbx
  PDEVICE_OBJECT v9; // rax
  PDEVICE_OBJECT v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 WorkItem; // rax
  __int64 v14; // rax
  void (__fastcall *v15)(_QWORD); // rax
  void *v17; // rcx
  void *v18; // rcx
  __int64 v19; // rcx
  _DEVICE_OBJECT *v20; // rcx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-10h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+90h] [rbp+40h] BYREF

  SourceDevice = 0LL;
  v2 = 0;
  Miniport = USBPORT_FindMiniport(DriverObject);
  v6 = *((_DWORD *)Miniport + 18);
  while ( 1 )
  {
    HcdDeviceName = USBPORT_MakeHcdDeviceName(&DeviceName, v2);
    if ( HcdDeviceName < 0 )
      goto LABEL_15;
    HcdDeviceName = IoCreateDevice((PDRIVER_OBJECT)DriverObject, v6 + 7168, &DeviceName, 4u, 0x100u, 0, &SourceDevice);
    RtlFreeUnicodeString(&DeviceName);
    if ( HcdDeviceName >= 0 )
      break;
    ++v2;
    if ( HcdDeviceName != -1073741771 )
      goto LABEL_15;
  }
  DeviceExtension = (char *)SourceDevice->DeviceExtension;
  *(_DWORD *)DeviceExtension = 1329874504;
  v9 = SourceDevice;
  *((_DWORD *)DeviceExtension + 16) = 0;
  *((_DWORD *)DeviceExtension + 1093) = 0;
  *((_QWORD *)DeviceExtension + 2) = v9;
  *((_QWORD *)DeviceExtension + 128) = TargetDevice;
  v10 = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  *((_QWORD *)DeviceExtension + 129) = v10;
  *((_DWORD *)DeviceExtension + 578) = v2;
  if ( v10 )
  {
    *((_QWORD *)DeviceExtension + 137) = Miniport;
    *((_QWORD *)DeviceExtension + 136) = DeviceExtension + 7168;
    *((_DWORD *)DeviceExtension + 332) |= 0x2000u;
    *(_QWORD *)(DeviceExtension + 1068) = *(_LIST_ENTRY **)((char *)Miniport + 84);
    DeviceExtension[1075] = 0;
    *((_QWORD *)DeviceExtension + 124) = 0LL;
    *((_QWORD *)DeviceExtension + 125) = 0LL;
    *((_DWORD *)DeviceExtension + 330) = *(_DWORD *)(*((_QWORD *)DeviceExtension + 137) + 60LL);
    HcdDeviceName = MPx_InitializeHsbController((__int64)DeviceExtension);
    if ( HcdDeviceName >= 0 )
    {
      *((_QWORD *)DeviceExtension + 1) = USBPORT_Triage_Info;
      if ( *((_DWORD *)Miniport + 19) >= 0xFFFFFD38 )
      {
        *((_DWORD *)DeviceExtension + 1146) = -1;
        HcdDeviceName = -1073741675;
      }
      else
      {
        *((_DWORD *)DeviceExtension + 1146) = *((_DWORD *)Miniport + 19) + 712;
        WorkItem = USBPORT_AllocateWorkItem(SourceDevice);
        *((_QWORD *)DeviceExtension + 628) = WorkItem;
        if ( WorkItem )
        {
          *((_DWORD *)DeviceExtension + 1254) = 0;
          USBPORT_InitStateVars(SourceDevice);
          v14 = *((_QWORD *)DeviceExtension + 137);
          if ( *(_DWORD *)(v14 + 32) >= 0x12Cu )
          {
            v15 = *(void (__fastcall **)(_QWORD))(v14 + 872);
            if ( v15 )
              v15(*((_QWORD *)DeviceExtension + 136));
          }
          USBPORT_LogAlloc((__int64)(DeviceExtension + 24));
          *(_QWORD *)(DeviceExtension + 100) = -1LL;
          *(_QWORD *)(DeviceExtension + 108) = -1LL;
          *(_QWORD *)(DeviceExtension + 76) = -1LL;
          *(_QWORD *)(DeviceExtension + 84) = -1LL;
          HcdDeviceName = USBPORT_RegisterDeviceInterface(
                            DeviceExtension,
                            *((_QWORD *)DeviceExtension + 128),
                            &GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
          if ( HcdDeviceName >= 0 )
          {
            SourceDevice->Flags |= *(_DWORD *)(*((_QWORD *)DeviceExtension + 129) + 48LL) & 0x4014;
            SourceDevice->Flags |= 0x2000u;
            SourceDevice->Flags &= ~0x80u;
            HcdDeviceName = 0;
LABEL_15:
            if ( SourceDevice )
              *((_DWORD *)SourceDevice->DeviceExtension + 332) &= ~0x2000u;
            return (unsigned int)HcdDeviceName;
          }
        }
        else
        {
          HcdDeviceName = -1073741670;
        }
      }
    }
  }
  else
  {
    HcdDeviceName = -1073741823;
  }
  if ( SourceDevice )
  {
    if ( *((_QWORD *)DeviceExtension + 628) )
    {
      USBPORT_FreeWorkItem();
      *((_QWORD *)DeviceExtension + 628) = 0LL;
    }
    v17 = (void *)*((_QWORD *)DeviceExtension + 747);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0x70627375u);
      *((_QWORD *)DeviceExtension + 747) = 0LL;
    }
    v18 = (void *)*((_QWORD *)DeviceExtension + 658);
    if ( v18 )
      ExFreePoolWithTag(v18, 0x70627375u);
    v19 = *((_QWORD *)DeviceExtension + 653);
    if ( v19 )
    {
      LOBYTE(v12) = 1;
      LOBYTE(v11) = 1;
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))g_ExDeleteTimer)(v19, v11, v12, 0LL);
    }
    USBPORT_LogFree(v19, DeviceExtension + 24);
    v20 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 129);
    if ( v20 )
      IoDetachDevice(v20);
    IoDeleteDevice(SourceDevice);
  }
  return (unsigned int)HcdDeviceName;
}
