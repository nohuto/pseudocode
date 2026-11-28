/*
 * XREFs of FlEtInitializeCallouts @ 0x1C008F408
 * Callers:
 *     Fl6tStart @ 0x1C008F200 (Fl6tStart.c)
 * Callees:
 *     HashTableInitialize @ 0x1C008F488 (HashTableInitialize.c)
 */

__int64 FlEtInitializeCallouts()
{
  TeredoFilterSet = (PKSPIN_LOCK)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x840uLL, 0x676E6C46u, LowPoolPriority);
  if ( TeredoFilterSet )
  {
    CpEnabled = 0;
    CpFilterSet = (PKSPIN_LOCK)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x840uLL, 0x676E6C46u, LowPoolPriority);
    if ( CpFilterSet )
    {
      HashTableInitialize(TeredoFilterSet);
      HashTableInitialize(CpFilterSet);
      return FlEtRegisterCallouts();
    }
    ExFreePoolWithTag(TeredoFilterSet, 0);
    TeredoFilterSet = 0LL;
  }
  return 8LL;
}
