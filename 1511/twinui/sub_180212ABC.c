/*
 * XREFs of sub_180212ABC @ 0x180212ABC
 * Callers:
 *     sub_1802147E4 @ 0x1802147E4 (sub_1802147E4.c)
 * Callees:
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     sub_18020C420 @ 0x18020C420 (sub_18020C420.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180212ABC(const WCHAR *a1, bool *a2)
{
  HANDLE FileW; // rsi
  signed __int32 LastError; // eax
  bool v5; // sf
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  signed __int32 v9; // eax
  PSECURITY_DESCRIPTOR v10; // r14
  NTSTATUS v11; // eax
  signed __int32 v12; // eax
  NTSTATUS OwnerSecurityDescriptor; // eax
  signed __int32 v14; // eax
  __int64 v15; // rcx
  PSID v16; // rdi
  NTSTATUS v17; // eax
  signed __int32 v18; // eax
  ULONG ServiceSidLength; // [rsp+40h] [rbp-40h] BYREF
  PSID ServiceSid; // [rsp+48h] [rbp-38h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+50h] [rbp-30h] BYREF
  PSID Owner[2]; // [rsp+58h] [rbp-28h] BYREF
  _UNICODE_STRING ServiceName; // [rsp+68h] [rbp-18h] BYREF
  BOOLEAN OwnerDefaulted; // [rsp+C0h] [rbp+40h] BYREF
  ULONG LengthNeeded; // [rsp+C8h] [rbp+48h] BYREF

  Owner[1] = (PSID)-2LL;
  FileW = CreateFileW(a1, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW != (HANDLE)-1LL )
    goto LABEL_6;
  LastError = GetLastError();
  v5 = LastError < 0;
  if ( LastError > 0 )
    v5 = 1;
  if ( v5 )
  {
    *a2 = 1;
    return 0;
  }
  else
  {
LABEL_6:
    v7 = NtQuerySecurityObject(FileW, 1u, 0LL, 0, &LengthNeeded);
    v8 = 3221225473LL;
    if ( v7 >= 0 )
      v7 = -1073741823;
    if ( v7 == -1073741789 )
      goto LABEL_12;
    v9 = RtlNtStatusToDosError(v7);
    v6 = v9;
    if ( v9 > 0 )
      v6 = (unsigned __int16)v9 | 0x80070000;
    if ( v6 >= 0 )
    {
LABEL_12:
      SecurityDescriptor = 0LL;
      v6 = sub_18011FB90(v8, 64, LengthNeeded, &SecurityDescriptor);
      v10 = SecurityDescriptor;
      if ( v6 >= 0 )
      {
        v11 = NtQuerySecurityObject(FileW, 1u, SecurityDescriptor, LengthNeeded, &LengthNeeded);
        v12 = RtlNtStatusToDosError(v11);
        v6 = v12;
        if ( v12 > 0 )
          v6 = (unsigned __int16)v12 | 0x80070000;
        if ( v6 >= 0 )
        {
          OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(v10, Owner, &OwnerDefaulted);
          v14 = RtlNtStatusToDosError(OwnerSecurityDescriptor);
          v6 = v14;
          if ( v14 > 0 )
            v6 = (unsigned __int16)v14 | 0x80070000;
          if ( v6 >= 0 )
          {
            ServiceSid = 0LL;
            ServiceSidLength = RtlLengthRequiredSid(6u);
            v6 = sub_18011FB90(v15, 64, ServiceSidLength, &ServiceSid);
            v16 = ServiceSid;
            if ( v6 >= 0 )
            {
              *(_DWORD *)&ServiceName.Length = 2228256;
              ServiceName.Buffer = (PWCH)L"TrustedInstaller";
              v17 = RtlCreateServiceSid(&ServiceName, ServiceSid, &ServiceSidLength);
              v18 = RtlNtStatusToDosError(v17);
              v6 = v18;
              if ( v18 > 0 )
                v6 = (unsigned __int16)v18 | 0x80070000;
              if ( v6 >= 0 )
                *a2 = RtlEqualSid(Owner[0], v16) != 0;
            }
            ServiceSid = 0LL;
            sub_18020C420(v16);
          }
        }
      }
      SecurityDescriptor = 0LL;
      sub_18020C420(v10);
    }
    CloseHandle(FileW);
  }
  return (unsigned int)v6;
}
