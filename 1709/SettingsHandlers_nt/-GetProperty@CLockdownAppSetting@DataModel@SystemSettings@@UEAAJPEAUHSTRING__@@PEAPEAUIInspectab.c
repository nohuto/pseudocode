/*
 * XREFs of ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019B700
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180029EF0 (-InitializeFromAAManager@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x18019BAD8 (-IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::GetProperty(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const WCHAR *v9; // rcx
  const unsigned __int16 *v10; // r8
  _WORD *v11; // rax
  unsigned __int16 **v13; // r8
  SystemSettings::DataModel::CLockdownAppSetting *v14; // rcx
  unsigned int v15; // ecx
  unsigned __int16 *v17; // [rsp+28h] [rbp-20h] BYREF
  __int64 v18; // [rsp+30h] [rbp-18h]
  __int64 v19; // [rsp+38h] [rbp-10h]

  *a3 = 0LL;
  ResourceStringById = SystemSettings::DataModel::CLockdownAppSetting::InitializeFromAAManager(this);
  if ( ResourceStringById >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032E600, v7) )
    {
      if ( *((_QWORD *)this + 32) )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 32);
        *a3 = (struct IInspectable *)*((_QWORD *)this + 32);
        return 0;
      }
      v9 = L"NULL";
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EC58, v8) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180308618, v10) )
        return (unsigned int)-2147024809;
      if ( *((_QWORD *)this + 32) )
        v15 = *((_DWORD *)this + 66);
      else
        v15 = SystemSettings::DataModel::CLockdownAppSetting::IsCurrentLightTheme(v14) ? 0xFFFFFF : 0;
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(v15, a3);
    }
    v11 = (_WORD *)*((_QWORD *)this + 34);
    if ( v11 && *v11 )
    {
      v9 = (const WCHAR *)*((_QWORD *)this + 34);
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
    }
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Lockdown_App_InvalidItemDescription",
                           &v17,
                           v13);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v17, a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  return (unsigned int)ResourceStringById;
}
