/*
 * XREFs of IpIpsProviderReferenceNextHop @ 0x1C015F7E0
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C015EDA8 (IpIpsAcquireClientRundownProtection.c)
 */

char __fastcall IpIpsProviderReferenceNextHop(__int64 a1, __int64 a2)
{
  char result; // al

  result = IpIpsAcquireClientRundownProtection(a1);
  if ( result )
  {
    if ( *(_DWORD *)a2 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
    }
    else if ( *(_DWORD *)a2 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 4));
    }
    return 1;
  }
  return result;
}
