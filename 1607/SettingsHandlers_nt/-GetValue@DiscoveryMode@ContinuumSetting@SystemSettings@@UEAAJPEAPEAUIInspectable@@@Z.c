/*
 * XREFs of ?GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18022BFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18022CC94 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::GetValue(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        struct IInspectable **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  int inited; // eax
  int v7; // edi
  struct IInspectable **p_Data; // rcx
  LSTATUS v9; // eax
  signed int v10; // ecx
  int v11; // eax
  LSTATUS v12; // eax
  bool v13; // sf
  unsigned int v14; // edi
  unsigned int v15; // edx
  __int64 v16; // r14
  LPDWORD lpcbData; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-38h] BYREF
  struct IInspectable *v20; // [rsp+38h] [rbp-30h] BYREF
  int TlsValue; // [rsp+40h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-18h] BYREF
  struct IInspectable *Data; // [rsp+B0h] [rbp+48h] BYREF
  int v25; // [rsp+B8h] [rbp+50h] BYREF
  DWORD cbData; // [rsp+C0h] [rbp+58h] BYREF
  DWORD Type; // [rsp+C8h] [rbp+60h] BYREF

  LODWORD(v19) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    LODWORD(v19) = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
        &asc_1803BCB10[479LL - v5],
        this);
  }
  *a2 = 0LL;
  inited = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues(this);
  v7 = inited;
  if ( *((_BYTE *)this + 305) )
  {
    Data = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Data);
    v7 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 35), &Data);
    if ( v7 >= 0 )
    {
      *a2 = Data;
      Data = 0LL;
    }
    p_Data = &Data;
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)p_Data);
    goto LABEL_30;
  }
  if ( inited >= 0 )
  {
    Type = 4;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey)
      && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", 0, 1u, &phkResult) )
    {
      v25 = 0;
      LODWORD(Data) = 0;
      cbData = 4;
      v9 = RegQueryValueExW(hKey, L"NetworkQualificationEnabled", 0LL, &Type, (LPBYTE)&Data, &cbData);
      v10 = v9;
      if ( v9 > 0 )
        v10 = (unsigned __int16)v9 | 0x80070000;
      v11 = (int)Data;
      if ( v10 < 0 )
        v11 = 1;
      LODWORD(Data) = v11;
      RegCloseKey(hKey);
      v12 = RegQueryValueExW(phkResult, L"AutoEnabled", 0LL, &Type, (LPBYTE)&v25, &cbData);
      v13 = v12 < 0;
      if ( v12 > 0 )
        v13 = 1;
      if ( v13 )
      {
        wil::details::ReportUsageToService(
          0x6AC442u,
          &`wil::Feature<__WilFeatureTraits_Feature_CastServerDefaultValue>::GetFeaturePropertyCache'::`2'::data,
          6u);
        v25 = 0;
      }
      RegCloseKey(phkResult);
      if ( v25 )
        v14 = (_DWORD)Data == 0;
      else
        v14 = 2;
      *((_DWORD *)this + 77) = v14;
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      v7 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v14 + 29), &v20);
      if ( v7 >= 0 )
      {
        *a2 = v20;
        v20 = 0LL;
      }
      p_Data = &v20;
      goto LABEL_29;
    }
  }
LABEL_30:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(lpcbData) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
      &asc_1803BCB10[v16],
      this,
      lpcbData,
      v19,
      v20);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v19);
  return (unsigned int)v7;
}
