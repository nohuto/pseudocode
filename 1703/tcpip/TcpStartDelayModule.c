/*
 * XREFs of TcpStartDelayModule @ 0x1C00AEAA0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 */

__int64 TcpStartDelayModule()
{
  SIZE_T v0; // rbx
  PVOID PoolWithTag; // rax
  __int64 v2; // rcx
  __int64 v3; // r8

  v0 = (unsigned __int64)KeQueryMaximumProcessorCountEx(0xFFFFu) << 6;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v0, 0x51446354u);
  qword_1C01E5298 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v0);
    _InterlockedExchangeAdd(&TcpStartedModules, 0x8000u);
    return 0LL;
  }
  else
  {
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v2, &TCPIP_MEMORY_FAILURES, v3, L"delay-queues (TCP)");
    return 3221225495LL;
  }
}
