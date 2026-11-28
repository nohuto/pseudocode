/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_15d9a8d806fdf05803cf5028c93957d3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18029BF30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z @ 0x18029A658 (-ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_15d9a8d806fdf05803cf5028c93957d3_>::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = ComputeEnterpriseIdForSelection(
         (const struct Microsoft::WRL::AgileRef *)(a1 + 16),
         *(void **)(a1 + 24),
         *(unsigned __int16 ***)(a1 + 32));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      931LL,
      (__int64)"shell\\shell32\\fsdata.cpp",
      (const char *)(unsigned int)v1);
}
