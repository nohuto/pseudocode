/*
 * XREFs of ?GetTaskPolicy@DataModel@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4TaskPolicy@12@@Z @ 0x1800A7E64
 * Callers:
 *     ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A3440 (-GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x1800A7204 (-GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRIN.c)
 *     ?GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800A7294 (-GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUH.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801E985C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::GetTaskPolicy(void **a1, _DWORD *a2)
{
  void *v4; // rax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v5; // rcx
  int AppBackgroundCapable; // esi
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v7; // rcx
  HSTRING string; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+28h] [rbp-28h] BYREF
  int v11; // [rsp+2Ch] [rbp-24h] BYREF
  _QWORD v12[3]; // [rsp+30h] [rbp-20h] BYREF

  v12[1] = -2LL;
  v12[2] = a1;
  v10 = 0;
  v11 = 0;
  string = 0LL;
  if ( (unsigned __int64)a1[3] < 8 )
    v4 = a1;
  else
    v4 = *a1;
  v12[0] = v4;
  AppBackgroundCapable = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                           &string,
                           v12);
  if ( AppBackgroundCapable >= 0 )
  {
    *a2 = 0;
    AppBackgroundCapable = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable(
                             v5,
                             string,
                             &v10);
    if ( AppBackgroundCapable >= 0 )
    {
      if ( !v10 )
        goto LABEL_13;
      AppBackgroundCapable = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBGCapability(
                               v7,
                               string,
                               (enum SystemSettings::DataModel::BackgroundCapability *)&v11);
      if ( AppBackgroundCapable < 0 )
        goto LABEL_14;
      if ( ((v11 - 2) & 0xFFFFFFFD) == 0 )
      {
LABEL_13:
        *a2 = 1;
        goto LABEL_14;
      }
      if ( v11 == 3 )
      {
        *a2 = 2;
      }
      else if ( v11 == 1 )
      {
        *a2 = 3;
      }
    }
  }
LABEL_14:
  WindowsDeleteString(string);
  string = 0LL;
  std::wstring::_Tidy(a1, 1, 0LL);
  return (unsigned int)AppBackgroundCapable;
}
