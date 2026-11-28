/*
 * XREFs of ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1801EB010
 * Callers:
 *     ?_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x1801EDD14 (-_AddAvailableApp@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@System.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180194858 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801C1684 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ??$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801E94A0 (--$Make@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@@Details@W.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ECB78 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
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
  void **v8; // r14
  LPCWSTR *v9; // r12
  bool v10; // r14
  void **v11; // rax
  void **v12; // r15
  bool v13; // r14
  void **v14; // rax
  const unsigned __int16 *v15; // rdx
  void **v16; // r15
  bool v17; // r14
  const WCHAR *LastPathSegment; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v21; // [rsp+88h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+90h] [rbp+18h] BYREF

  v4 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting>(&v21);
  v5 = v21;
  if ( !v21 )
  {
    v6 = 656LL;
LABEL_21:
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_27;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x295u,
    "AvailableAppSetting: appId=%ws, friendlyName=%ws, imagePath=%ws",
    *((_QWORD *)a1 + 1),
    *((_QWORD *)a1 + 2),
    *((_QWORD *)a1 + 4));
  cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(&pv, *((_WORD **)a1 + 1));
  v8 = cotaskmem_string_nothrow;
  v9 = (LPCWSTR *)(v5 + 208);
  if ( (void **)(v5 + 208) != cotaskmem_string_nothrow )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)(v5 + 208),
      *cotaskmem_string_nothrow);
    *v8 = 0LL;
  }
  v10 = *v9 == 0LL;
  if ( pv )
    CoTaskMemFree(pv);
  if ( v10 )
  {
    v6 = 663LL;
    goto LABEL_21;
  }
  v11 = (void **)wil::make_cotaskmem_string_nothrow(&pv, *((_WORD **)a1 + 2));
  v12 = v11;
  if ( (void **)(v5 + 224) != v11 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)(v5 + 224),
      *v11);
    *v12 = 0LL;
  }
  v13 = *(_QWORD *)(v5 + 224) == 0LL;
  if ( pv )
    CoTaskMemFree(pv);
  if ( v13 )
  {
    v6 = 664LL;
    goto LABEL_21;
  }
  v14 = (void **)wil::make_cotaskmem_string_nothrow(&pv, *((_WORD **)a1 + 4));
  v16 = v14;
  if ( (void **)(v5 + 232) != v14 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)(v5 + 232),
      *v14);
    *v16 = 0LL;
  }
  v17 = *(_QWORD *)(v5 + 232) == 0LL;
  if ( pv )
    CoTaskMemFree(pv);
  if ( v17 )
  {
    v6 = 665LL;
    goto LABEL_21;
  }
  *(_BYTE *)(v5 + 240) = *((_BYTE *)a1 + 48);
  LastPathSegment = wil::FindLastPathSegment(*v9, v15);
  *(_BYTE *)(v5 + 241) = LastPathSegment && *LastPathSegment;
  v21 = 0LL;
  *a2 = (struct SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *)v5;
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v4;
}
