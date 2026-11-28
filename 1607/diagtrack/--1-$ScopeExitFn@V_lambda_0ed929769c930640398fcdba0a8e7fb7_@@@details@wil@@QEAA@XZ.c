/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_0ed929769c930640398fcdba0a8e7fb7_@@@details@wil@@QEAA@XZ @ 0x1800FA688
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::UpdateTraceState_::_1_::dtor$0 @ 0x1800FBB48 (_Microsoft--Diagnostics--CTracer--UpdateTraceState_--_1_--dtor$0.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

int *__fastcall wil::details::ScopeExitFn<_lambda_0ed929769c930640398fcdba0a8e7fb7_>::~ScopeExitFn<_lambda_0ed929769c930640398fcdba0a8e7fb7_>(
        __int64 a1)
{
  int *result; // rax
  int v2; // ecx

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    result = *(int **)a1;
    v2 = **(_DWORD **)a1;
    if ( v2 < 0 )
      return (int *)Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
                      (__int64)&GUID_NULL,
                      (__int64)&GUID_NULL,
                      0x39u,
                      0x5DCu,
                      v2,
                      3,
                      (__int64)L"CTracer::UpdateTrace() failed");
  }
  return result;
}
