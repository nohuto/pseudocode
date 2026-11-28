/*
 * XREFs of ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18007E3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800845C0 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::HandleNotification(RTL_SRWLOCK *a1, _DWORD *a2)
{
  RTL_SRWLOCK *v3; // rcx

  if ( a2[6] == 3 )
  {
    if ( *a2 == 1 )
    {
      LOBYTE(a1[118].Ptr) = 0;
      v3 = a1 + 8;
LABEL_8:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)L"IsApplicable");
      return;
    }
    if ( (*a2 & 0xFFFFFFFD) == 0
      && (int)SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList((SystemSettings::DataModel::CNetworkSelectionSetting *)a1) >= 0
      && LOBYTE(a1[118].Ptr) )
    {
      v3 = a1 + 8;
      goto LABEL_8;
    }
  }
}
