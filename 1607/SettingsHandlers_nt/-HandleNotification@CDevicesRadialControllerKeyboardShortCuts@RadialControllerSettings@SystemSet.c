/*
 * XREFs of ?HandleNotification@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x180243430
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?IsCustomActionOnAppConfiguration@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA_NXZ @ 0x180243690 (-IsCustomActionOnAppConfiguration@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSett.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::HandleNotification(
        RTL_SRWLOCK *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x2B0u,
    "HandleNotification");
  if ( *(_DWORD *)a2 == 7
    && LOBYTE(this[4].Ptr) != SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::IsCustomActionOnAppConfiguration((SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *)&this[-26]) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 26, (const WCHAR *)&stru_180344A18);
  }
}
