/*
 * XREFs of PciGetRegistryValue @ 0x1C00349A0
 * Callers:
 *     PciInitConsoleLock @ 0x1C0007464 (PciInitConsoleLock.c)
 *     PciDevice_Start @ 0x1C002FE90 (PciDevice_Start.c)
 *     PciProcessInitialConfig @ 0x1C00324E0 (PciProcessInitialConfig.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0033BE0 (PciUpdateLegacyHardwareDescription.c)
 *     PciGetMessageCount @ 0x1C0035910 (PciGetMessageCount.c)
 *     PciGetSavedSlotInformation @ 0x1C0037074 (PciGetSavedSlotInformation.c)
 *     PciGetBusHackFlags @ 0x1C0037170 (PciGetBusHackFlags.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C003A81C (VmProxyReadDevicePathsFromRegistry.c)
 *     PciGetAssignmentSetOverride @ 0x1C004CA48 (PciGetAssignmentSetOverride.c)
 *     PciIsSriovDriverAvailable @ 0x1C004E428 (PciIsSriovDriverAvailable.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C00510F8 (PciGetSystemWideHackFlagsFromRegistry.c)
 *     DriverEntry @ 0x1C0051488 (DriverEntry.c)
 * Callees:
 *     memmove @ 0x1C00090C0 (memmove.c)
 */

__int64 __fastcall PciGetRegistryValue(PCWSTR SourceString, const WCHAR *a2, void *a3, int a4, _QWORD *a5, ULONG *a6)
{
  _QWORD *v6; // rsi
  _DWORD *PoolWithTag; // rbx
  NTSTATUS v11; // edi
  NTSTATUS v12; // eax
  PVOID v13; // rax
  ULONG v15; // [rsp+30h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  ULONG ResultLength; // [rsp+C0h] [rbp+67h] BYREF

  v6 = a5;
  PoolWithTag = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  v15 = 0;
  *a5 = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v11 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, SourceString);
    v12 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v11 = v12;
    if ( v12 == -1073741789 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
      if ( PoolWithTag )
      {
        v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v15);
        if ( v11 >= 0 )
        {
          if ( PoolWithTag[1] == a4 )
          {
            ResultLength -= 12;
            v13 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
            *v6 = v13;
            if ( v13 )
            {
              memmove(v13, PoolWithTag + 3, ResultLength);
              if ( a6 )
                *a6 = ResultLength;
            }
            else
            {
              v11 = -1073741670;
            }
          }
          else
          {
            v11 = -1073741811;
          }
        }
      }
      else
      {
        v11 = -1073741670;
      }
    }
    else if ( v12 >= 0 )
    {
      v11 = -1073741823;
    }
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  return (unsigned int)v11;
}
