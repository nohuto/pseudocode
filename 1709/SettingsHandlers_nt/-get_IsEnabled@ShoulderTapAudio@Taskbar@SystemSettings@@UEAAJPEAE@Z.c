/*
 * XREFs of ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B0E40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPeopleBarDisabled@PeopleBarPolicy@@YA_NXZ @ 0x18002A964 (-IsPeopleBarDisabled@PeopleBarPolicy@@YA_NXZ.c)
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801B124C (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801B1360 (-IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?IsShoulderTapEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801B13BC (-IsShoulderTapEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::ShoulderTapAudio::get_IsEnabled(
        SystemSettings::Taskbar::ShoulderTapAudio *this,
        unsigned __int8 *a2)
{
  PeopleBarPolicy *v3; // rcx
  unsigned __int8 IsShoulderTapEnabled; // bl
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v5; // rcx
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v6; // rcx

  IsShoulderTapEnabled = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    && !PeopleBarPolicy::IsPeopleBarDisabled(v3)
    && SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(v5) )
  {
    IsShoulderTapEnabled = SystemSettings::Taskbar::TaskbarSettingsSingleton::IsShoulderTapEnabled(v6);
  }
  *a2 = IsShoulderTapEnabled;
  return 0LL;
}
