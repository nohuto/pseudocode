/*
 * XREFs of CheckIfExcludedNationsListIsAllowed @ 0x1800577D8
 * Callers:
 *     InitalizeGeoIDExclusionList @ 0x180057730 (InitalizeGeoIDExclusionList.c)
 * Callees:
 *     <none>
 */

__int64 CheckIfExcludedNationsListIsAllowed()
{
  __int64 result; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  ULONG ResultDataSize; // [rsp+50h] [rbp+8h] BYREF
  ULONG Type; // [rsp+58h] [rbp+10h] BYREF
  int Data; // [rsp+60h] [rbp+18h] BYREF

  Data = 0;
  Type = 0;
  ResultDataSize = 0;
  if ( dword_1801F34EC )
    return (unsigned int)dword_1801F3A18;
  dword_1801F34EC = 1;
  RtlInitUnicodeString(&DestinationString, L"Kernel-NLS-ExcludedNationsList-Allowed");
  if ( NtQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize) < 0
    || ResultDataSize != 4
    || Type != 4 )
  {
    return (unsigned int)dword_1801F3A18;
  }
  result = (unsigned int)dword_1801F3A18;
  if ( Data == 1 )
    result = 1LL;
  dword_1801F3A18 = result;
  return result;
}
