/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_e0d58b8f0c4a06bb5f616f152b037bf7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180301570
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z @ 0x18030016C (-ComputeEnterpriseIdForSelection@@YAJAEBVAgileRef@WRL@Microsoft@@PEAXPEAPEAG@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e0d58b8f0c4a06bb5f616f152b037bf7_>::Run(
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
      (void *)0x397,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
      (const char *)(unsigned int)v1);
}
