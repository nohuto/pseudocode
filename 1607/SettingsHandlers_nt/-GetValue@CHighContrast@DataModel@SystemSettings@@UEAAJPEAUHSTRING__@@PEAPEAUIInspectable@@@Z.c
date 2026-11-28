/*
 * XREFs of ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060D30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18005D904 (--$CopyTo@UIInspectable@@@-$ComPtr@V-$AgileObservableVector@PEAUISettingItem@DataModel@SystemSet.c)
 *     ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18005FF18 (-GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x18006483C (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrast::GetValue(
        SystemSettings::DataModel::CHighContrast *this,
        HSTRING string,
        struct IInspectable **a3)
{
  _DWORD *Value; // rax
  _DWORD *v7; // rbx
  PCWSTR StringRawBuffer; // rax
  int ActiveHCTheme; // edi
  const WCHAR *v10; // r15
  SystemSettings::DataModel::CHighContrastHelper *v11; // rcx
  const WCHAR *v12; // rax
  unsigned int v13; // edx
  __int64 v14; // rsi
  __int64 v16; // [rsp+28h] [rbp-40h]
  _DWORD TlsValue[14]; // [rsp+30h] [rbp-38h] BYREF
  DWORD v18; // [rsp+80h] [rbp+18h] BYREF
  HSTRING stringa; // [rsp+88h] [rbp+20h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  v7 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v7 = TlsValue;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v7;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    WPP_SF_sqS(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)this, (__int64)StringRawBuffer);
  }
  *a3 = 0LL;
  ActiveHCTheme = -2147024809;
  v10 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"Value", -1, 1) == 2 )
  {
    stringa = 0LL;
    WindowsDeleteString(0LL);
    stringa = 0LL;
    ActiveHCTheme = SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme(v11, &stringa);
    if ( ActiveHCTheme >= 0 )
    {
      v12 = WindowsGetStringRawBuffer(stringa, 0LL);
      ActiveHCTheme = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3);
    }
    WindowsDeleteString(stringa);
  }
  else if ( CompareStringOrdinal(v10, -1, L"PossibleValues", -1, 1) == 2 )
  {
    ActiveHCTheme = SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(this, 1);
    if ( ActiveHCTheme >= 0 )
      ActiveHCTheme = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::CopyTo<IInspectable>(
                        (__int64)this + 232,
                        a3);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *v7;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v16) = ActiveHCTheme;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_27ddc4f04a11302b466da77f0b7ec054_Traceguids,
      &asc_180387E10[v14],
      this,
      v16);
  }
  --*v7;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)ActiveHCTheme;
}
