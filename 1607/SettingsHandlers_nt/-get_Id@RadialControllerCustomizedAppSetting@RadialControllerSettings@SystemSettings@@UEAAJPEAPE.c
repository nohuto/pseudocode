/*
 * XREFs of ?get_Id@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180240240
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        HSTRING *a2)
{
  int String; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rdx
  wchar_t sourceString[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  String = StringCchPrintfW(
             sourceString,
             260LL,
             L"%ws_%ws",
             L"RadialControllerCustomizedAppsCollection",
             *((_QWORD *)this + 26));
  v4 = String;
  if ( String < 0 )
  {
    v5 = 345LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)String);
    return v4;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( sourceString[v7] );
  String = WindowsCreateString((PCNZWCH)sourceString, v7, a2);
  v4 = String;
  if ( String < 0 )
  {
    v5 = 347LL;
    goto LABEL_3;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x15Du,
    "get_Id: id=%ws",
    sourceString);
  return 0LL;
}
