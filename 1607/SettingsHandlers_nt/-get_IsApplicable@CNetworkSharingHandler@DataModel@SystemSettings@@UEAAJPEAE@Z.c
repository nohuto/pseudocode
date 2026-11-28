/*
 * XREFs of ?get_IsApplicable@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009A080
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180099AF8 (-_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::get_IsApplicable(
        SystemSettings::DataModel::CNetworkSharingHandler *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 200) )
    SystemSettings::DataModel::CNetworkSharingHandler::_Initialize((SystemSettings::DataModel::CNetworkSharingHandler *)((char *)this - 32));
  *a2 = *((_BYTE *)this + 201);
  return 0LL;
}
