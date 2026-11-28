/*
 * XREFs of IdpOutboundCorpnetTrafficCalloutClassifyV4 @ 0x1C0217698
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C0216B10 (IdpCalloutClassifyV4.c)
 * Callees:
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 */

__int64 __fastcall IdpOutboundCorpnetTrafficCalloutClassifyV4(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rax

  v1 = 0LL;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 72LL);
  if ( (*(_DWORD *)(v2 + 60) & 8) == 0 )
  {
    v3 = WfpReportAppErrorAsNtStatus(v2, (int)"IdpOutboundCorpnetTrafficCalloutClassifyV4", -1070170112);
    v1 = v3;
    if ( v3 )
      WfpReportError(v3, (int)"IdpOutboundCorpnetTrafficCalloutClassifyV4");
  }
  return v1;
}
