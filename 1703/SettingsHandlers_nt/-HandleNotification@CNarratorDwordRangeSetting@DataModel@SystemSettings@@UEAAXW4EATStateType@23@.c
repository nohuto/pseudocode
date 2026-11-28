/*
 * XREFs of ?HandleNotification@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007D9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorDwordRangeSetting::HandleNotification(__int64 a1)
{
  int v1; // ebx
  SystemSettings::DataModel::CSettingBase *v2; // rdi

  v1 = *(_DWORD *)(a1 + 32);
  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 200);
  if ( v1 != (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 200) + 256LL))(a1 - 200) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
}
