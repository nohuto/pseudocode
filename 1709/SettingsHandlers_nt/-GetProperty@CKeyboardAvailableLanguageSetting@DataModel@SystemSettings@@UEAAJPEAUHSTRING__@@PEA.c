/*
 * XREFs of ?GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x180020B68 (-CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PE.c)
 *     ?CreateInstance@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@SAJPEBG_NPEAPEAV123@@Z @ 0x180020D54 (-CreateInstance@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@SAJPEBG_NPE.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::GetProperty(
        SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int String; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // esi
  __int64 v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v23; // [rsp+50h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0278, (const unsigned __int16 *)a3) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 34), a3);
    if ( String < 0 )
    {
      v8 = 600LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0258, v6) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 37), a3);
    if ( String < 0 )
    {
      v8 = 604LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0238, v10) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 80), a3);
    if ( String < 0 )
    {
      v8 = 608LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)L"IsInstallable", v11) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
    if ( String < 0 )
    {
      v8 = 612LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0390, v12) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 28), a3);
    if ( String < 0 )
    {
      v8 = 616LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0338, v13) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 31), a3);
    if ( String < 0 )
    {
      v8 = 620LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)L"Value", v14) )
  {
    v16 = *((_DWORD *)this + 80);
    if ( v16 == 1 )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      v17 = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::CreateInstance(
              *((const unsigned __int16 **)this + 28),
              *((const unsigned __int16 **)this + 31),
              &v23);
      String = v17;
      if ( v17 < 0 )
      {
        v18 = 627LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v18,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        return (unsigned int)String;
      }
      v17 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *, struct IInspectable **))(*(_QWORD *)v23 + 208LL))(
              v23,
              a3);
      String = v17;
      if ( v17 < 0 )
      {
        v18 = 628LL;
        goto LABEL_27;
      }
      goto LABEL_42;
    }
    if ( v16 == 2 )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      v19 = SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::CreateInstance(
              *((const unsigned __int16 **)this + 28),
              1,
              &v23);
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 634LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v21,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        return v20;
      }
      v19 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *, struct IInspectable **))(*(_QWORD *)v23 + 208LL))(
              v23,
              a3);
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 635LL;
        goto LABEL_34;
      }
      *((_DWORD *)this + 80) = 4;
    }
    else
    {
      if ( v16 )
        return 0LL;
      v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      v19 = SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::CreateInstance(
              *((const unsigned __int16 **)this + 28),
              0,
              &v23);
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 642LL;
        goto LABEL_34;
      }
      v19 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *, struct IInspectable **))(*(_QWORD *)v23 + 208LL))(
              v23,
              a3);
      v20 = v19;
      if ( v19 < 0 )
      {
        v21 = 643LL;
        goto LABEL_34;
      }
      *((_DWORD *)this + 80) = 4;
    }
LABEL_42:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0400, v15) )
  {
    if ( *((_DWORD *)this + 80) == 1 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
      if ( String < 0 )
      {
        v8 = 651LL;
        goto LABEL_4;
      }
    }
    else
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      if ( String < 0 )
      {
        v8 = 655LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  return 2147942487LL;
}
