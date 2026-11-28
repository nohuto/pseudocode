/*
 * XREFs of ?GetValue@CBatterySaverVideoQualityControl@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009BC40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverVideoQualityControl::GetValue(
        SystemSettings::DataModel::CBatterySaverVideoQualityControl *this,
        struct IInspectable **a2)
{
  signed int ActiveScheme; // eax
  int ResourceStringById; // ebx
  DWORD v5; // ebx
  int v6; // eax
  unsigned __int16 **v7; // r8
  wchar_t *v8; // rcx
  struct IInspectable *v9; // rax
  struct IInspectable *v11; // [rsp+40h] [rbp-30h] BYREF
  GUID *ActivePolicyGuid[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v13; // [rsp+58h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h]
  __int64 v15; // [rsp+68h] [rbp-8h]
  int Buffer; // [rsp+A0h] [rbp+30h] BYREF
  DWORD BufferSize; // [rsp+A8h] [rbp+38h] BYREF

  ActivePolicyGuid[1] = (GUID *)-2LL;
  ActivePolicyGuid[0] = 0LL;
  Buffer = 0;
  BufferSize = 4;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  ActiveScheme = PowerGetActiveScheme(0LL, ActivePolicyGuid);
  ResourceStringById = ActiveScheme;
  if ( ActiveScheme )
  {
    if ( ActiveScheme > 0 )
      ResourceStringById = (unsigned __int16)ActiveScheme | 0x80070000;
  }
  else if ( ActivePolicyGuid[0] )
  {
    v5 = PowerReadDCValue(
           0LL,
           ActivePolicyGuid[0],
           &GUID_MULTIMEDIA_SUBGROUP,
           &GUID_VIDEO_PLAYBACK_QUALITY_BIAS,
           0LL,
           (PUCHAR)&Buffer,
           &BufferSize);
    LocalFree(ActivePolicyGuid[0]);
    v6 = Buffer;
    if ( v5 )
      v6 = 0;
    Buffer = v6;
    if ( v6 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v8 = L"SystemSettings_BatterySaver_VideoQuality_Video";
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v8 = L"SystemSettings_BatterySaver_VideoQuality_Battery";
    }
    v14 = -1LL;
    v15 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v8, &v13, v7);
    if ( ResourceStringById >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v13, &v11);
      if ( ResourceStringById >= 0 )
      {
        v9 = v11;
        v11 = 0LL;
        *a2 = v9;
        ResourceStringById = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)ResourceStringById;
}
