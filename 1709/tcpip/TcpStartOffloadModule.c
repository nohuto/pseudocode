/*
 * XREFs of TcpStartOffloadModule @ 0x1C00B4260
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00B1CB4 (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C00B2638 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 *     PplDestroyLookasideList @ 0x1C01B091C (PplDestroyLookasideList.c)
 */

__int64 TcpStartOffloadModule()
{
  __int64 MaximumProcessorCount; // rsi
  __int64 v1; // r8
  __int64 v2; // r8
  __int64 v3; // r8
  __int64 v4; // r8
  signed int v5; // ebx
  __int64 v6; // rdi
  _PROCESSOR_NUMBER ProcNumber; // [rsp+50h] [rbp+8h] BYREF

  MaximumProcessorCount = (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpOffloadBlockPool = PplCreateLookasideList(0LL, 0LL, v1, 0, 0x160uLL, 0x42706354u, 0, 0x42706354u);
  if ( !TcpOffloadBlockPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, L"offload-block pool (TCP)");
    return 3221225495LL;
  }
  TcpOffloadRequestPool = InetAcquireFsbPool(24LL, 0x4F706354u);
  if ( !TcpOffloadRequestPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"offload-request pool (TCP)");
    goto LABEL_13;
  }
  OffloadDpcArray = ExAllocatePoolWithTag((POOL_TYPE)512, MaximumProcessorCount << 6, 0x4D706354u);
  if ( !OffloadDpcArray )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v4, L"offload DPC array (TCP)");
    InetReleaseFsbPool(TcpOffloadRequestPool);
LABEL_13:
    PplDestroyLookasideList(TcpOffloadBlockPool, 0x42706354u);
    return 3221225495LL;
  }
  v5 = 0;
  if ( (int)MaximumProcessorCount > 0 )
  {
    v6 = 0LL;
    do
    {
      KeInitializeDpc((PRKDPC)((char *)OffloadDpcArray + v6), TcpOffloadFlushDelayQueue, 0LL);
      if ( !KeGetProcessorNumberFromIndex(v5, &ProcNumber) )
        KeSetTargetProcessorDpcEx((PKDPC)((char *)OffloadDpcArray + v6), &ProcNumber);
      ++v5;
      v6 += 64LL;
    }
    while ( v5 < (int)MaximumProcessorCount );
  }
  TcpStartedModules |= 0x2000uLL;
  return 0LL;
}
