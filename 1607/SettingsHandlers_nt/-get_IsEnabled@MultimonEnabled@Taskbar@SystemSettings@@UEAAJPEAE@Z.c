/*
 * XREFs of ?get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180225870
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180225C38 (-AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ.c)
 *     ?GetMultiMonTaskbarState@TrayCommon@@YA?AW4MultiMonTaskbarState@1@XZ @ 0x1802CE730 (-GetMultiMonTaskbarState@TrayCommon@@YA-AW4MultiMonTaskbarState@1@XZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::MultimonEnabled::get_IsEnabled(
        SystemSettings::Taskbar::MultimonEnabled *this,
        bool *a2)
{
  const CHAR *v3; // rdx
  bool v4; // bl
  __int64 v5; // rcx

  v4 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this)
    && !SHWindowsPolicy(&POLID_TaskbarNoMultimon, v3) )
  {
    v4 = (unsigned int)TrayCommon::GetMultiMonTaskbarState(v5) != 0;
  }
  *a2 = v4;
  return 0LL;
}
