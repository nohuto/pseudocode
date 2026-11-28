/*
 * XREFs of UdpInitializeAf @ 0x1C00B6570
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qq @ 0x1C0122EE4 (McTemplateK0qq.c)
 */

__int64 __fastcall UdpInitializeAf(__int64 a1, __int64 a2)
{
  SIZE_T v3; // rdi
  PVOID PoolWithTag; // rax
  unsigned int v5; // ebx

  v3 = 32LL * (int)KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v3, 0x4E706455u);
  v5 = 0;
  *(_QWORD *)(a2 + 128) = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v3);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
      McTemplateK0qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_ATTACH_AF,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        *(unsigned __int16 *)(a2 + 24));
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v5;
}
