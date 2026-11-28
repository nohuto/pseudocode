/*
 * XREFs of ?GetEnergyConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z @ 0x18009CD10
 * Callers:
 *     ?GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryInfo@123@@Z @ 0x18009CA40 (-GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CSystemStateManager::GetEnergyConsumption(
        const struct _SRU_STATS_RECORD *a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  _QWORD *v3; // rcx
  _QWORD *v4; // r10
  signed int i; // eax
  int v6; // r9d

  v1 = *((unsigned __int16 *)a1 + 24);
  v2 = 0LL;
  if ( *((_WORD *)a1 + 24) )
  {
    v3 = (_QWORD *)(*((_QWORD *)a1 + 7) + 16LL);
    do
    {
      v4 = (_QWORD *)(*v3 + 8LL);
      for ( i = 1; i <= 8; ++i )
      {
        v6 = (*(_DWORD *)*v3 >> 10) & 0x7FF;
        if ( _bittest(&v6, i) )
          v2 += *v4++;
      }
      v3 += 3;
      --v1;
    }
    while ( v1 );
  }
  return v2;
}
