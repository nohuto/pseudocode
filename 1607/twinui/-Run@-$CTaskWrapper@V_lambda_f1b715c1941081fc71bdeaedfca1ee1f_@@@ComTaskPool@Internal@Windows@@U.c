/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_f1b715c1941081fc71bdeaedfca1ee1f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804A6EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800D5770 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f1b715c1941081fc71bdeaedfca1ee1f_>::Run(
        __int64 a1)
{
  __int64 v1; // rcx
  int v2; // eax
  CPlayToReceiverManager *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CPlayToReceiverManager *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v5 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, CPlayToReceiverManager **))(*(_QWORD *)v1 + 24LL))(
         v1,
         &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
         &v5) >= 0 )
  {
    if ( !v5 )
      return;
    v2 = CPlayToReceiverManager::_Run(v5);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12B,
        (__int64)"shell\\twinui\\playtoreceivermanager\\lib\\playtoreceivermanager.cpp",
        (const char *)(unsigned int)v2);
  }
  v3 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(CPlayToReceiverManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
