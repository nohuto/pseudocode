/*
 * XREFs of ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x1801AF3B8
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801AB96C (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x1801AEA74 (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this)
{
  const wchar_t *v1; // rdi

  v1 = (const wchar_t *)*((_QWORD *)this + 32);
  if ( *v1 )
  {
    if ( wcschr(*((const wchar_t **)this + 32), 0x40u) && wcschr(v1, 0x2Eu) )
      return 0LL;
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 320) = 1;
  }
  else
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 319) = 1;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AED00);
  return 2147500037LL;
}
