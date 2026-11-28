/*
 * XREFs of ?_PopulateRings@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801BAE70
 * Callers:
 *     ?HandleNotification@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z @ 0x1801BA300 (-HandleNotification@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z.c)
 *     ?HandleNotification@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChangePropagationSource@23@@Z @ 0x1801BA3B0 (-HandleNotification@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChan.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE928 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1801B062C (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x1801BB020 (-_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV-$CCoSimpleArray.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::_PopulateRings(RTL_SRWLOCK *this)
{
  struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *Instance; // rbx
  __int64 v3; // rsi
  int RingsForUser; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  Instance = SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)Instance + 168, (__int64)&v9);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((char *)Instance + 216);
  v8 = *((_QWORD *)Instance + 27);
  v3 = v8;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  RingsForUser = SystemSettings::DataModel::CFlightsMusRingSlider::_RetrieveRingsForUser(this, v3 + 96);
  v5 = RingsForUser;
  if ( RingsForUser >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(&this[124].Ptr, v3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180303388);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180324920);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180326048);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      537LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
      (const char *)(unsigned int)RingsForUser);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v5;
}
