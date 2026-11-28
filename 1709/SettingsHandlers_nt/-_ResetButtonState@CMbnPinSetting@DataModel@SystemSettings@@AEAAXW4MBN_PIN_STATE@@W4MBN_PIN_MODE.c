/*
 * XREFs of ?_ResetButtonState@CMbnPinSetting@DataModel@SystemSettings@@AEAAXW4MBN_PIN_STATE@@W4MBN_PIN_MODE@@@Z @ 0x1800A1CE4
 * Callers:
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1948 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_ResetButtonState(
        SystemSettings::DataModel::CMbnPinSetting *this,
        enum MBN_PIN_STATE a2,
        enum MBN_PIN_MODE a3)
{
  __int64 v3; // rax
  int v4; // edx
  char v5; // al
  SystemSettings::DataModel::CSettingBase *v6; // rbx

  v3 = *((_QWORD *)this + 20);
  *((_BYTE *)this + 288) = 0;
  if ( a2 == *(_DWORD *)(v3 + 16) )
  {
    v4 = *(_DWORD *)(v3 + 20);
    if ( (unsigned int)(v4 - 1) <= 1 )
    {
      v5 = *((_BYTE *)this + 288);
      if ( a3 == MBN_PIN_MODE_ENABLED )
        v5 = 1;
      *((_BYTE *)this + 288) = v5;
    }
    else if ( !v4 && a3 == MBN_PIN_MODE_DISABLED )
    {
      *((_BYTE *)this + 288) = 1;
    }
  }
  v6 = (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CMbnPinSetting *)((char *)this + 64),
    (const WCHAR *)&stru_1802AE968);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"ActionDescription");
}
