/*
 * XREFs of ?HandleNotification@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@EEAAX_N@Z @ 0x1801C2C20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  if ( HIDWORD(this[4].Ptr) == 2 )
  {
    v1 = this - 29;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 29, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
  }
}
