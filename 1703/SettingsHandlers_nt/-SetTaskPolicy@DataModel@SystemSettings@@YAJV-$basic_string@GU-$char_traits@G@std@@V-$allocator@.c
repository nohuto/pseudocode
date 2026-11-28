/*
 * XREFs of ?SetTaskPolicy@DataModel@SystemSettings@@YAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TaskPolicy@12@@Z @ 0x1800A7F78
 * Callers:
 *     ?SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A3F80 (-SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x1800A7AE4 (-SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x1800A7B84 (-SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801E985C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::SetTaskPolicy(void **a1, int a2)
{
  void *v4; // rax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v5; // rcx
  int v6; // edi
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v7; // rcx
  int v8; // r8d
  int v9; // eax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v10; // rcx
  HSTRING string; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v13[3]; // [rsp+28h] [rbp-28h] BYREF

  v13[1] = -2LL;
  v13[2] = a1;
  string = 0LL;
  if ( (unsigned __int64)a1[3] < 8 )
    v4 = a1;
  else
    v4 = *a1;
  v13[0] = v4;
  v6 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
         &string,
         v13);
  if ( v6 >= 0 )
  {
    switch ( a2 )
    {
      case 1:
        v6 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppBGState(v5, string, 1);
        if ( v6 >= 0 )
        {
          v8 = 0;
LABEL_8:
          v9 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppExemptState(v7, string, v8);
LABEL_15:
          v6 = v9;
        }
        break;
      case 2:
        v6 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppBGState(v5, string, 1);
        if ( v6 >= 0 )
        {
          v8 = 1;
          goto LABEL_8;
        }
        break;
      case 3:
        v6 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppExemptState(v5, string, 0);
        if ( v6 >= 0 )
        {
          v9 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppBGState(v10, string, 0);
          goto LABEL_15;
        }
        break;
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  std::wstring::_Tidy(a1, 1, 0LL);
  return (unsigned int)v6;
}
