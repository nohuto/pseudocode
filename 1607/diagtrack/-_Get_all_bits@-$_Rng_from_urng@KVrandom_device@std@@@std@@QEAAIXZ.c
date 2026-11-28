/*
 * XREFs of ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x180084544
 * Callers:
 *     ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CE9C (-ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800301EC (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800867E4 (-CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F7508 (-GetRandomWeightedMiniTrace@CMiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo.c)
 *     ?Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180133DE0 (-Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned __int64 v3; // rdi
  int v4; // ebx
  unsigned int v5; // eax

  v1 = 0;
  v3 = 0LL;
  do
  {
    v4 = 2 * (v1 << (*(_BYTE *)(a1 + 8) - 1));
    do
      v5 = std::_Random_device();
    while ( v5 > *(_DWORD *)(a1 + 16) );
    v3 += *(_QWORD *)(a1 + 8);
    v1 = v5 | v4;
  }
  while ( v3 < 0x20 );
  return v1;
}
