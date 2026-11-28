/*
 * XREFs of ?HandleNotification@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChangePropagationSource@23@@Z @ 0x1801DD5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::HandleNotification(__int64 a1, int a2)
{
  char v2; // r8
  char v3; // al
  int v4; // eax

  v2 = 1;
  if ( a2 == 1 )
  {
    v3 = 1;
  }
  else
  {
    if ( a2 != 2 )
      return;
    v3 = 0;
  }
  *(_BYTE *)(a1 + 1208) = v3;
  if ( !v3 || !*(_DWORD *)(a1 + 1204) || (v4 = *(_DWORD *)(a1 + 1200)) != 0 && v4 != 3 )
    v2 = 0;
  *(_BYTE *)(a1 + 1216) = v2;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 288), (const WCHAR *)&stru_1803B5450);
}
