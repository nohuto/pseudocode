/*
 * XREFs of WfpAleInitializeCredentialTable @ 0x1C007E974
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 * Callees:
 *     WfpCreatePerProcessorLookasideList @ 0x1C007F77C (WfpCreatePerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 */

__int64 WfpAleInitializeCredentialTable()
{
  __int64 PerProcessorLookasideList; // rax
  __int64 v1; // rbx
  __int16 v3; // [rsp+28h] [rbp-20h]

  v3 = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                112LL,
                                1766026305,
                                v3,
                                &credentialInformationPPLookasideList);
  v1 = PerProcessorLookasideList;
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializeCredentialTable");
  return v1;
}
