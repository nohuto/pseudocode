/*
 * XREFs of OlmBindRss @ 0x1C009DD48
 * Callers:
 *     TcpStartOlmModule @ 0x1C009DC10 (TcpStartOlmModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS OlmBindRss()
{
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v1; // rcx
  NTSTATUS v2; // ebx
  NTSTATUS result; // eax

  OlmRssControlBindingHandle = 0LL;
  OlmRssHashBindingHandle = 0LL;
  OlmRssControlRundown = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x676D6C4Fu);
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x676D6C4Fu);
  v1 = OlmRssControlRundown;
  OlmRssHashRundown = CacheAwareRundownProtection;
  if ( OlmRssControlRundown && CacheAwareRundownProtection )
  {
    ExWaitForRundownProtectionReleaseCacheAware(OlmRssControlRundown);
    ExWaitForRundownProtectionReleaseCacheAware(OlmRssHashRundown);
    v2 = NmrRegisterClient(&OlmRssControlClientNotify, 0LL, &OlmRssControlBindingHandle);
    if ( v2 >= 0 )
    {
      result = NmrRegisterClient(&OlmRssHashClientNotify, 0LL, &OlmRssHashBindingHandle);
      v2 = result;
      if ( result >= 0 )
        return result;
    }
    v1 = OlmRssControlRundown;
  }
  else
  {
    v2 = -1073741801;
  }
  if ( OlmRssControlBindingHandle )
  {
    NmrDeregisterClient(OlmRssControlBindingHandle);
    NmrWaitForClientDeregisterComplete(OlmRssControlBindingHandle);
    v1 = OlmRssControlRundown;
  }
  if ( OlmRssHashBindingHandle )
  {
    NmrDeregisterClient(OlmRssHashBindingHandle);
    NmrWaitForClientDeregisterComplete(OlmRssHashBindingHandle);
    v1 = OlmRssControlRundown;
  }
  if ( v1 )
    ExFreeCacheAwareRundownProtection(v1);
  if ( OlmRssHashRundown )
    ExFreeCacheAwareRundownProtection(OlmRssHashRundown);
  return v2;
}
