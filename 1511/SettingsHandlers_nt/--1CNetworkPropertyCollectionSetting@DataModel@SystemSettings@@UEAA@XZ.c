/*
 * XREFs of ??1CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006B8DC
 * Callers:
 *     _SystemSettings::DataModel::CEthernetAdapterProperties::_CEthernetAdapterProperties_::_1_::dtor$0 @ 0x18006B8B3 (_SystemSettings--DataModel--CEthernetAdapterProperties--_CEthernetAdapterProperties_--_1_--dtor$.c)
 *     _SystemSettings::DataModel::CWifiAdapterProperties::_CWifiAdapterProperties_::_1_::dtor$0 @ 0x18009EFD3 (_SystemSettings--DataModel--CWifiAdapterProperties--_CWifiAdapterProperties_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CNetworkPropertyCollectionSetting::~CNetworkPropertyCollectionSetting(
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting *this)
{
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(this);
}
