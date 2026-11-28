/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_ebbf552623c27fa7ef900da5c783ecff_@@@details@wil@@QEAA@XZ @ 0x1800FA724
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::StartTracing_::_1_::dtor$0 @ 0x1800FB40B (_Microsoft--Diagnostics--CTracer--StartTracing_--_1_--dtor$0.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

int *__fastcall wil::details::ScopeExitFn<_lambda_ebbf552623c27fa7ef900da5c783ecff_>::~ScopeExitFn<_lambda_ebbf552623c27fa7ef900da5c783ecff_>(
        __int64 a1)
{
  int *result; // rax
  int v2; // edx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(int **)a1;
    v2 = **(_DWORD **)a1;
    if ( v2 < 0 )
      return (int *)Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
                      *(_QWORD *)(a1 + 8),
                      (__int64)&GUID_NULL,
                      0x25u,
                      0x5DCu,
                      v2,
                      3,
                      (__int64)L"CTracer::StartTracing() failed");
  }
  return result;
}
