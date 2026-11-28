/*
 * XREFs of IPSecInitIsRunningOnXboxOne @ 0x1C00984A8
 * Callers:
 *     IPSecInitAllModules @ 0x1C0210C50 (IPSecInitAllModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS IPSecInitIsRunningOnXboxOne()
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+50h] [rbp+8h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp+10h] BYREF
  ULONG Type; // [rsp+60h] [rbp+18h] BYREF

  Data = 0;
  gIPSecRunningOnXboxOne = 0;
  RtlInitUnicodeString(&DestinationString, L"Kernel-OneCore-DeviceFamilyID");
  result = ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize);
  if ( result >= 0 && Data == 5 )
    gIPSecRunningOnXboxOne = 1;
  return result;
}
