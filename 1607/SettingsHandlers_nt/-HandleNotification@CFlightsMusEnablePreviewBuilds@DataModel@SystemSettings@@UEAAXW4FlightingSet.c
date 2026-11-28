/*
 * XREFs of ?HandleNotification@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChangePropagationSource@23@@Z @ 0x1801E1970
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::HandleNotification(__int64 a1, int a2)
{
  char v2; // al
  char v3; // dl
  RTL_SRWLOCK *v4; // rbx

  v2 = 0;
  switch ( a2 )
  {
    case 1:
      v3 = 1;
      break;
    case 2:
      v3 = 0;
      break;
    case 4:
      goto LABEL_13;
    default:
      return;
  }
  *(_BYTE *)(a1 + 64) = v3;
  if ( v3 && *(_DWORD *)(a1 + 60) && (!*(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 56) == 3) )
    v2 = 1;
  *(_BYTE *)(a1 + 72) = v2;
LABEL_13:
  v4 = (RTL_SRWLOCK *)(a1 - 272);
  *(_BYTE *)(a1 + 76) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 272), L"ActionDescription");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180344F78);
}
