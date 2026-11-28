/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x1801074A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx

  if ( *(_DWORD *)a2 == 16 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 232);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 232),
      (const WCHAR *)&stru_180316CF0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180316F08);
  }
  if ( *(_DWORD *)a2 == 15 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 232),
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 232),
      (const WCHAR *)&stru_180317E50);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 232),
      (const WCHAR *)&stru_180317EA0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 232),
      (const WCHAR *)&stru_1803180E8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 232),
      (const WCHAR *)&stru_180318120);
  }
  if ( *(_DWORD *)a2 == 17 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 232),
      (const WCHAR *)&stru_180317428);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 232),
      (const WCHAR *)&stru_180317470);
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
