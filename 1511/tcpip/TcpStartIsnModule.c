/*
 * XREFs of TcpStartIsnModule @ 0x1C00ADC40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartIsnModule()
{
  SystemPrng(&Md5Buffer, 64LL);
  KeInitializeSpinLock(&AfIsnLock);
  dword_1C01BE108 = 0;
  qword_1C01BE0F8 = (__int64)&AfIsnListHead;
  AfIsnListHead = (__int64)&AfIsnListHead;
  _InterlockedExchangeAdd(&TcpStartedModules, 0x200u);
  return 0LL;
}
