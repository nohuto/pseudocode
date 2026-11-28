/*
 * XREFs of ?HandleNotification@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x1801080A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetDefaultInputMode@CCHTIMEDataBase@@QEAAJW4CHTIME_DefaultInputMode@@@Z @ 0x18012FE04 (-SetDefaultInputMode@CCHTIMEDataBase@@QEAAJW4CHTIME_DefaultInputMode@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::HandleNotification(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a2 == 35 )
    goto LABEL_4;
  if ( *(_DWORD *)a2 == 36 )
  {
    CCHTIMEDataBase::SetDefaultInputMode(*(_QWORD *)(a1 + 32), 1LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 272),
      L"Value");
LABEL_4:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 272),
      (const WCHAR *)&stru_1802AB650);
  }
  return std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
