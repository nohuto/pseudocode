/*
 * XREFs of ?get_IsApplicable@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180078C60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CInternetSharingStationInfo@DataModel@SystemSettings@@AEAAJXZ @ 0x180078364 (-_Initialize@CInternetSharingStationInfo@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingStationInfo::get_IsApplicable(
        SystemSettings::DataModel::CInternetSharingStationInfo *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CInternetSharingStationInfo::_Initialize((SystemSettings::DataModel::CInternetSharingStationInfo *)((char *)this - 32));
  *a2 = word_1803A14B8;
  return 0LL;
}
