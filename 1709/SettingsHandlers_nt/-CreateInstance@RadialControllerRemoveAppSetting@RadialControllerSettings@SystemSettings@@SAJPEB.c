/*
 * XREFs of ?CreateInstance@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1801BF314
 * Callers:
 *     ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BFD70 (-GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180081A60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800B9B2C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$Make@VRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BD460 (--$Make@VRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@$$V@Details@W.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::CreateInstance(
        unsigned __int16 *a1,
        void ***a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 *v6; // rdi
  void *v7; // rcx
  __int64 v8; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void **v11; // [rsp+48h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x210u,
    "RemoveAppSetting::CreateInstance: appId=%ws",
    a1);
  v4 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting,>((__int64)&v11);
  if ( v11 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      a1,
      -1LL);
    v6 = (__int64 *)(v11 + 32);
    if ( v11 + 32 == &pv )
    {
      v7 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        v11 + 32,
        pv);
      v7 = 0LL;
    }
    v8 = *v6;
    if ( v7 )
      CoTaskMemFree(v7);
    if ( v8 )
    {
      *a2 = v11;
      v11 = 0LL;
      goto LABEL_12;
    }
    v5 = 534LL;
  }
  else
  {
    v5 = 533LL;
  }
  v4 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)0x8007000ELL);
LABEL_12:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v11);
  return v4;
}
