/*
 * XREFs of ?GetValue@CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021750
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x180020B68 (-CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PE.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180059CC0 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardAddProfileSetting::GetValue(
        const unsigned __int16 **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int Instance; // eax
  int String; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v11; // r8
  __int64 v12; // rdx
  const unsigned __int16 *v13; // r8
  struct IInspectable **v14; // r8
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v15[2]; // [rsp+20h] [rbp-248h] BYREF
  wchar_t Buffer[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v15[1] = (struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *)-2LL;
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)L"Value", (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0338, v6) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(this[32], a3);
      if ( String >= 0 )
        return 0LL;
      v12 = 449LL;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0458, v11) )
    {
      String = StringCchPrintfW(Buffer, 260LL, L"%ws_LanguagePageTitle", *(_QWORD *)this[13]);
      if ( String >= 0 )
      {
        String = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)Buffer, a3, v14);
        if ( String >= 0 )
          return 0LL;
        v12 = 456LL;
      }
      else
      {
        v12 = 455LL;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0400, v13) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
      if ( String >= 0 )
        return 0LL;
      v12 = 460LL;
    }
    else
    {
      String = SystemSettings::DataModel::CActionSetting::GetProperty(
                 (SystemSettings::DataModel::CActionSetting *)this,
                 (HSTRING)a2,
                 a3);
      if ( String >= 0 )
        return 0LL;
      v12 = 465LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)String);
    return (unsigned int)String;
  }
  v15[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
  Instance = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::CreateInstance(0LL, this[32], v15);
  String = Instance;
  if ( Instance < 0 )
  {
    v9 = 444LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
    return (unsigned int)String;
  }
  Instance = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *, struct IInspectable **))(*(_QWORD *)v15[0] + 208LL))(
               v15[0],
               a3);
  String = Instance;
  if ( Instance < 0 )
  {
    v9 = 445LL;
    goto LABEL_6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
  return 0LL;
}
