/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@wil@@QEAA@XZ @ 0x18007E2BC
 * Callers:
 *     _Microsoft::Diagnostics::CTracer::InitializeWpr_::_1_::dtor$0 @ 0x180055C6B (_Microsoft--Diagnostics--CTracer--InitializeWpr_--_1_--dtor$0.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 */

int *__fastcall wil::details::ScopeExitFn<_lambda_cd1978c066bdf4604cb1827c94dead99_>::~ScopeExitFn<_lambda_cd1978c066bdf4604cb1827c94dead99_>(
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
                      0x24u,
                      0x5DCu,
                      v2,
                      3,
                      (__int64)L"CTracer::Initialize() failed");
  }
  return result;
}
