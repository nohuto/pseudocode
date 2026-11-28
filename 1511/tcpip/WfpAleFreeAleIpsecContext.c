/*
 * XREFs of WfpAleFreeAleIpsecContext @ 0x1C0001270
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0140B20 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     WfpAleDereferencePeerInformation @ 0x1C00012FC (WfpAleDereferencePeerInformation.c)
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0144EA0 (WfpAlepFreePeerTokenInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C016B868 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleFreeAleIpsecContext(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 104) )
  {
    result = WfpNamedPoolFree(0x52537049u);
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
