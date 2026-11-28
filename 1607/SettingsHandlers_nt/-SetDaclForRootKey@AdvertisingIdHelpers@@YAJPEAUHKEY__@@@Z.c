/*
 * XREFs of ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x180285054
 * Callers:
 *     ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18028479C (-CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x180284C6C (-GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::SetDaclForRootKey(HKEY hKey, struct Windows::Internal::String *a2)
{
  int CurrentUserSid; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  PCWSTR StringRawBuffer; // rax
  signed int LastError; // eax
  LSTATUS v9; // eax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-428h] BYREF
  HSTRING string; // [rsp+28h] [rbp-420h] BYREF
  WCHAR StringSecurityDescriptor[512]; // [rsp+30h] [rbp-418h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+448h] [rbp+0h]

  string = 0LL;
  SecurityDescriptor = 0LL;
  CurrentUserSid = AdvertisingIdHelpers::GetCurrentUserSid(&string, a2);
  v4 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v5 = 246LL;
LABEL_3:
    v6 = (unsigned int)CurrentUserSid;
LABEL_4:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecoreuap\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)v6);
    goto LABEL_15;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CurrentUserSid = StringCchPrintfW(
                     (wchar_t *)StringSecurityDescriptor,
                     512LL,
                     L"D:P(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KA;;;%s)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)",
                     StringRawBuffer);
  v4 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v5 = 251LL;
    goto LABEL_3;
  }
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
  {
    v9 = RegSetKeySecurity(hKey, 4u, SecurityDescriptor);
    v4 = v9;
    if ( v9 > 0 )
      v4 = (unsigned __int16)v9 | 0x80070000;
    if ( (v4 & 0x80000000) != 0 )
    {
      v6 = v4;
      v5 = 266LL;
      goto LABEL_4;
    }
    v4 = 0;
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
  }
LABEL_15:
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  Windows::Internal::String::~String(&string);
  return v4;
}
