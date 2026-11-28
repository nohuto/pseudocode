/*
 * XREFs of PciOpenKey @ 0x1C003407C
 * Callers:
 *     PciInitConsoleLock @ 0x1C0001440 (PciInitConsoleLock.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C0031FC4 (VmProxyReadDevicePathsFromRegistry.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0036AB0 (PciUpdateLegacyHardwareDescription.c)
 *     PciGetMessageDevicePolicy @ 0x1C0051E08 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x1C00520E8 (PciGetMessageRangeElements.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C00550B8 (VmProxyWriteDevicePathsToRegistry.c)
 *     PciBuildHackTable @ 0x1C0057090 (PciBuildHackTable.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C005718C (PciGetSystemWideHackFlagsFromRegistry.c)
 *     DriverEntry @ 0x1C005740C (DriverEntry.c)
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
