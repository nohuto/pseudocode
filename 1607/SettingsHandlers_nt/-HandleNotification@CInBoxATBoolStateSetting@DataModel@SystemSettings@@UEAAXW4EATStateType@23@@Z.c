/*
 * XREFs of ?HandleNotification@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18006C410
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rcx
  const WCHAR *v3; // rdx
  char v4; // bl
  RTL_SRWLOCK *v5; // rdi

  if ( a2 == 1 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 200);
    v3 = (const WCHAR *)&stru_180344A18;
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 32);
    v5 = (RTL_SRWLOCK *)(a1 - 200);
    if ( v4 == (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 200) + 256LL))(a1 - 200) )
      return;
    v3 = L"Value";
    v2 = v5;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
