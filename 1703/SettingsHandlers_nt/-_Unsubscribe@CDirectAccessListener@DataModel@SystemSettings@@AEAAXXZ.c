/*
 * XREFs of ?_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B9AAC
 * Callers:
 *     ?OnSingletonDeinit@CDirectAccessListener@DataModel@SystemSettings@@MEAAXXZ @ 0x1800B8770 (-OnSingletonDeinit@CDirectAccessListener@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z @ 0x1800B910C (-_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::_Unsubscribe(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  void *v1; // rdx

  v1 = (void *)*((_QWORD *)this + 38);
  if ( v1 )
  {
    NcaStatusEventUnsubscribe(*((void **)this + 37), v1);
    *((_QWORD *)this + 38) = 0LL;
  }
}
