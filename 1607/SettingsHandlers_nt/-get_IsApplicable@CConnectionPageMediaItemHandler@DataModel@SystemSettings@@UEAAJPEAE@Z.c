/*
 * XREFs of ?get_IsApplicable@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009B440
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x18009B26C (-_Initialize@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::get_IsApplicable(
        SystemSettings::DataModel::CConnectionPageMediaItemHandler *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CConnectionPageMediaItemHandler::_Initialize((SystemSettings::DataModel::CConnectionPageMediaItemHandler *)((char *)this - 32));
  *a2 = *((_BYTE *)this + 210);
  return 0LL;
}
