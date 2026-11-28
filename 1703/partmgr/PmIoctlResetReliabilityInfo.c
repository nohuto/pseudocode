/*
 * XREFs of PmIoctlResetReliabilityInfo @ 0x1C0021868
 * Callers:
 *     PmFilterDeviceControl @ 0x1C00023A0 (PmFilterDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlResetReliabilityInfo(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 64);
  KeWaitForSingleObject((PVOID)(v1 + 48), Executive, 0, 0, 0LL);
  _InterlockedExchange64((volatile __int64 *)(v1 + 768), 0LL);
  _InterlockedExchange64((volatile __int64 *)(v1 + 776), 0LL);
  _InterlockedExchange64((volatile __int64 *)(v1 + 784), 0LL);
  KeReleaseMutex((PRKMUTEX)(v1 + 48), 0);
  return 0LL;
}
