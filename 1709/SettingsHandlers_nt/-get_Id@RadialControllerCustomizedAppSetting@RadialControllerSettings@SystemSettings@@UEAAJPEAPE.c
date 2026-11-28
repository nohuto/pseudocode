/*
 * XREFs of ?get_Id@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C23F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        HSTRING *a2)
{
  int String; // ebx
  __int64 v4; // rdx
  __int64 v6; // rdx
  wchar_t sourceString[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  String = StringCchPrintfW(
             sourceString,
             260LL,
             L"%ws_%ws",
             L"RadialControllerCustomizedAppsCollection",
             *((_QWORD *)this + 28));
  if ( String < 0 )
  {
    v4 = 421LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)String);
    return (unsigned int)String;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( sourceString[v6] );
  String = WindowsCreateString((PCNZWCH)sourceString, v6, a2);
  if ( String < 0 )
  {
    v4 = 423LL;
    goto LABEL_3;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x1A9u,
    "get_Id: id=%ws",
    sourceString);
  return 0LL;
}
