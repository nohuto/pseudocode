/*
 * XREFs of ?_TryGetAppUIIndex@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@PEA_N@Z @ 0x18023FE38
 * Callers:
 *     ?HandleNotification@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x18023ECA0 (-HandleNotification@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@Sys.c)
 *     ?_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x18023F670 (-_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@System.c)
 *     ?_RemoveAppFromUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z @ 0x18023FD48 (-_RemoveAppFromUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@S.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800600D0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_TryGetAppUIIndex(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2,
        bool *a3)
{
  int Size; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int v10; // edi
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v15; // rax
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18[2]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR String1[264]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v18[1] = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x92u,
    "_TryGetAppUIIndex");
  *a3 = 0;
  if ( *((_QWORD *)this + 29) )
  {
    Size = StringCchPrintfW(
             (wchar_t *)String1,
             260LL,
             L"%ws_%ws",
             L"RadialControllerCustomizedAppsCollection",
             *((_QWORD *)a2 + 1));
    v7 = Size;
    if ( Size < 0 )
    {
      v8 = 153LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)Size);
      return v7;
    }
    LODWORD(v17) = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             *((_QWORD *)this + 29),
             &v17);
    v7 = Size;
    if ( Size < 0 )
    {
      v8 = 157LL;
      goto LABEL_4;
    }
    v10 = 0;
    if ( (_DWORD)v17 )
    {
      while ( 1 )
      {
        v18[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
        v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                *((_QWORD *)this + 29),
                v10,
                v18);
        v7 = v11;
        if ( v11 < 0 )
          break;
        string = 0LL;
        v12 = v18[0];
        WindowsDeleteString(0LL);
        string = 0LL;
        v13 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 48LL))(v12, &string);
        v7 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA4,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v13);
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_17;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        InputDial::InputDialTraceProvider::Info(
          "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          "na",
          0xA6u,
          "Comparing: notificationId=%ws customizedId=%ws",
          String1,
          StringRawBuffer);
        v15 = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(String1, -1, v15, -1, 1) == 2 )
        {
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            "na",
            0xA9u,
            "_TryGetAppUIIndex: found index=%u",
            v10);
          *((_DWORD *)a2 + 13) = v10;
          *a3 = 1;
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
          return 0LL;
        }
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
        if ( ++v10 >= (unsigned int)v17 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v11);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
      return v7;
    }
  }
  return 0LL;
}
