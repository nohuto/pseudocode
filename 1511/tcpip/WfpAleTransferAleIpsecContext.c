/*
 * XREFs of WfpAleTransferAleIpsecContext @ 0x1C013AD44
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00532F0 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     WfpAleDereferencePeerInformation @ 0x1C00012FC (WfpAleDereferencePeerInformation.c)
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0144EA0 (WfpAlepFreePeerTokenInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C016B868 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleTransferAleIpsecContext(__int64 a1, __int64 a2)
{
  PVOID *v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax

  v4 = (PVOID *)(a2 + 104);
  if ( *v4 )
  {
    WfpNamedPoolFree(0x52537049u, v4);
    *(_DWORD *)(a2 + 96) = 0;
  }
  if ( *(_QWORD *)(a1 + 104) )
  {
    *(_OWORD *)(a2 + 96) = *(_OWORD *)(a1 + 96);
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_DWORD *)(a1 + 96) = 0;
  }
  v5 = *(_QWORD *)(a2 + 88);
  if ( v5 )
    WfpAleDereferencePeerInformation(v5);
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 88);
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( *(_QWORD *)(a2 + 80) )
    WfpAlepFreePeerTokenInformation(a2 + 80);
  result = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a2 + 80) = result;
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( *(_QWORD *)a2 )
    result = IpSecAleDestroyExtensibleContext(a2);
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 48);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a1 + 64);
  *(_QWORD *)a1 = 0LL;
  return result;
}
