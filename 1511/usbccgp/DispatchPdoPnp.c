/*
 * XREFs of DispatchPdoPnp @ 0x1C001B190
 * Callers:
 *     USBC_PnP @ 0x1C001B000 (USBC_PnP.c)
 * Callees:
 *     WPP_RECORDER_SF_qc @ 0x1C0002390 (WPP_RECORDER_SF_qc.c)
 *     UsbcCompleteIrp @ 0x1C0002F20 (UsbcCompleteIrp.c)
 *     CancelFdoIdleIrp @ 0x1C0003670 (CancelFdoIdleIrp.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C00058A0 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C0005920 (QuerySelectiveSuspendRegistryFlag.c)
 *     ResetPdoExtension @ 0x1C0008338 (ResetPdoExtension.c)
 *     __security_check_cookie @ 0x1C0008490 (__security_check_cookie.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00120D8 (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     AcquireMutex @ 0x1C001BA90 (AcquireMutex.c)
 *     HandlePdoQueryInterface @ 0x1C001BFB0 (HandlePdoQueryInterface.c)
 *     GetDeviceText @ 0x1C001DD10 (GetDeviceText.c)
 *     QueryFunctionPdoID @ 0x1C001E4C0 (QueryFunctionPdoID.c)
 *     QueryFunctionCapabilities @ 0x1C001EE50 (QueryFunctionCapabilities.c)
 *     InstallExtPropDesc @ 0x1C001F110 (InstallExtPropDesc.c)
 *     ChangeParentD3ColdStateLocked @ 0x1C00233A8 (ChangeParentD3ColdStateLocked.c)
 *     HandlePdoDeviceUsageNotification @ 0x1C0024750 (HandlePdoDeviceUsageNotification.c)
 *     PdoRemoveDevice @ 0x1C0024904 (PdoRemoveDevice.c)
 */

__int64 __fastcall DispatchPdoPnp(_QWORD *PeekContext, _IRP *a2)
{
  __int64 v2; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  int MinorFunction; // eax
  unsigned int Status; // esi
  unsigned int FunctionPdoID; // eax
  int v10; // eax
  _DEVICE_OBJECT *v11; // rcx
  NTSTATUS v12; // edi
  NTSTATUS v13; // edi
  int v14; // eax
  GUID *PoolWithTag; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rdi
  int Class; // [rsp+20h] [rbp-B8h]
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-88h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-70h] BYREF
  char KeyValueInformation[12]; // [rsp+98h] [rbp-40h] BYREF
  int v25; // [rsp+A4h] [rbp-34h]

  v2 = PeekContext[29];
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction == 19 )
  {
    FunctionPdoID = QueryFunctionPdoID(PeekContext, a2);
LABEL_9:
    Status = FunctionPdoID;
    goto LABEL_10;
  }
  if ( MinorFunction != 7 )
  {
    if ( MinorFunction != 9 )
    {
      switch ( CurrentStackLocation->MinorFunction )
      {
        case 0u:
          ResetPdoExtension(v2, (__int64)PeekContext);
          CancelFdoIdleIrp(v2, 1);
          v10 = *((_DWORD *)PeekContext + 5);
          Status = 0;
          *((_DWORD *)PeekContext + 6) = v10;
          *((_DWORD *)PeekContext + 5) = 2;
          if ( !v10 )
          {
            v11 = (_DEVICE_OBJECT *)PeekContext[28];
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
                if ( v13 >= 0 && v25 != 0 )
                {
                  AcquireMutex((PVOID)(v2 + 520));
                  *((_BYTE *)PeekContext + 117) = 1;
                  if ( *(_BYTE *)(v2 + 441) )
                    ChangeParentD3ColdStateLocked(v2);
                  KeReleaseMutex((PRKMUTEX)(v2 + 520), 0);
                }
              }
            }
          }
          if ( *(_BYTE *)(v2 + 1362) )
          {
            if ( *(_BYTE *)(PeekContext[48] + 59LL) )
              SyncSendSetFeatureControlRequestForFunctionSuspend(v2, PeekContext, 2);
          }
          goto LABEL_10;
        case 1u:
        case 3u:
        case 5u:
        case 6u:
          goto LABEL_37;
        case 2u:
          FunctionPdoID = PdoRemoveDevice(PeekContext);
          goto LABEL_9;
        case 4u:
          if ( *((_DWORD *)PeekContext + 5) == 2 )
          {
            *((_DWORD *)PeekContext + 6) = 2;
            *((_DWORD *)PeekContext + 5) = 6;
          }
LABEL_37:
          Status = 0;
          goto LABEL_10;
        case 8u:
          return HandlePdoQueryInterface(PeekContext, a2);
        case 0xBu:
          InstallExtPropDesc(PeekContext);
          QuerySelectiveSuspendRegistryFlag((__int64)PeekContext);
          QueryAllowIdleIrpInD3RegistryFlag((__int64)PeekContext);
          Status = 0;
          goto LABEL_10;
        case 0xCu:
          FunctionPdoID = GetDeviceText(PeekContext, a2);
          goto LABEL_9;
        case 0x14u:
          if ( *(_BYTE *)(v2 + 1376) == 1 && *((_BYTE *)PeekContext + 407) == 1 )
            goto LABEL_41;
          v14 = *((_DWORD *)PeekContext + 5);
          if ( v14 >= 3 )
          {
            if ( v14 == 3 )
            {
LABEL_41:
              a2->IoStatus.Information |= 4uLL;
            }
            else if ( v14 == 6 )
            {
              a2->IoStatus.Information |= 1uLL;
            }
            else if ( (unsigned int)(v14 - 7) <= 1 )
            {
              a2->IoStatus.Information |= 8uLL;
            }
          }
          Status = 0;
          goto LABEL_10;
        case 0x15u:
          PoolWithTag = (GUID *)ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x43627355u);
          Status = 0;
          if ( PoolWithTag )
          {
            *(_QWORD *)&PoolWithTag[1].Data1 = 15LL;
            *PoolWithTag = GUID_BUS_TYPE_USB;
            a2->IoStatus.Information = (unsigned __int64)PoolWithTag;
            goto LABEL_10;
          }
          a2->IoStatus.Information = 0LL;
          break;
        case 0x16u:
          return HandlePdoDeviceUsageNotification(PeekContext, a2);
        case 0x17u:
          Status = 0;
          *((_DWORD *)PeekContext + 6) = *((_DWORD *)PeekContext + 5);
          *((_DWORD *)PeekContext + 5) = 9;
          goto LABEL_10;
        default:
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
            WPP_RECORDER_SF_qc(PeekContext[49], 5u, 0x1C0000000LL, 0xEu, Class);
          goto LABEL_7;
      }
LABEL_47:
      Status = -1073741670;
      goto LABEL_10;
    }
    FunctionPdoID = QueryFunctionCapabilities(PeekContext, a2);
    goto LABEL_9;
  }
  if ( CurrentStackLocation->Parameters.Read.Length == 4 )
  {
    v16 = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43627355u);
    v17 = v16;
    if ( v16 )
    {
      *v16 = 0LL;
      v16[1] = 0LL;
      ObfReferenceObject((PVOID)PeekContext[28]);
      Status = 0;
      v17[1] = PeekContext[28];
      *(_DWORD *)v17 = 1;
      a2->IoStatus.Information = (unsigned __int64)v17;
      goto LABEL_10;
    }
    goto LABEL_47;
  }
LABEL_7:
  Status = a2->IoStatus.Status;
LABEL_10:
  UsbcCompleteIrp(v2, Status, a2);
  return Status;
}
