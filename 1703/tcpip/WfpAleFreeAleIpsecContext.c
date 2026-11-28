/*
 * XREFs of WfpAleFreeAleIpsecContext @ 0x1C007A2B0
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0148730 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0057AF4 (WfpAlepFreePeerInformation.c)
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C014D6E4 (WfpAlepFreePeerTokenInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C017E488 (IpSecAleDestroyExtensibleContext.c)
 */

__int64 __fastcall WfpAleFreeAleIpsecContext(__int64 a1, char a2)
{
  _QWORD *v2; // rdi
  __int64 result; // rax
  __int64 v6; // rcx

  v2 = (_QWORD *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 104) )
  {
    result = WfpNamedPoolFree(0x52537049u);
    *v2 = 0LL;
    *(_DWORD *)(a1 + 96) = 0;
  }
  if ( *(_QWORD *)(a1 + 80) )
    result = WfpAlepFreePeerTokenInformation(a1 + 80);
  v6 = *(_QWORD *)(a1 + 88);
  if ( v6 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 24), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = (__int64)WfpAlepFreePeerInformation((PSLIST_ENTRY)v6);
  }
  if ( *(_QWORD *)a1 )
    result = IpSecAleDestroyExtensibleContext(a1);
  if ( a2 )
    _InterlockedDecrement(&gAleASyncCount);
  return result;
}
