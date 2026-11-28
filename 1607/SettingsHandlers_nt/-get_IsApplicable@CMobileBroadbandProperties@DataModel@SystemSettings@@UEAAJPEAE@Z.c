/*
 * XREFs of ?get_IsApplicable@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A78C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A4704 (-_Initialize@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::get_IsApplicable(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CMobileBroadbandProperties::_Initialize((SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this - 32));
  *a2 = *((_BYTE *)this + 832);
  return 0LL;
}
