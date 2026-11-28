/*
 * XREFs of ??_GCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180069FF0
 * Callers:
 *     ??_ECDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@WLI@EAAPEAXI@Z @ 0x180014950 (--_ECDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@WLI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001FF3C (--1CListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800AC888 (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *__fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase((SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *)((char *)this + 184));
  SystemSettings::DataModel::CListSetting::~CListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
