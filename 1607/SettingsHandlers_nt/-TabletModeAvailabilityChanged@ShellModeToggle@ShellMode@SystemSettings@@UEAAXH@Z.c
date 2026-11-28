/*
 * XREFs of ?TabletModeAvailabilityChanged@ShellModeToggle@ShellMode@SystemSettings@@UEAAXH@Z @ 0x180091FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::ShellMode::ShellModeToggle::TabletModeAvailabilityChanged(
        SystemSettings::ShellMode::ShellModeToggle *this,
        int a2)
{
  *((_DWORD *)this + 4) = a2;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this - 29, (const WCHAR *)&stru_180344A18);
}
