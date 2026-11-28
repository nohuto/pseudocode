/*
 * XREFs of ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180188414
 * Callers:
 *     ?GetValue@CMeteredSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180187D20 (-GetValue@CMeteredSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801886B0 (-get_IsEnabled@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801886E0 (-get_IsSetByGroupPolicy@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_NXZ @ 0x180187D74 (-IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_.c)
 *     ?SetIsMeteredNetworkEnabled@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAX_N@Z @ 0x180187F94 (-SetIsMeteredNetworkEnabled@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAX_N@Z.c)
 *     ?_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA?AW4SETTING_SYNC_POLICY_FLAGS@@XZ @ 0x1801882A0 (-_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA-AW4SETTIN.c)
 *     ?_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180188534 (-_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

void __fastcall SystemSettings::DataModel::CMeteredSetting::_InitializeSetting(
        SystemSettings::DataModel::CMeteredSetting *this,
        __int64 a2)
{
  int v3; // ecx
  bool IsSyncOnPaidNetworkAllowedByGroupPolicy; // al
  bool v5; // zf
  bool v6; // al
  bool v7; // al
  bool v8; // al
  bool v9; // cl
  char v10; // al

  if ( !*((_BYTE *)this + 219)
    && (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
              &SystemSettings::DataModel::g_CMeteredSettingSingleton,
              a2) >= 0 )
  {
    v3 = *(_DWORD *)(*((_QWORD *)this + 8) + 24LL);
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        IsSyncOnPaidNetworkAllowedByGroupPolicy = SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_1803A4588);
        v5 = *((_BYTE *)this + 220) == 0;
        *((_BYTE *)this + 217) = IsSyncOnPaidNetworkAllowedByGroupPolicy;
        v6 = !v5
          && IsSyncOnPaidNetworkAllowedByGroupPolicy
          && (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(qword_1803A4588) & 1) != 0;
        v5 = *((_BYTE *)this + 217) == 0;
        *((_BYTE *)this + 218) = v6;
        v7 = !v5
          && (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(qword_1803A4588) & 2) != 0;
        *((_BYTE *)this + 216) = v7;
        BYTE2(dword_1803A4590) = v7;
        SystemSettings::DataModel::CMeteredSettingSingleton::_PersistSettings((SystemSettings::DataModel::CMeteredSettingSingleton *)&SystemSettings::DataModel::g_CMeteredSettingSingleton);
      }
    }
    else
    {
      v8 = SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_1803A4588);
      *((_BYTE *)this + 217) = v8;
      v9 = v8 && *((_BYTE *)this + 220);
      *((_BYTE *)this + 218) = v9;
      if ( v8 )
        v10 = SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(qword_1803A4588) & 1;
      else
        v10 = 0;
      *((_BYTE *)this + 216) = v10;
      SystemSettings::DataModel::CMeteredSettingSingleton::SetIsMeteredNetworkEnabled(
        (SystemSettings::DataModel::CMeteredSettingSingleton *)&SystemSettings::DataModel::g_CMeteredSettingSingleton,
        v10);
    }
    *((_BYTE *)this + 219) = 1;
  }
}
