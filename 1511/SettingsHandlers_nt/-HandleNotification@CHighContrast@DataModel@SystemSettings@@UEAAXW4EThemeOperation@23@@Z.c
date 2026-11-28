/*
 * XREFs of ?HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x18002BE50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x18002F7F0 (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrast::HandleNotification(__int64 a1, int a2)
{
  int v3; // edx
  int v4; // edx
  RTL_SRWLOCK *v5; // rcx
  RTL_SRWLOCK *v6; // rdi

  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 2;
    if ( v4 )
    {
      if ( v4 != 1 )
        return;
      SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(
        (SystemSettings::DataModel::CHighContrast *)(a1 - 184),
        0);
    }
    v5 = (RTL_SRWLOCK *)(a1 - 184);
  }
  else
  {
    v6 = (RTL_SRWLOCK *)(a1 - 184);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 184) + 168LL))(a1 - 184, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"PossibleValues");
    v5 = v6;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"Value");
}
