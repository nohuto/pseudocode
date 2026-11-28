/*
 * XREFs of ?HandleNotification@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@EEAAX_N@Z @ 0x180194090
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::HandleNotification(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  if ( *((_DWORD *)this + 9) == 2 )
  {
    v1 = (SystemSettings::PenSettings::DevicesPenSetActionModifierBase *)((char *)this - 248);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::PenSettings::DevicesPenSetActionModifierBase *)((char *)this - 248),
      L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
  }
}
