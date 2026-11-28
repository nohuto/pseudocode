/*
 * XREFs of WfpAleTransferAleIpsecContext @ 0x1C014326C
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008A610 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014E75C (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014F884 (WfpAleDereferencePeerInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0178718 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleTransferAleIpsecContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 104) )
  {
    WfpNamedPoolFree(0x52537049u, (PVOID *)(a2 + 104));
    *(_QWORD *)(a2 + 104) = 0LL;
    *(_DWORD *)(a2 + 96) = 0;
    *(_OWORD *)(a2 + 96) = *(_OWORD *)(a1 + 96);
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_DWORD *)(a1 + 96) = 0;
  }
  v5 = *(_QWORD *)(a2 + 88);
  if ( v5 )
    WfpAleDereferencePeerInformation(v5, a2, a3);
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
