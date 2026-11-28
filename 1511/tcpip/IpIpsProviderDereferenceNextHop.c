/*
 * XREFs of IpIpsProviderDereferenceNextHop @ 0x1C015F0C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IpIpsProviderDereferenceNextHop(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax

  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u);
  result = *a2;
  if ( (_DWORD)result == 1634496585 )
    return IppDereferenceLocalAddress((__int64)a2);
  if ( (_DWORD)result == 1701736521 )
    return IppDereferenceNeighbor((__int64)a2);
  return result;
}
