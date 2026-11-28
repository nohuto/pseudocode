/*
 * XREFs of ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x180165468
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F8C10 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800FA280 (-GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180164F2C (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180164F74 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CInputMethodsData::SetLanguage(CInputMethodsData *this, char *a2)
{
  int v3; // ebx
  HMODULE Library; // rax
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  CSelectedInputMethodsData *v7; // rcx
  CSupportedInputMethodsData *v8; // rcx

  v3 = 0;
  if ( !lpString1 || !*lpString1 || CompareStringOrdinal(lpString1, -1, (LPCWCH)a2, -1, 1) != 2 )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&lpString1,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 && !qword_180406A38 )
    {
      Library = LoadLibraryExW(L"input.dll", 0LL, 0);
      qword_180406A38 = (__int64)Library;
      if ( Library )
        qword_180406A40 = (__int64)GetProcAddress(Library, (LPCSTR)0x74);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_180406A48);
      qword_180406A50 = -1LL;
      qword_180406A58 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_IMETileContent",
        &qword_180406A48,
        v5);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&qword_180406A60);
      qword_180406A68 = -1LL;
      qword_180406A70 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_DesktopIMETileContent",
        (STRSAFE_LPWSTR *)&qword_180406A60,
        v6);
    }
  }
  v7 = xmmword_180406A20;
  xmmword_180406A20 = 0LL;
  if ( v7 )
    CSelectedInputMethodsData::`scalar deleting destructor'(v7);
  v8 = *(&xmmword_180406A20 + 1);
  *(&xmmword_180406A20 + 1) = 0LL;
  if ( v8 )
    CSupportedInputMethodsData::`scalar deleting destructor'(v8);
  return (unsigned int)v3;
}
