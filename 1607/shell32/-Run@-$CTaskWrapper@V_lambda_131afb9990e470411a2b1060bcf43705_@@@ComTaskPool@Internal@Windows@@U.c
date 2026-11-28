/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_131afb9990e470411a2b1060bcf43705_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804CCDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z @ 0x1804CD13C (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_131afb9990e470411a2b1060bcf43705_>::Run(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = ShowShellInfrastuctureCriticalFailureDialogWorker(*(_DWORD *)(a1 + 16));
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x98,
      (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
      (const char *)(unsigned int)v1);
}
