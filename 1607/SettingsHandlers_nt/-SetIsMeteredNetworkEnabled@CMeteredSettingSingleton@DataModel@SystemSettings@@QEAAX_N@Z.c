/*
 * XREFs of ?SetIsMeteredNetworkEnabled@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAX_N@Z @ 0x1801B3D24
 * Callers:
 *     ?SetValue@CMeteredSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801B3D60 (-SetValue@CMeteredSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B4248 (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801B4368 (-_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CMeteredSettingSingleton::SetIsMeteredNetworkEnabled(
        SystemSettings::DataModel::CMeteredSettingSingleton *this,
        char a2)
{
  unsigned int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  *((_BYTE *)this + 177) = a2;
  SystemSettings::DataModel::CMeteredSettingSingleton::_PersistSettings(this);
  v4 = 0;
  v3 = (unsigned int *)&v4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)this,
    &v3);
}
