/*
 * XREFs of ?GetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180224B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
bool __fastcall SystemSettings::Taskbar::TaskbarSmallButtons::GetValue(
        SystemSettings::Taskbar::TaskbarSmallButtons *this)
{
  return SystemSettings::Taskbar::TaskbarSettingsSingleton::IsSmallButtonModeEnabled(this);
}
