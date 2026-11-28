/*
 * XREFs of ?get_IsApplicable@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009A000
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x180099684 (-_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetSetMeteredConnection::get_IsApplicable(
        SystemSettings::DataModel::CNetSetMeteredConnection *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 200) )
    SystemSettings::DataModel::CNetSetMeteredConnection::_Initialize((SystemSettings::DataModel::CNetSetMeteredConnection *)((char *)this - 32));
  *a2 = *((_BYTE *)this + 201);
  return 0LL;
}
