/*
 * XREFs of PciOpenKey @ 0x1C0034998
 * Callers:
 *     PciInitConsoleLock @ 0x1C0006D14 (PciInitConsoleLock.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C00336D0 (PciUpdateLegacyHardwareDescription.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C0039A58 (VmProxyReadDevicePathsFromRegistry.c)
 *     PciGetMessageDevicePolicy @ 0x1C004C064 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x1C004C340 (PciGetMessageRangeElements.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C004E8EC (VmProxyWriteDevicePathsToRegistry.c)
 *     DriverEntry @ 0x1C0050070 (DriverEntry.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C00508EC (PciGetSystemWideHackFlagsFromRegistry.c)
 *     PciBuildHackTable @ 0x1C0050B00 (PciBuildHackTable.c)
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
