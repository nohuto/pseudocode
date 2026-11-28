/*
 * XREFs of ?HandleNotification@TaskbarGlommingLevel@Taskbar@SystemSettings@@EEAAXW4TaskbarSettingsNotification@23@@Z @ 0x1801AFFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( *(_BYTE *)(*(_QWORD *)(a1 - 120) + 16LL) )
  {
    if ( !a2 )
    {
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        (const WCHAR *)&stru_1802AB650);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
    }
  }
}
