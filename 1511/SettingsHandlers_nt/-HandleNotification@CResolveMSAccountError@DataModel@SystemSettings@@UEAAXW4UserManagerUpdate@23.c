/*
 * XREFs of ?HandleNotification@CResolveMSAccountError@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1801DC900
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CResolveMSAccountError::HandleNotification(__int64 a1, int a2)
{
  if ( a2 )
  {
    if ( a2 != 1 )
      return;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 200) + 168LL))(a1 - 200, 0LL);
  }
  *(_BYTE *)(a1 + 32) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_180290068);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), L"ActionDescription");
}
