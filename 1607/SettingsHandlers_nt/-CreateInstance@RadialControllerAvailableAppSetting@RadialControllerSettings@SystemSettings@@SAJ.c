/*
 * XREFs of ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x18023D874
 * Callers:
 *     ?_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x18023F880 (-_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@System.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1800CF7E4 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ??$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18023C7BC (--$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@@Details@W.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18023D570 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x18024035C (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance(
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a1,
        struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdx
  void **cotaskmem_string_nothrow; // rax
  bool v8; // r15
  void **v9; // rax
  bool v10; // r15
  void **v11; // rax
  const unsigned __int16 *v12; // rdx
  bool v13; // r15
  const WCHAR *LastPathSegment; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+18h] BYREF

  v4 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting>(&v17);
  v5 = v17;
  if ( !v17 )
  {
    v6 = 534LL;
LABEL_15:
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_21;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x21Bu,
    "AvailableAppSetting: appId=%ws, friendlyName=%ws, imagePath=%ws",
    *((_QWORD *)a1 + 1),
    *((_QWORD *)a1 + 2),
    *((_QWORD *)a1 + 4));
  cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(&pv, *((_QWORD *)a1 + 1));
  v8 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
          (void **)(v5 + 208),
          cotaskmem_string_nothrow) == 0LL;
  if ( pv )
    CoTaskMemFree(pv);
  if ( v8 )
  {
    v6 = 541LL;
    goto LABEL_15;
  }
  v9 = (void **)wil::make_cotaskmem_string_nothrow(&pv, *((_QWORD *)a1 + 2));
  v10 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
           (void **)(v5 + 224),
           v9) == 0LL;
  if ( pv )
    CoTaskMemFree(pv);
  if ( v10 )
  {
    v6 = 542LL;
    goto LABEL_15;
  }
  v11 = (void **)wil::make_cotaskmem_string_nothrow(&pv, *((_QWORD *)a1 + 4));
  v13 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
           (void **)(v5 + 232),
           v11) == 0LL;
  if ( pv )
    CoTaskMemFree(pv);
  if ( v13 )
  {
    v6 = 543LL;
    goto LABEL_15;
  }
  *(_BYTE *)(v5 + 240) = *((_BYTE *)a1 + 48);
  LastPathSegment = wil::FindLastPathSegment(*(LPCWSTR *)(v5 + 208), v12);
  *(_BYTE *)(v5 + 241) = LastPathSegment && *LastPathSegment;
  v17 = 0LL;
  *a2 = (struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *)v5;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v4;
}
