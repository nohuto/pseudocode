/*
 * XREFs of ?GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801CCBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x1801CCD88 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::GetProperty(
        SystemSettings::DataModel::CLockdownUserSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  struct IInspectable *v7; // rax
  int ResourceStringById; // ebx
  const WCHAR *v9; // rcx
  _WORD *v10; // rax
  unsigned __int16 **v11; // r8
  unsigned __int16 *v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h]
  __int64 v15; // [rsp+30h] [rbp-20h]
  _QWORD v16[3]; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( !*((_BYTE *)this + 296) )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    memset(v16, 0, sizeof(v16));
    if ( (int)GetLockdownInfoFromWMI(&v13, v16) >= 0 )
      SystemSettings::DataModel::CLockdownUserSetting::Initialize(this, v13);
    *((_BYTE *)this + 296) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036E6A8, (const unsigned __int16 *)a3) )
  {
    if ( *((_QWORD *)this + 33) )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((char *)this + 264);
      v7 = (struct IInspectable *)*((_QWORD *)this + 33);
      ResourceStringById = 0;
      *a3 = v7;
      return (unsigned int)ResourceStringById;
    }
    v9 = (const WCHAR *)&stru_180359EA0;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180345FB0, v6) )
    return (unsigned int)-2147024809;
  v10 = (_WORD *)*((_QWORD *)this + 34);
  if ( v10 && *v10 )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 34);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Lockdown_User_InvalidItemDescription",
                         &v13,
                         v11);
  if ( ResourceStringById >= 0 )
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v13, a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)ResourceStringById;
}
