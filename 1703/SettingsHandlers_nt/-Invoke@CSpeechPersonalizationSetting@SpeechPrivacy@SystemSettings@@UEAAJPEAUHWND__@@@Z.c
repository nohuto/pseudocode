/*
 * XREFs of ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800CE7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DecouplingGTKM@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CE9C0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DecouplingGTKM@@@wil@@CAX_NW4Reporti.c)
 *     ?ResetMUID@CortanaMUID@@YAJXZ @ 0x1800CEA1C (-ResetMUID@CortanaMUID@@YAJXZ.c)
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800CECB0 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x180102070 (-DeleteIMEHistory@@YAJ_N@Z.c)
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

  v2 = byte_180405A38;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 60) = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
                             this,
                             v2 == 0);
  wil::Feature<__WilFeatureTraits_Feature_DecouplingGTKM>::ReportUsageToService();
  v5 = DeleteIMEHistory(v4);
  v7 = CortanaMUID::ResetMUID(v6);
  if ( v5 < 0 )
    v7 = v5;
  if ( *((int *)this + 60) >= 0 )
    *((_DWORD *)this + 60) = v7;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18033F420);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180338520);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803405F8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ActionDescription");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F6DD8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180343C38);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180343D10);
  return *((unsigned int *)this + 60);
}
