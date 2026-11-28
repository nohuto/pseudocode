/*
 * XREFs of WfpAleFreeAleIpsecContext @ 0x1C001E3C0
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0149720 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014E75C (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014F884 (WfpAleDereferencePeerInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0178718 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleFreeAleIpsecContext(__int64 a1, char a2)
{
  _QWORD *v2; // rdi
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 104) )
  {
    result = WfpNamedPoolFree(0x52537049u);
    *v2 = 0LL;
    *(_DWORD *)(a1 + 96) = 0;
  }
  if ( *(_QWORD *)(a1 + 80) )
    result = WfpAlepFreePeerTokenInformation();
  if ( *(_QWORD *)(a1 + 88) )
    result = WfpAleDereferencePeerInformation();
  if ( *(_QWORD *)a1 )
    result = IpSecAleDestroyExtensibleContext(a1);
  if ( a2 )
    _InterlockedDecrement(&gAleASyncCount);
  return result;
}
