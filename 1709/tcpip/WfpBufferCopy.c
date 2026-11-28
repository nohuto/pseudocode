/*
 * XREFs of WfpBufferCopy @ 0x1C0164BC0
 * Callers:
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0142A48 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpAleDuplicateAleIpsecContext @ 0x1C014B7D4 (WfpAleDuplicateAleIpsecContext.c)
 *     IPSecAddOutboundSa @ 0x1C0228AA8 (IPSecAddOutboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C0229300 (IPSecCreateLarvalInboundSa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C022B3E8 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C02367A0 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCopyKeyModuleBlob @ 0x1C02375D4 (IPSecCopyKeyModuleBlob.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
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
