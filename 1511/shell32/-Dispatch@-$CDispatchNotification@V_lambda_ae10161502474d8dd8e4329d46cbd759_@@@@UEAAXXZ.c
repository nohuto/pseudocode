/*
 * XREFs of ?Dispatch@?$CDispatchNotification@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@UEAAXXZ @ 0x1803CE660
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDispatchNotification<_lambda_ae10161502474d8dd8e4329d46cbd759_>::Dispatch(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rsi

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0LL;
  if ( v1 )
    v2 = v1 + 8;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 40) + 24LL))(
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 16),
           *(unsigned int *)(a1 + 20),
           *(unsigned int *)(a1 + 24),
           v2);
}
