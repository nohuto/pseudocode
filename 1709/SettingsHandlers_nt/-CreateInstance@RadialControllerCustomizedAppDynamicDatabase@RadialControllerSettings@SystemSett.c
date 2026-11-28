/*
 * XREFs of ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x1801BF03C
 * Callers:
 *     ?GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BF930 (-GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BFD70 (-GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJ.c)
 *     ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z @ 0x1801DE424 (-Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspecta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180081A60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800B9B2C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$Make@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BD300 (--$Make@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@$.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
        unsigned __int16 *a1,
        int a2,
        struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdx
  void *v9; // rcx
  __int64 v10; // rsi
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x36Du,
    "Database::CreateInstance: appId=%ws, toolIndex=%d",
    a1,
    a2);
  v6 = 0;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase,>(&v14);
  v7 = v14;
  if ( v14 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      pv,
      a1,
      -1LL);
    if ( (LPVOID *)(v7 + 32) == pv )
    {
      v9 = pv[0];
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)(v7 + 32),
        pv[0]);
      v9 = 0LL;
    }
    v10 = *(_QWORD *)(v7 + 32);
    if ( v9 )
      CoTaskMemFree(v9);
    if ( v10 )
    {
      *(_DWORD *)(v7 + 40) = a2;
      *a3 = (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *)v7;
      v14 = 0LL;
      goto LABEL_12;
    }
    v8 = 882LL;
  }
  else
  {
    v8 = 881LL;
  }
  v6 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)0x8007000ELL);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v6;
}
