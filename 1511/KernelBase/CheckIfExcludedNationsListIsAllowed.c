/*
 * XREFs of CheckIfExcludedNationsListIsAllowed @ 0x18000188C
 * Callers:
 *     sub_1800017E4 @ 0x1800017E4 (sub_1800017E4.c)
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
  if ( dword_1801C24A0 )
    return (unsigned int)dword_1801C2B50;
  dword_1801C24A0 = 1;
  RtlInitUnicodeString(&DestinationString, L"Kernel-NLS-ExcludedNationsList-Allowed");
  if ( NtQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize) < 0
    || ResultDataSize != 4
    || Type != 4 )
  {
    return (unsigned int)dword_1801C2B50;
  }
  result = (unsigned int)dword_1801C2B50;
  if ( Data == 1 )
    result = 1LL;
  dword_1801C2B50 = result;
  return result;
}
