/*
 * XREFs of WfpBufferCopy @ 0x1C014E0C4
 * Callers:
 *     WfpAleDuplicateAleIpsecContext @ 0x1C013A8A4 (WfpAleDuplicateAleIpsecContext.c)
 *     IPSecAddOutboundSa @ 0x1C01F55B0 (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C01F5D50 (IPSecCreateLarvalInboundSa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C01F7A78 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C01FD354 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C01FE088 (IPSecCopyKeyModuleBlob.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall WfpBufferCopy(void *Src, SIZE_T NumberOfBytes, ULONG Tag, void **a4)
{
  __int64 v4; // rbx
  __int64 v8; // rax

  v4 = 0LL;
  *a4 = 0LL;
  if ( NumberOfBytes )
  {
    v8 = WfpPoolAllocNonPaged(NumberOfBytes, Tag, a4);
    v4 = v8;
    if ( v8 )
      WfpReportError(v8, (int)"WfpBufferCopy");
    else
      memmove(*a4, Src, NumberOfBytes);
  }
  return v4;
}
