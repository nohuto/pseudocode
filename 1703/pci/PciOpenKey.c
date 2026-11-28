/*
 * XREFs of PciOpenKey @ 0x1C0038AF0
 * Callers:
 *     PciInitConsoleLock @ 0x1C0008298 (PciInitConsoleLock.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0036070 (PciUpdateLegacyHardwareDescription.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C0041E48 (VmProxyReadDevicePathsFromRegistry.c)
 *     PciGetMessageDevicePolicy @ 0x1C004FD38 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x1C0050018 (PciGetMessageRangeElements.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C0052EE8 (VmProxyWriteDevicePathsToRegistry.c)
 *     DriverEntry @ 0x1C0055094 (DriverEntry.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C00557C0 (PciGetSystemWideHackFlagsFromRegistry.c)
 *     PciBuildHackTable @ 0x1C0055BC0 (PciBuildHackTable.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciOpenKey(PCWSTR SourceString, void *a2, ACCESS_MASK a3, HANDLE *a4, NTSTATUS *a5)
{
  NTSTATUS v8; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(a4, a3, &ObjectAttributes);
  if ( a5 )
    *a5 = v8;
  return v8 >= 0;
}
