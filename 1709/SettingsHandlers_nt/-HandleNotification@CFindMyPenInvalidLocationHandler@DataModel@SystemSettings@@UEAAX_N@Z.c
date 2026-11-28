/*
 * XREFs of ?HandleNotification@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAAX_N@Z @ 0x18002C0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::HandleNotification(
        SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *)((char *)this - 216);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CFindMyPenInvalidLocationHandler *)((char *)this - 216),
    (const unsigned __int16 *)&stru_1802AE968);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"IsApplicable");
}
