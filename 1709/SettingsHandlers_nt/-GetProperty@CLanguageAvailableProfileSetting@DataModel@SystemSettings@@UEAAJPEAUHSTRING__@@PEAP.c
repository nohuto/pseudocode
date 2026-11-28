/*
 * XREFs of ?GetProperty@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D6990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x1800D5248 (-CreateInstance@CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PE.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::GetProperty(
        SystemSettings::DataModel::CLanguageAvailableProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  const WCHAR *v8; // rcx
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  int v15; // ebx
  struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *v17; // [rsp+40h] [rbp+18h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B0278, v6) )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 34);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B0258, v7) )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 37);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B0238, v9) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 80), a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030E9D0, v10) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 324), a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B0390, v12) )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 28);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B0338, v13) )
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 31);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v14) )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v15 = SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::CreateInstance(
            *((char **)this + 28),
            *((char **)this + 31),
            &v17);
    if ( v15 >= 0 )
      v15 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting *, struct IInspectable **))(*(_QWORD *)v17 + 208LL))(
              v17,
              a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v15;
}
