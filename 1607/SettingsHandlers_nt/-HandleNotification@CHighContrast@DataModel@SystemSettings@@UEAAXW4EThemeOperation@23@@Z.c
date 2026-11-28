/*
 * XREFs of ?HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x1800610F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x18006483C (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrast::HandleNotification(__int64 a1, int a2)
{
  int v3; // edx
  int v4; // edx
  RTL_SRWLOCK *v5; // rcx
  RTL_SRWLOCK *v6; // rbx

  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 2;
    if ( v4 )
    {
      if ( v4 != 1 )
        return;
      SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(
        (SystemSettings::DataModel::CHighContrast *)(a1 - 200),
        0);
    }
    v5 = (RTL_SRWLOCK *)(a1 - 200);
  }
  else
  {
    v6 = (RTL_SRWLOCK *)(a1 - 200);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v6->Ptr + 21))(v6, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, L"PossibleValues");
    v5 = v6;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, L"Value");
}
