/*
 * XREFs of ?GetProperty@CLanguageAddProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F8D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060570 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x1800F7518 (-CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PE.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileSetting::GetProperty(
        const WCHAR **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int Instance; // ebx
  const unsigned __int16 *v9; // r8
  struct IInspectable **v11; // r8
  struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *v13[2]; // [rsp+20h] [rbp-248h] BYREF
  wchar_t Buffer[264]; // [rsp+30h] [rbp-238h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180345A68, v7) )
    {
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(this[26], a3);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180345A40, v9) )
    {
      Instance = StringCchPrintfW(Buffer, 260LL, L"%ws_AdvancedPageTitle", *(_QWORD *)this[11]);
      if ( Instance < 0 )
        return (unsigned int)Instance;
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)Buffer,
                             a3,
                             v11);
    }
    else
    {
      return (unsigned int)SystemSettings::DataModel::CActionSetting::GetProperty(
                             (SystemSettings::DataModel::CActionSetting *)this,
                             a2,
                             a3);
    }
  }
  v13[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  Instance = SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::CreateInstance(
               0LL,
               (char *)this[26],
               v13);
  if ( Instance >= 0 )
    Instance = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *, struct IInspectable **))(*(_QWORD *)v13[0] + 208LL))(
                 v13[0],
                 a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  return (unsigned int)Instance;
}
