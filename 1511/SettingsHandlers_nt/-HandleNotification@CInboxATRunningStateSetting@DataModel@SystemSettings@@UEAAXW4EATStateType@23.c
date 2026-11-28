/*
 * XREFs of ?HandleNotification@CInboxATRunningStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180037190
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::HandleNotification(__int64 a1, int a2)
{
  char v2; // di
  RTL_SRWLOCK *v3; // rsi

  if ( a2 == 1 )
  {
    v2 = *(_BYTE *)(a1 + 32);
    v3 = (RTL_SRWLOCK *)(a1 - 184);
    if ( v2 != (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 184) + 256LL))(a1 - 184) )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
  }
}
