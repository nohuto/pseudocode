/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x18011462C
 * Callers:
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180114E68 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1801186CC (-GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@.c)
 * Callees:
 *     ??R?$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z @ 0x1800507E0 (--R-$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
        __int64 a1,
        int a2,
        __int64 a3)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]

  v4[0] = a3;
  v4[1] = 32LL;
  v5 = -1;
  if ( a2 == -1 )
    return std::_Random_device();
  else
    return std::_Rng_from_urng<unsigned int,std::random_device>::operator()((__int64)v4, a2 + 1);
}
