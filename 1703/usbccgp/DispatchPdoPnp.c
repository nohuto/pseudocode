/*
 * XREFs of DispatchPdoPnp @ 0x1C0021240
 * Callers:
 *     USBC_PnP @ 0x1C00210B0 (USBC_PnP.c)
 * Callees:
 *     WPP_RECORDER_SF_qc @ 0x1C0002688 (WPP_RECORDER_SF_qc.c)
 *     UsbcCompleteIrp @ 0x1C0003180 (UsbcCompleteIrp.c)
 *     CancelFdoIdleIrp @ 0x1C0003810 (CancelFdoIdleIrp.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C0005B90 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C0005C10 (QuerySelectiveSuspendRegistryFlag.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     ResetPdoExtension @ 0x1C0008C48 (ResetPdoExtension.c)
 *     __security_check_cookie @ 0x1C0008DB0 (__security_check_cookie.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00091B8 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     UsbSleepStudy_DeviceD0Entry @ 0x1C00097DC (UsbSleepStudy_DeviceD0Entry.c)
 *     UsbSleepStudy_RegisterPdo @ 0x1C0009E88 (UsbSleepStudy_RegisterPdo.c)
 *     UsbSleepStudy_UnregisterPdo @ 0x1C000A0D4 (UsbSleepStudy_UnregisterPdo.c)
 *     AcquireMutex @ 0x1C0021D50 (AcquireMutex.c)
 *     HandlePdoQueryInterface @ 0x1C0022560 (HandlePdoQueryInterface.c)
 *     InstallExtPropDesc @ 0x1C00232E0 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0024BE0 (GetDeviceText.c)
 *     QueryFunctionPdoID @ 0x1C0025760 (QueryFunctionPdoID.c)
 *     QueryFunctionCapabilities @ 0x1C0026740 (QueryFunctionCapabilities.c)
 *     ChangeParentD3ColdStateLocked @ 0x1C0028924 (ChangeParentD3ColdStateLocked.c)
 *     HandlePdoDeviceUsageNotification @ 0x1C0029D5C (HandlePdoDeviceUsageNotification.c)
 *     PdoRemoveDevice @ 0x1C0029F14 (PdoRemoveDevice.c)
 */

