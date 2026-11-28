/*
 * XREFs of ?HandleNotification@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@EEAAX_N@Z @ 0x1801BC760
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::HandleNotification(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  if ( *((_DWORD *)this + 9) == 2 )
  {
    v1 = (SystemSettings::PenSettings::DevicesPenSetActionModifierBase *)((char *)this - 232);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::PenSettings::DevicesPenSetActionModifierBase *)((char *)this - 232),
      L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
  }
}
