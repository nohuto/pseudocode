/*
 * XREFs of ?HandleNotification@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180034CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorDwordRangeSetting::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rcx
  const WCHAR *v3; // rdx
  int v4; // edi
  RTL_SRWLOCK *v5; // rsi

  if ( a2 == 1 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 184);
    v3 = (const WCHAR *)&stru_18028EEF8;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 32);
    v5 = (RTL_SRWLOCK *)(a1 - 184);
    if ( v4 == (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 184) + 256LL))(a1 - 184) )
      return;
    v3 = L"Value";
    v2 = v5;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
