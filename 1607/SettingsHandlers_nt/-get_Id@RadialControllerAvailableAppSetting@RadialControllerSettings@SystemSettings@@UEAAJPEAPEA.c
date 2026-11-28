/*
 * XREFs of ?get_Id@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180240120
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180054814 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18005AFF4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HSTRING *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  const unsigned __int16 *v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string2; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string1; // [rsp+68h] [rbp+20h] BYREF

  string1 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HString::Set(
         &string1,
         (const WCHAR *)L"RadialControllerAvailableAppsCollection_",
         0x28u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 26);
    string2 = 0LL;
    v11 = v6;
    v7 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           (Microsoft::WRL::Wrappers::HString *)&string2,
           &v11);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = WindowsConcatString(string1, string2, a2);
      v5 = v7;
      if ( v7 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
        InputDial::InputDialTraceProvider::Info(
          "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          "na",
          0x2A7u,
          "get_Id: id=%ws",
          StringRawBuffer);
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 677LL;
    }
    else
    {
      v8 = 676LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v7);
LABEL_9:
    WindowsDeleteString(string2);
    string2 = 0LL;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A1,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)(unsigned int)v4);
LABEL_10:
  WindowsDeleteString(string1);
  return v5;
}
