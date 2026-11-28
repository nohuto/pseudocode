/*
 * XREFs of wil::details::functor_wrapper_void__lambda_c6a908540e9cbe91a9f69fb173a8ad20__&___ptr64_::Run @ 0x180325CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180325BD4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@wil@@CAX.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_c6a908540e9cbe91a9f69fb173a8ad20______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  __int64 v3; // r8
  int *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  v1 = *(_QWORD *)(a1 + 8);
  v2 = LookupHandlerInStateRepository(
         **(_QWORD **)(v1 + 8),
         L"DesktopPreviewHandler",
         *(_QWORD *)(v1 + 16),
         **(_QWORD **)(v1 + 24),
         0LL);
  v4 = *(int **)v1;
  **(_DWORD **)v1 = v2;
  **(_DWORD **)(v1 + 32) = 1;
  if ( **(int **)v1 >= 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsageToService((__int64)v4, 0LL, v3);
    LOBYTE(v5) = 1;
    wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsageToService(v6, v5, v7);
    **(_DWORD **)(v1 + 32) = 2;
  }
  return 0LL;
}
