/*
 * XREFs of ?HandleNotification@ChangeFlightingAccount@DataModel@SystemSettings@@UEAAXUPILOT_INFO@23@@Z @ 0x1801DB380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::ChangeFlightingAccount::HandleNotification(__int64 a1, __int64 a2)
{
  *(_OWORD *)(a1 + 48) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 16);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_180344A18);
}
