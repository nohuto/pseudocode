/*
 * XREFs of ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x180229388
 * Callers:
 *     ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180228B0C (-CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x180228FC8 (-GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::SetDaclForRootKey(HKEY hKey, struct Windows::Internal::String *a2)
{
  int CurrentUserSid; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  PCWSTR StringRawBuffer; // rax
  signed int LastError; // eax
  LSTATUS v9; // eax
  HSTRING string; // [rsp+20h] [rbp-428h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+28h] [rbp-420h] BYREF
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
      v5,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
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
  if ( string )
    WindowsDeleteString(string);
  return v4;
}
