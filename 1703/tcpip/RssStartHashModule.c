/*
 * XREFs of RssStartHashModule @ 0x1C0233430
 * Callers:
 *     <none>
 * Callees:
 *     RssDestroyHashSecurityDescriptor @ 0x1C020F31C (RssDestroyHashSecurityDescriptor.c)
 *     RssCreateHashSecurityDescriptor @ 0x1C0233480 (RssCreateHashSecurityDescriptor.c)
 */

__int64 RssStartHashModule()
{
  __int64 result; // rax
  NTSTATUS v1; // ebx

  result = RssCreateHashSecurityDescriptor();
  if ( (int)result >= 0 )
  {
    v1 = NmrRegisterProvider(&RssHashProviderNotify, 0LL, &RssHashProviderHandle);
    if ( v1 < 0 )
      RssDestroyHashSecurityDescriptor();
    else
      _InterlockedExchangeAdd(&RssStartedModules, 2u);
    return (unsigned int)v1;
  }
  return result;
}
