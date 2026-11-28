/*
 * XREFs of WPP_SF_sq @ 0x1C016B64C
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01F31F8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C01F3A24 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sq(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v5; // r8
  __int64 v6; // r8
  const char *v7; // rcx
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = "NULL";
  if ( a4 )
    v7 = a4;
  return pfnWppTraceMessage(a1, 43LL, &WPP_c84a7f17386b3c8ee951d538cd7b1892_Traceguids, a2, v7, v6, va, 8LL, 0LL);
}
