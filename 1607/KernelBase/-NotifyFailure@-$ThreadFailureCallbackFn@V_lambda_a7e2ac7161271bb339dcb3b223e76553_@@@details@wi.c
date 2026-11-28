/*
 * XREFs of ?NotifyFailure@?$ThreadFailureCallbackFn@V_lambda_a7e2ac7161271bb339dcb3b223e76553_@@@details@wil@@UEAA_NAEBUFailureInfo@3@@Z @ 0x1800B6B10
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800B6A80 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn<_lambda_a7e2ac7161271bb339dcb3b223e76553_>::NotifyFailure(
        __int64 a1,
        __int64 a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x220,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)*(unsigned int *)(a2 + 4),
    (int)"DeleteWnfStateNameError %ull %ws %ws",
    ***(const char ****)(a1 + 8),
    *(_QWORD *)(**(_QWORD **)(a1 + 16) + 16LL),
    *(_QWORD *)(**(_QWORD **)(a1 + 16) + 24LL));
  return 0;
}
