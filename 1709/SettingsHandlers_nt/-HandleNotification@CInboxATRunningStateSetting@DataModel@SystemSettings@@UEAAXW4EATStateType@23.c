/*
 * XREFs of ?HandleNotification@CInboxATRunningStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007F530
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::HandleNotification(__int64 a1, int a2)
{
  char v2; // bl
  SystemSettings::DataModel::CSettingBase *v3; // rdi

  if ( a2 == 1 )
  {
    v2 = *(_BYTE *)(a1 + 32);
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    if ( v2 != (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 216) + 256LL))(a1 - 216) )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
  }
}
