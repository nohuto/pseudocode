/*
 * XREFs of ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800BEF10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResetMUID@CortanaMUID@@YAJXZ @ 0x1800BF120 (-ResetMUID@CortanaMUID@@YAJXZ.c)
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800BF3E8 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x18012E578 (-DeleteIMEHistory@@YAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::Invoke(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        HWND a2)
{
  char v2; // al
  bool v4; // cl
  int v5; // ebx
  CortanaMUID *v6; // rcx
  int v7; // eax

  v2 = byte_1803B9078;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 64) = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
                             this,
                             v2 == 0);
  v5 = DeleteIMEHistory(v4);
  v7 = CortanaMUID::ResetMUID(v6);
  if ( v5 < 0 )
    v7 = v5;
  if ( *((int *)this + 64) >= 0 )
    *((_DWORD *)this + 64) = v7;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180308BF0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180303450);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180309D70);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ActionDescription");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802AE968);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030D2A0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030D380);
  return *((unsigned int *)this + 64);
}
