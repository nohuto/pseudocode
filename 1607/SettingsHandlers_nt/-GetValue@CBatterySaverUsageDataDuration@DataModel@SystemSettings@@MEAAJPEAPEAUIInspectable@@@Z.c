/*
 * XREFs of ?GetValue@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18008CE00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::GetValue(
        SystemSettings::DataModel::CBatterySaverUsageDataDuration *this,
        struct IInspectable **a2)
{
  int InitResult; // ecx
  unsigned __int64 v5; // rax
  _DWORD *v6; // rdx
  int ResourceStringById; // ebx
  unsigned __int16 **v8; // r8
  struct IInspectable *v9; // rax
  unsigned __int16 *v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+38h] [rbp-8h]
  struct IInspectable *v14; // [rsp+50h] [rbp+10h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  *a2 = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
  if ( InitResult < 0 )
    goto LABEL_9;
  v5 = 0LL;
  v6 = &unk_180326ED8;
  while ( *v6 != (_DWORD)qword_18044D2DC )
  {
    ++v5;
    v6 += 4;
    if ( v5 >= 3 )
      goto LABEL_7;
  }
  *((_QWORD *)this + 36) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::_sc_rgridpDurationValues + 2 * v5;
LABEL_7:
  if ( *((_QWORD *)this + 36) )
  {
LABEL_9:
    ResourceStringById = InitResult;
    if ( InitResult >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             **((SystemSettings::DataModel ***)this + 36),
                             &v11,
                             v8);
      if ( ResourceStringById >= 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v11, &v14);
        if ( ResourceStringById >= 0 )
        {
          v9 = v14;
          v14 = 0LL;
          *a2 = v9;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
    }
  }
  else
  {
    ResourceStringById = -2147467259;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)ResourceStringById;
}
