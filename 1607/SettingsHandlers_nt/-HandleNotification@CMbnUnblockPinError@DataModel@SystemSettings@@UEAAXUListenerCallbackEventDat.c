/*
 * XREFs of ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009EE90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A43DC (-_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMbnUnblockPinError::HandleNotification(__int64 a1, _DWORD *a2)
{
  if ( a2[6] == 3 )
  {
    SystemSettings::DataModel::CMbnUnblockPinError::_Initialize((SystemSettings::DataModel::CMbnUnblockPinError *)a1);
    if ( *a2 == 1 )
    {
      *(_BYTE *)(a1 + 264) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 64), (const WCHAR *)&stru_180344F78);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 64), (const WCHAR *)L"IsApplicable");
    }
  }
}
