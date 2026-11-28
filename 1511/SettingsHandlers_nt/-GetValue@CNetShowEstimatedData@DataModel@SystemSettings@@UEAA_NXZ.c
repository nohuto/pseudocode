/*
 * XREFs of ?GetValue@CNetShowEstimatedData@DataModel@SystemSettings@@UEAA_NXZ @ 0x18006D140
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x18006DA04 (-_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CNetShowEstimatedData::GetValue(
        SystemSettings::DataModel::CNetShowEstimatedData *this)
{
  if ( !*((_BYTE *)this + 184) )
    SystemSettings::DataModel::CNetShowEstimatedData::_Initialize((SystemSettings::DataModel::CNetShowEstimatedData *)((char *)this - 32));
  return *((_BYTE *)this + 186);
}
