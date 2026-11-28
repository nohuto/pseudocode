/*
 * XREFs of ?GetEnergyConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z @ 0x1800ED1A8
 * Callers:
 *     ?GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryInfo@123@@Z @ 0x1800ECEDC (-GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CSystemStateManager::GetEnergyConsumption(
        const struct _SRU_STATS_RECORD *a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // r10d
  _QWORD *v5; // r9
  signed int i; // eax

  v1 = *((unsigned __int16 *)a1 + 24);
  v2 = 0LL;
  if ( *((_WORD *)a1 + 24) )
  {
    v3 = *((_QWORD *)a1 + 7) + 16LL;
    do
    {
      v5 = (_QWORD *)(*(_QWORD *)v3 + 16LL);
      for ( i = 2; i <= 9; ++i )
      {
        v4 = *(unsigned __int16 *)(*(_QWORD *)v3 + 8LL);
        if ( _bittest(&v4, i) )
          v2 += *v5++;
      }
      v3 += 24LL;
      --v1;
    }
    while ( v1 );
  }
  return v2;
}
