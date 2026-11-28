/*
 * XREFs of IppStartRssClient @ 0x1C009B000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS IppStartRssClient()
{
  USHORT MaximumGroupCount; // ax
  unsigned int v1; // edi
  USHORT v2; // si
  ULONG MaximumProcessorCount; // eax
  PVOID PoolWithTag; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  NTSTATUS v6; // edi
  NTSTATUS result; // eax
  PVOID *v8; // r14

  if ( off_1C01D2020 == &NPI_MS_IPV4_MODULEID || off_1C01D7270 == &NPI_MS_IPV6_MODULEID )
  {
    IpRssUseLocalHashContext = 0;
  }
  else
  {
    result = BCryptGenRandom(0LL, &IpRssToeplitzHashKey, 0x28u, 2u);
    if ( result < 0 )
      return result;
    if ( !(unsigned __int8)RtlInitializeToeplitzHash(&IpRssToeplitzHashContext, &IpRssToeplitzHashKey, 40LL) )
      return -1073741823;
    IpRssUseLocalHashContext = 1;
  }
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v1 = MaximumGroupCount;
  v2 = 0;
  if ( MaximumGroupCount )
  {
    while ( 1 )
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(v2);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 1088LL * MaximumProcessorCount, 0x41525049u);
      IpRssActivityBlocks[v2] = (__int64)PoolWithTag;
      if ( !PoolWithTag )
        break;
      if ( ++v2 >= v1 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x676E7049u);
    IpRssHashRundown = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
      v6 = NmrRegisterClient(&IppRssActivityClientNotify, 0LL, &IpRssActivityClientHandle);
      if ( v6 >= 0 )
      {
        v6 = NmrRegisterClient(&IppRssHashClientNotify, 0LL, &IpRssHashClientHandle);
        if ( v6 >= 0 )
        {
          _InterlockedExchangeAdd(&IpModuleStatus, 0x10u);
          return 0;
        }
        NmrDeregisterClient(IpRssActivityClientHandle);
        NmrWaitForClientDeregisterComplete(IpRssActivityClientHandle);
      }
      ExFreeCacheAwareRundownProtection(IpRssHashRundown);
      goto LABEL_19;
    }
  }
  v6 = -1073741670;
LABEL_19:
  if ( v2 )
  {
    v8 = (PVOID *)&IpRssActivityBlocks[v2];
    do
    {
      --v8;
      --v2;
      ExFreePoolWithTag(*v8, 0x41525049u);
    }
    while ( v2 );
  }
  return v6;
}
