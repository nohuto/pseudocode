/*
 * XREFs of LocalBaseRegSetKeySecurity @ 0x18007E52C
 * Callers:
 *     RegSetKeySecurity @ 0x18007D640 (RegSetKeySecurity.c)
 * Callees:
 *     IsTermsrvDeleteKeyPresent @ 0x1800885BC (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall LocalBaseRegSetKeySecurity(HANDLE Handle, __int64 SecurityInformation, _QWORD *a3)
{
  SECURITY_INFORMATION v4; // ebp
  PSECURITY_DESCRIPTOR v6; // rcx
  int v7; // ebx

  v4 = SecurityInformation;
  if ( a3 )
  {
    v6 = (PSECURITY_DESCRIPTOR)*a3;
    if ( *a3 )
    {
      if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
      {
        v7 = -1073741816;
      }
      else
      {
        if ( !RtlValidRelativeSecurityDescriptor(v6, *((_DWORD *)a3 + 2), SecurityInformation) )
        {
          v7 = -1073741811;
          return RtlNtStatusToDosError(v7);
        }
        v7 = NtSetSecurityObject(Handle, v4, (PSECURITY_DESCRIPTOR)*a3);
      }
      if ( v7 >= 0 )
      {
        if ( (unsigned __int8)IsTermsrvDeleteKeyPresent(v6, SecurityInformation, a3) )
          TermsrvSetKeySecurity(Handle, v4, *a3);
      }
      return RtlNtStatusToDosError(v7);
    }
  }
  return 87;
}
