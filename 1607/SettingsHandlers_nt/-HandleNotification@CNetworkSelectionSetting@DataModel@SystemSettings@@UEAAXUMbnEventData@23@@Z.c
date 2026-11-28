/*
 * XREFs of ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x18009F2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A50E0 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A5CB8 (-_SaveToDefaultProfile@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800B1FB4 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::HandleNotification(__int64 a1, _DWORD *a2)
{
  int refreshed; // ebp
  __int64 v5; // rcx

  refreshed = a2[6];
  if ( *a2 == 6 && *(_DWORD *)(a1 + 924) == a2[1] )
  {
    if ( refreshed < 0 )
    {
      *(_BYTE *)(a1 + 932) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_18038FD38);
    }
    else
    {
      refreshed = SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList((SystemSettings::DataModel::CNetworkSelectionSetting *)(a1 - 32));
    }
    *(_BYTE *)(a1 + 931) = 1;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 32) + 168LL))(a1 + 32, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_180344A18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), L"Value");
  }
  if ( *a2 == 8 && *(_DWORD *)(a1 + 920) == a2[1] )
  {
    *(_BYTE *)(a1 + 934) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_18038FE10);
    if ( refreshed < 0 )
    {
      *(_BYTE *)(a1 + 933) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)&stru_18038FDE0);
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 888);
      if ( v5 )
      {
        *(_QWORD *)(a1 + 888) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      if ( (int)GetMbnInterface((const struct _GUID *)(a1 + 248), (struct IMbnInterface **)(a1 + 888)) >= 0 )
        SystemSettings::DataModel::CNetworkSelectionSetting::_SaveToDefaultProfile((SystemSettings::DataModel::CNetworkSelectionSetting *)(a1 - 32));
    }
  }
}
