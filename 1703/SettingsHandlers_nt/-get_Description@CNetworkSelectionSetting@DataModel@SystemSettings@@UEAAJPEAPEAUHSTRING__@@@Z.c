/*
 * XREFs of ?get_Description@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B6E40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::get_Description(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        HSTRING *a2,
        HSTRING *a3)
{
  bool v3; // zf
  wchar_t *v4; // rcx

  *a2 = 0LL;
  v3 = *((_BYTE *)this + 903) == 0;
  v4 = L"SystemSettings_Connections_MobileBroadband_NetworkSelect";
  if ( v3 )
    v4 = L"SystemSettings_Connections_MobileBroadband_NetworkSelectRoaming";
  SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v4, a2, a3);
  return 0LL;
}
