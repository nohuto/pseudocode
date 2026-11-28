/*
 * XREFs of ?SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DDA20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801DE7D8 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarAutoHide::SetValue(
        SystemSettings::Taskbar::TaskbarAutoHide *this,
        char a2,
        __int64 a3)
{
  unsigned int v4; // ebx

  LOBYTE(a3) = a2;
  v4 = SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 1LL, a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  return v4;
}
