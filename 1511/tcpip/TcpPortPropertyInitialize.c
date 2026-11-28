/*
 * XREFs of TcpPortPropertyInitialize @ 0x1C00A8FEC
 * Callers:
 *     TcpStartConfigModule @ 0x1C00A8CE0 (TcpStartConfigModule.c)
 * Callees:
 *     TcpPortPropertySetAllParameters @ 0x1C011572C (TcpPortPropertySetAllParameters.c)
 */

__int64 TcpPortPropertyInitialize()
{
  KeInitializeSpinLock(&SpinLock);
  dword_1C01BED00 = 0;
  qword_1C01BF6C8 = (__int64)&qword_1C01BF6C0;
  qword_1C01BF6C0 = (__int64)&qword_1C01BF6C0;
  return (unsigned int)NsiAllocateAndGetTable(0LL, qword_1C01BE748, 25LL);
}
