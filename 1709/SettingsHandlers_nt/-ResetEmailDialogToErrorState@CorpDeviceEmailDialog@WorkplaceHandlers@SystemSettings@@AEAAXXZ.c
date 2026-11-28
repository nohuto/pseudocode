/*
 * XREFs of ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x18017FB80
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18017C774 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 *     ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x1801806B4 (-ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this)
{
  *((_BYTE *)this + 320) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180329F70);
  *(_WORD *)((char *)this + 321) = 256;
  *((_BYTE *)this + 325) = 0;
  *(_WORD *)((char *)this + 329) = 0;
  *((_BYTE *)this + 331) = 0;
  *(_DWORD *)((char *)this + 334) = 0;
  *((_WORD *)this + 169) = 0;
  *((_BYTE *)this + 323) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A0C8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A0F0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18032A138);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180329E78);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180329EA8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180329EC8);
}
