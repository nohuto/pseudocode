/*
 * XREFs of ?HandleNotification@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180080F50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx
  const WCHAR *v3; // rdx
  char v4; // bl
  SystemSettings::DataModel::CSettingBase *v5; // rdi

  if ( a2 == 1 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 200);
    v3 = (const WCHAR *)&stru_1802F59A0;
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 32);
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 200);
    if ( v4 == (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 200) + 256LL))(a1 - 200) )
      return;
    v3 = L"Value";
    v2 = v5;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
