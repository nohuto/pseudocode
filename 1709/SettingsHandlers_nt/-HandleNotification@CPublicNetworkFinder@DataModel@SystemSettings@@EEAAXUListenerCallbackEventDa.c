/*
 * XREFs of ?HandleNotification@CPublicNetworkFinder@DataModel@SystemSettings@@EEAAXUListenerCallbackEventData@23@@Z @ 0x18009A8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ @ 0x18009ACF8 (-_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CPublicNetworkFinder::HandleNotification(
        SystemSettings::DataModel::CPublicNetworkFinder *a1,
        __int64 a2)
{
  if ( (unsigned int)(*(_DWORD *)(a2 + 24) - 1) <= 1 )
  {
    *((_BYTE *)a1 + 280) = 0;
    SystemSettings::DataModel::CPublicNetworkFinder::_Initialize(a1);
  }
}
