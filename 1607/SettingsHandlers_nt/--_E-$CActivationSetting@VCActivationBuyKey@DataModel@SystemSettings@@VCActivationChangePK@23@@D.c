/*
 * XREFs of ??_E?$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180071BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@DataModel@SystemSettings@@UEAA@XZ @ 0x180070724 (--1-$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@Da.c)
 */

SystemSettings::DataModel::CCollectionSetting *__fastcall SystemSettings::DataModel::CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>::`vector deleting destructor'(
        SystemSettings::DataModel::CCollectionSetting *a1,
        char a2)
{
  SystemSettings::DataModel::CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>::~CActivationSetting<SystemSettings::DataModel::CActivationBuyKey,SystemSettings::DataModel::CActivationChangePK>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
