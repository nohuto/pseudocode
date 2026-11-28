/*
 * XREFs of ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180224850
 * Callers:
 *     ?EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x18022430C (-EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ @ 0x180224A64 (-GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ.c)
 *     ?get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180225830 (-get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1802259A0 (-get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetMultiMonTaskbarState@TrayCommon@@YA?AW4MultiMonTaskbarState@1@XZ @ 0x1802CE730 (-GetMultiMonTaskbarState@TrayCommon@@YA-AW4MultiMonTaskbarState@1@XZ.c)
 */

bool __fastcall SystemSettings::Taskbar::MultimonEnabled::GetValue(SystemSettings::Taskbar::MultimonEnabled *this)
{
  return (unsigned int)TrayCommon::GetMultiMonTaskbarState(this) == 2;
}
