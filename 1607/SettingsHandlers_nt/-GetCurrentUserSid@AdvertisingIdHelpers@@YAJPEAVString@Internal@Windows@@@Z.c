/*
 * XREFs of ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x180284C6C
 * Callers:
 *     ?CheckChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x180284468 (-CheckChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x180285054 (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1800D797C (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::GetCurrentUserSid(HSTRING *this, struct Windows::Internal::String *a2)
{
  HANDLE CurrentProcess; // rax
  signed int LastError; // eax
  unsigned int v5; // ebx
  NTSTATUS v6; // ebx
  int v7; // eax
  DWORD ReturnLength; // [rsp+38h] [rbp-39h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-31h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-29h] BYREF
  PSID TokenInformation[12]; // [rsp+58h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  TokenHandle = 0LL;
  ReturnLength = 0;
  UnicodeString.Length = 0;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&UnicodeString.Buffer + 2) = 0;
  HIWORD(UnicodeString.Buffer) = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0x20008u, &TokenHandle)
    && (memset_0(TokenInformation, 0, 0x58uLL),
        GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x58u, &ReturnLength)) )
  {
    v6 = RtlConvertSidToUnicodeString(&UnicodeString, TokenInformation[0], 1u);
    if ( v6 >= 0 )
    {
      v7 = Windows::Internal::String::Initialize(this, UnicodeString.Buffer, UnicodeString.Length >> 1);
      v5 = v7;
      if ( v7 >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAC,
          (__int64)"onecoreuap\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
          (const char *)(unsigned int)v7);
    }
    else
    {
      v5 = v6 | 0x10000000;
    }
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  RtlFreeUnicodeString(&UnicodeString);
  return v5;
}
