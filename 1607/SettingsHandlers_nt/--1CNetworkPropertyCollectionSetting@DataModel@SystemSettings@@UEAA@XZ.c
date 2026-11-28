/*
 * XREFs of ??1CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180097528
 * Callers:
 *     _SystemSettings::DataModel::CEthernetAdapterProperties::_CEthernetAdapterProperties_::_1_::dtor$0 @ 0x1800974FD (_SystemSettings--DataModel--CEthernetAdapterProperties--_CEthernetAdapterProperties_--_1_--dtor$.c)
 *     _SystemSettings::DataModel::CWifiAdapterProperties::_CWifiAdapterProperties_::_1_::dtor$0 @ 0x1800A7CA5 (_SystemSettings--DataModel--CWifiAdapterProperties--_CWifiAdapterProperties_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CNetworkPropertyCollectionSetting::~CNetworkPropertyCollectionSetting(
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting *this)
{
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(this);
}
