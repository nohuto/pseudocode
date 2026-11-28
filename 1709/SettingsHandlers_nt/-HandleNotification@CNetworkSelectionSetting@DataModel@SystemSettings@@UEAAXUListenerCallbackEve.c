/*
 * XREFs of ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009E330
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1844 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::HandleNotification(_BYTE *a1, _DWORD *a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx

  if ( a2[6] == 3 )
  {
    if ( *a2 == 1 )
    {
      a1[976] = 0;
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 + 64);
LABEL_8:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)L"IsApplicable");
      return;
    }
    if ( (*a2 & 0xFFFFFFFD) == 0
      && (int)SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList((SystemSettings::DataModel::CNetworkSelectionSetting *)a1) >= 0
      && a1[976] )
    {
      v3 = (SystemSettings::DataModel::CSettingBase *)(a1 + 64);
      goto LABEL_8;
    }
  }
}