__int64 __fastcall DispatchPdoPnp(__int64 PeekContext, _IRP *a2)
{
  __int64 v2; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int FunctionCapabilities; // ebx
  __int64 MinorFunction; // r8
  int v8; // eax
  int v9; // edx
  int v10; // eax
  _DEVICE_OBJECT *v11; // rcx
  NTSTATUS v12; // ebx
  NTSTATUS v13; // ebx
  void *v14; // rcx
  void *v15; // rcx
  _QWORD *PoolWithTag; // rbx
  int v17; // eax
  GUID *v18; // rax
  int Class; // [rsp+20h] [rbp-C8h]
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-A0h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-80h] BYREF
  char KeyValueInformation[12]; // [rsp+98h] [rbp-50h] BYREF
  int v27; // [rsp+A4h] [rbp-44h]

  v2 = *(_QWORD *)(PeekContext + 232);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FunctionCapabilities = 0;
  MinorFunction = CurrentStackLocation->MinorFunction;
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      ResetPdoExtension(*(_QWORD *)(PeekContext + 232), PeekContext);
      CancelFdoIdleIrp(v2, 1);
      v10 = *(_DWORD *)(PeekContext + 20);
      *(_DWORD *)(PeekContext + 24) = v10;
      *(_DWORD *)(PeekContext + 20) = 2;
      if ( !v10 )
      {
        v11 = *(_DEVICE_OBJECT **)(PeekContext + 224);
        DeviceRegKey = 0LL;
        if ( IoOpenDeviceRegistryKey(v11, 1u, 0xF003Fu, &DeviceRegKey) >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
          ObjectAttributes.RootDirectory = DeviceRegKey;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = 576;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v12 = ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
          ZwClose(DeviceRegKey);
          if ( v12 >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, L"D3ColdSupported");
            v13 = ZwQueryValueKey(
                    KeyHandle,
                    &DestinationString,
                    KeyValuePartialInformation,
                    KeyValueInformation,
                    0x14u,
                    &ResultLength);
            ZwClose(KeyHandle);
            if ( v13 >= 0 && v27 != 0 )
            {
              AcquireMutex((PVOID)(v2 + 520));
              *(_BYTE *)(PeekContext + 117) = 1;
              if ( *(_BYTE *)(v2 + 441) )
                ChangeParentD3ColdStateLocked(v2);
              KeReleaseMutex((PRKMUTEX)(v2 + 520), 0);
            }
          }
        }
      }
      if ( *(_BYTE *)(v2 + 1362) )
      {
        if ( *(_BYTE *)(*(_QWORD *)(PeekContext + 384) + 59LL) )
          LockSyncSendSetFeatureControlRequestForFunctionSuspend(v2, PeekContext, 2u);
      }
      FunctionCapabilities = 0;
      break;
    case 1u:
    case 3u:
    case 5u:
    case 6u:
      break;
    case 2u:
      v15 = *(void **)(PeekContext + 408);
      if ( v15 )
      {
        UsbSleepStudy_UnregisterPdo(v15);
        *(_QWORD *)(PeekContext + 408) = 0LL;
      }
      FunctionCapabilities = PdoRemoveDevice((PVOID)PeekContext);
      break;
    case 4u:
      if ( *(_DWORD *)(PeekContext + 20) == 2 )
      {
        *(_DWORD *)(PeekContext + 24) = 2;
        *(_DWORD *)(PeekContext + 20) = 6;
      }
      break;
    case 7u:
      if ( CurrentStackLocation->Parameters.Read.Length != 4 )
        goto LABEL_49;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43627355u);
      if ( !PoolWithTag )
        goto LABEL_43;
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      ObfReferenceObject(*(PVOID *)(PeekContext + 224));
      PoolWithTag[1] = *(_QWORD *)(PeekContext + 224);
      *(_DWORD *)PoolWithTag = 1;
      a2->IoStatus.Information = (unsigned __int64)PoolWithTag;
      FunctionCapabilities = 0;
      break;
    case 8u:
      return HandlePdoQueryInterface(PeekContext, a2);
    case 9u:
      FunctionCapabilities = QueryFunctionCapabilities(PeekContext, a2);
      break;
    case 0xBu:
      InstallExtPropDesc(PeekContext);
      QuerySelectiveSuspendRegistryFlag(PeekContext);
      QueryAllowIdleIrpInD3RegistryFlag(PeekContext);
      break;
    case 0xCu:
      FunctionCapabilities = GetDeviceText(PeekContext, a2);
      break;
    case 0x13u:
      FunctionCapabilities = QueryFunctionPdoID(PeekContext, a2);
      break;
    case 0x14u:
      if ( *(_BYTE *)(v2 + 1376) == 1 && *(_BYTE *)(PeekContext + 407) == 1
        || (v17 = *(_DWORD *)(PeekContext + 20), v17 == 3) )
      {
        a2->IoStatus.Information |= 4uLL;
      }
      else if ( v17 == 6 )
      {
        a2->IoStatus.Information |= 1uLL;
      }
      else if ( (unsigned int)(v17 - 7) <= 1 )
      {
        a2->IoStatus.Information |= 8uLL;
      }
      break;
    case 0x15u:
      v18 = (GUID *)ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x43627355u);
      if ( v18 )
      {
        *(_QWORD *)&v18[1].Data1 = 15LL;
        *v18 = GUID_BUS_TYPE_USB;
        a2->IoStatus.Information = (unsigned __int64)v18;
      }
      else
      {
        a2->IoStatus.Information = 0LL;
LABEL_43:
        FunctionCapabilities = -1073741670;
      }
      break;
    case 0x16u:
      return HandlePdoDeviceUsageNotification(PeekContext, a2);
    case 0x17u:
      v14 = *(void **)(PeekContext + 408);
      if ( v14 )
      {
        UsbSleepStudy_UnregisterPdo(v14);
        *(_QWORD *)(PeekContext + 408) = 0LL;
      }
      *(_DWORD *)(PeekContext + 24) = *(_DWORD *)(PeekContext + 20);
      *(_DWORD *)(PeekContext + 20) = 9;
      break;
    case 0x19u:
      if ( !*(_QWORD *)(PeekContext + 408) )
      {
        v8 = UsbSleepStudy_RegisterPdo(
               *(PDEVICE_OBJECT *)(PeekContext + 224),
               *(const void **)(v2 + 24),
               MinorFunction,
               (_QWORD *)(PeekContext + 408));
        FunctionCapabilities = v8;
        if ( v8 >= 0 )
        {
          UsbSleepStudy_DeviceD0Entry(*(_QWORD *)(PeekContext + 408));
        }
        else
        {
          *(_QWORD *)(PeekContext + 408) = 0LL;
          LOBYTE(v9) = 2;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(PeekContext + 392),
            v9,
            8,
            14,
            (__int64)&WPP_d28014f16de13cb6cbe18525757868d3_Traceguids,
            v8);
        }
      }
      break;
    default:
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qc(*(_QWORD *)(PeekContext + 392), 5u, MinorFunction, 0xFu, Class);
LABEL_49:
      FunctionCapabilities = a2->IoStatus.Status;
      break;
  }
  UsbcCompleteIrp(v2, FunctionCapabilities, a2);
  return FunctionCapabilities;
}
