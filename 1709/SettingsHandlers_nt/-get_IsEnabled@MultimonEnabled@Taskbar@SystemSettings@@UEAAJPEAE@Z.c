/*
 * XREFs of ?get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B0DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMultiMonTaskbarState@TrayCommon@@YA?AW4MultiMonTaskbarState@1@XZ @ 0x1801AF560 (-GetMultiMonTaskbarState@TrayCommon@@YA-AW4MultiMonTaskbarState@1@XZ.c)
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801B124C (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::MultimonEnabled::get_IsEnabled(
        SystemSettings::Taskbar::MultimonEnabled *this,
        bool *a2)
{
  const CHAR *v3; // rdx
  bool v4; // bl

  v4 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    && !SHWindowsPolicy(&POLID_TaskbarNoMultimon, v3) )
  {
    v4 = (unsigned int)TrayCommon::GetMultiMonTaskbarState() != 0;
  }
  *a2 = v4;
  return 0LL;
}
