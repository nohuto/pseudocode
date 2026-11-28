/*
 * XREFs of ?_SetEnabledState@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B978C
 * Callers:
 *     ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z @ 0x1800B910C (-_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::_SetEnabledState(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 4;
  v2 = 0;
  NcaGetConfig(*((_QWORD *)this + 36), 8LL, &v2, &v3);
  *((_BYTE *)this + 168) = v2 != 0;
}
