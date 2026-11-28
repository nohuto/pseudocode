/*
 * XREFs of TcpStartDelayModule @ 0x1C00BACF0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 TcpStartDelayModule()
{
  SIZE_T v0; // rbx
  PVOID PoolWithTag; // rax
  __int64 v2; // r8

  v0 = (unsigned __int64)KeQueryMaximumProcessorCountEx(0xFFFFu) << 6;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v0, 0x51446354u);
  qword_1C01F7420 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v0);
    TcpStartedModules |= 0x8000uLL;
    return 0LL;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, L"delay-queues (TCP)");
    return 3221225495LL;
  }
}
