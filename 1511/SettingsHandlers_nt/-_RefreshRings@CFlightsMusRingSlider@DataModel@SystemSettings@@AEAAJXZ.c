/*
 * XREFs of ?_RefreshRings@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801BAF7C
 * Callers:
 *     ?HandleNotification@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChangePropagationSource@23@@Z @ 0x1801BA3B0 (-HandleNotification@CFlightsMusRingSlider@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChan.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x1801BB020 (-_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV-$CCoSimpleArray.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::_RefreshRings(RTL_SRWLOCK *this)
{
  char *Ptr; // rdx
  unsigned int v2; // ebx
  int RingsForUser; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Ptr = (char *)this[124].Ptr;
  v2 = 0;
  if ( Ptr )
  {
    RingsForUser = SystemSettings::DataModel::CFlightsMusRingSlider::_RetrieveRingsForUser(this, Ptr + 96);
    v2 = RingsForUser;
    if ( RingsForUser >= 0 )
    {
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
        555LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
        (const char *)(unsigned int)RingsForUser);
    }
  }
  return v2;
}
