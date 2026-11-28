/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_b5bb527d85104ddc786c5c5d0c8b24c3_@@@details@wil@@QEAA@XZ @ 0x18007E314
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::CancelTracing_::_1_::dtor$0 @ 0x180055CC2 (_Microsoft--Diagnostics--CTracer--CancelTracing_--_1_--dtor$0.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

int *__fastcall wil::details::ScopeExitFn<_lambda_b5bb527d85104ddc786c5c5d0c8b24c3_>::~ScopeExitFn<_lambda_b5bb527d85104ddc786c5c5d0c8b24c3_>(
        __int64 a1)
{
  int *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    *(_BYTE *)(*(_QWORD *)a1 + 65LL) = 0;
    result = *(int **)(a1 + 8);
    if ( *result < 0 )
      return (int *)Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
                      (__int64)&GUID_NULL,
                      (__int64)&GUID_NULL,
                      0x27u,
                      0x5DCu,
                      *result,
                      3,
                      (__int64)L"CTracer::CancelTracing() failed");
  }
  return result;
}
