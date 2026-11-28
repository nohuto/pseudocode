/*
 * XREFs of ?_PopulateRings@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801E6210
 * Callers:
 *     ?HandleNotification@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z @ 0x1801E5720 (-HandleNotification@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z.c)
 *     ?HandleNotification@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChangePropagationSource@23@@Z @ 0x1801E57D0 (-HandleNotification@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChan.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800BBE0C (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAEB0 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x1801E63C0 (-_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV-$CCoSimpleArray.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::_PopulateRings(
        SystemSettings::DataModel::CFlightsMusRingSlider *this)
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
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)Instance + 27);
  v8 = *((_QWORD *)Instance + 27);
  v3 = v8;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  RingsForUser = SystemSettings::DataModel::CFlightsMusRingSlider::_RetrieveRingsForUser(this, v3 + 96);
  v5 = RingsForUser;
  if ( RingsForUser >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((__int64 *)this + 126, v3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803937C0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803B5480);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803B67E0);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x218,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
      (const char *)(unsigned int)RingsForUser);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v5;
}
