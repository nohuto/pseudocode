/*
 * XREFs of FlEtInitializeCallouts @ 0x1C00B5D3C
 * Callers:
 *     Fl6tStart @ 0x1C00B5B30 (Fl6tStart.c)
 * Callees:
 *     FlEtRegisterCallouts @ 0x1C00B5DAC (FlEtRegisterCallouts.c)
 */

__int64 FlEtInitializeCallouts()
{
  KSPIN_LOCK *PoolWithTagPriority; // rax
  KSPIN_LOCK *v1; // rbx
  _QWORD *v2; // rax
  __int64 v3; // rcx

  PoolWithTagPriority = (KSPIN_LOCK *)ExAllocatePoolWithTagPriority(
                                        (POOL_TYPE)512,
                                        0x840uLL,
                                        0x676E6C46u,
                                        LowPoolPriority);
  TeredoFilterSet = PoolWithTagPriority;
  v1 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 8LL;
  KeInitializeSpinLock(PoolWithTagPriority);
  *((_DWORD *)v1 + 2) = 0;
  v2 = v1 + 2;
  v3 = 131LL;
  do
  {
    v2[1] = v2;
    *v2 = v2;
    v2 += 2;
    --v3;
  }
  while ( v3 );
  return FlEtRegisterCallouts();
}
