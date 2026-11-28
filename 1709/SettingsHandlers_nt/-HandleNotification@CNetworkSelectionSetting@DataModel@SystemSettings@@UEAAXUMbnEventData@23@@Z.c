/*
 * XREFs of ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x18009E390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1844 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A1D6C (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800A8318 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::HandleNotification(__int64 a1, _DWORD *a2)
{
  int refreshed; // ebp
  __int64 v5; // rcx

  refreshed = a2[6];
  if ( *a2 == 6 && *(_DWORD *)(a1 + 940) == a2[1] )
  {
    if ( refreshed < 0 )
    {
      *(_BYTE *)(a1 + 948) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
        (const WCHAR *)&stru_18030A868);
    }
    else
    {
      refreshed = SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList((SystemSettings::DataModel::CNetworkSelectionSetting *)(a1 - 32));
    }
    *(_BYTE *)(a1 + 947) = 1;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 32) + 168LL))(a1 + 32, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      (const WCHAR *)&stru_1802AB650);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      L"Value");
  }
  if ( *a2 == 8 && *(_DWORD *)(a1 + 936) == a2[1] )
  {
    *(_BYTE *)(a1 + 950) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
      (const WCHAR *)&stru_18030A890);
    if ( refreshed < 0 )
    {
      *(_BYTE *)(a1 + 949) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
        (const WCHAR *)&stru_18030AA30);
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 904);
      if ( v5 )
      {
        *(_QWORD *)(a1 + 904) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      if ( (int)GetMbnInterface((GUID *)(a1 + 264), (struct IMbnInterface **)(a1 + 904)) >= 0 )
        SystemSettings::DataModel::CNetworkSelectionSetting::_SaveToDefaultProfile((SystemSettings::DataModel::CNetworkSelectionSetting *)(a1 - 32));
    }
  }
}
