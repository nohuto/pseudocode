/*
 * XREFs of ?GetValue@CBatterySaverUsageAppSource@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009A200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetAppSource@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x18009FF54 (-GetAppSource@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppSource::GetValue(
        SystemSettings::DataModel::CBatterySaverUsageAppSource *this,
        struct IInspectable **a2)
{
  int AppSource; // ecx
  unsigned __int64 v5; // rax
  int ResourceStringById; // ebx
  unsigned __int16 **v7; // r8
  struct IInspectable *v8; // rax
  unsigned __int16 *v10; // [rsp+28h] [rbp-18h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+38h] [rbp-8h]
  unsigned int v13; // [rsp+60h] [rbp+20h] BYREF
  struct IInspectable *v14; // [rsp+68h] [rbp+28h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  *a2 = 0LL;
  v13 = 0;
  *((_QWORD *)this + 36) = 0LL;
  AppSource = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppSource(this, &v13);
  if ( AppSource < 0 )
    goto LABEL_9;
  v5 = 0LL;
  while ( *(_DWORD *)((char *)&SystemSettings::DataModel::CBatterySaverUsageAppSource::_sc_rgridpSourceValues + v5 + 8) != v13 )
  {
    v5 += 16LL;
    if ( v5 >= 0x30 )
      goto LABEL_7;
  }
  *((_QWORD *)this + 36) = (char *)&SystemSettings::DataModel::CBatterySaverUsageAppSource::_sc_rgridpSourceValues + v5;
LABEL_7:
  if ( *((_QWORD *)this + 36) )
  {
LABEL_9:
    ResourceStringById = AppSource;
    if ( AppSource >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             **((SystemSettings::DataModel ***)this + 36),
                             &v10,
                             v7);
      if ( ResourceStringById >= 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v10, &v14);
        if ( ResourceStringById >= 0 )
        {
          v8 = v14;
          v14 = 0LL;
          *a2 = v8;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
    }
  }
  else
  {
    ResourceStringById = -2147467259;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)ResourceStringById;
}
