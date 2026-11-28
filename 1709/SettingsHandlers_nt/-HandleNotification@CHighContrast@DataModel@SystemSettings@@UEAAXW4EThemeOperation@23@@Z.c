/*
 * XREFs of ?HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x180074540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x180076418 (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrast::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  SystemSettings::DataModel::CSettingBase *v4; // rbx

  if ( a2 == 1 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)v4 + 168LL))(v4, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"PossibleValues");
    v3 = v4;
  }
  else
  {
    if ( a2 != 3 )
    {
      if ( (unsigned int)(a2 - 4) > 1 )
        return;
      SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(
        (SystemSettings::DataModel::CHighContrast *)(a1 - 216),
        0);
    }
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
}
