/*
 * XREFs of ?HandleNotification@?QCCallback@?$CSingletonHelper@K@DataModel@SystemSettings@@CAccountPictureSetting@34@UEAAXK@Z @ 0x1801A8190
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801AB3B0 (-_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall _HandleNotification__QCCallback___CSingletonHelper_K_DataModel_SystemSettings__CAccountPictureSetting_34_UEAAXK_Z(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( a2 == 11 )
  {
    v2 = (SystemSettings::DataModel::CAccountPictureSetting *)((char *)this + 64);
    *((_BYTE *)this + 280) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CAccountPictureSetting *)((char *)this + 64),
      L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18032F8E8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)L"IsApplicable");
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)v2 + 168LL))(v2, 0LL);
    *((_DWORD *)this + 76) = 1;
    SystemSettings::DataModel::CAccountPictureSetting::_StartTimer(this);
  }
}
