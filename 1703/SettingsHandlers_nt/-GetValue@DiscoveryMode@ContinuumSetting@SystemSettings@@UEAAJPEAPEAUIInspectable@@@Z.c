/*
 * XREFs of ?GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801E3420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801E3A64 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801E4C24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CAX_NW.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::GetValue(
        const WCHAR **this,
        struct IInspectable **a2)
{
  int inited; // eax
  int v5; // ebx
  struct IInspectable *v6; // rax
  struct IInspectable **p_Data; // rcx
  LSTATUS v8; // eax
  signed int v9; // ecx
  int v10; // eax
  LSTATUS v11; // eax
  bool v12; // sf
  unsigned int v13; // ebx
  struct IInspectable *v14; // rax
  struct IInspectable *v16; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-10h] BYREF
  struct IInspectable *Data; // [rsp+80h] [rbp+30h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+38h] BYREF
  int v21; // [rsp+90h] [rbp+40h] BYREF
  DWORD Type; // [rsp+98h] [rbp+48h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues((SystemSettings::ContinuumSetting::DiscoveryMode *)this);
  v5 = inited;
  if ( *((_BYTE *)this + 305) )
  {
    Data = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Data);
    v5 = SystemSettings::DataModel::PropValueHelper::CreateString(this[35], &Data);
    if ( v5 >= 0 )
    {
      v6 = Data;
      Data = 0LL;
      *a2 = v6;
    }
    p_Data = &Data;
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)p_Data);
    return (unsigned int)v5;
  }
  if ( inited >= 0 )
  {
    Type = 4;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey)
      && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", 0, 1u, &phkResult) )
    {
      v21 = 0;
      LODWORD(Data) = 0;
      cbData = 4;
      v8 = RegQueryValueExW(hKey, L"NetworkQualificationEnabled", 0LL, &Type, (LPBYTE)&Data, &cbData);
      v9 = v8;
      if ( v8 > 0 )
        v9 = (unsigned __int16)v8 | 0x80070000;
      v10 = (int)Data;
      if ( v9 < 0 )
        v10 = 1;
      LODWORD(Data) = v10;
      RegCloseKey(hKey);
      cbData = 4;
      v11 = RegQueryValueExW(phkResult, L"AutoEnabled", 0LL, &Type, (LPBYTE)&v21, &cbData);
      v12 = v11 < 0;
      if ( v11 > 0 )
        v12 = 1;
      if ( v12 )
      {
        wil::Feature<__WilFeatureTraits_Feature_CastServerDefaultValue>::ReportUsageToService();
        v21 = 0;
      }
      RegCloseKey(phkResult);
      if ( v21 )
        v13 = (_DWORD)Data == 0;
      else
        v13 = 2;
      v16 = 0LL;
      *((_DWORD *)this + 77) = v13;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      v5 = SystemSettings::DataModel::PropValueHelper::CreateString(this[3 * v13 + 29], &v16);
      if ( v5 >= 0 )
      {
        v14 = v16;
        v16 = 0LL;
        *a2 = v14;
      }
      p_Data = &v16;
      goto LABEL_22;
    }
  }
  return (unsigned int)v5;
}
