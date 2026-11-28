/*
 * XREFs of ?get_IsApplicable@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009A0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ @ 0x180099D0C (-_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPublicNetworkFinder::get_IsApplicable(
        SystemSettings::DataModel::CPublicNetworkFinder *this,
        bool *a2)
{
  SystemSettings::DataModel::CPublicNetworkFinder::_Initialize((SystemSettings::DataModel::CPublicNetworkFinder *)((char *)this - 64));
  *a2 = *(_WORD *)((char *)this + 217) != 0;
  return 0LL;
}
