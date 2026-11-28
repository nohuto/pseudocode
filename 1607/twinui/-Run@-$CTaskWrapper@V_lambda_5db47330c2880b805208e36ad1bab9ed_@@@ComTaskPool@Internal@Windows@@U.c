/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_5db47330c2880b805208e36ad1bab9ed_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180007810
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunSync@V_lambda_2f7390410564f3925259a1243c2ebf60_@@@CreationThreadDispatcher@@QEAAJV_lambda_2f7390410564f3925259a1243c2ebf60_@@@Z @ 0x18000745C (--$RunSync@V_lambda_2f7390410564f3925259a1243c2ebf60_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 *     _lambda_2f7390410564f3925259a1243c2ebf60_::_lambda_2f7390410564f3925259a1243c2ebf60_ @ 0x180007980 (_lambda_2f7390410564f3925259a1243c2ebf60_--_lambda_2f7390410564f3925259a1243c2ebf60_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5db47330c2880b805208e36ad1bab9ed_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = (_QWORD *)lambda_2f7390410564f3925259a1243c2ebf60_::_lambda_2f7390410564f3925259a1243c2ebf60_(v4, a1 + 16);
  return CreationThreadDispatcher::RunSync<_lambda_2f7390410564f3925259a1243c2ebf60_>(v1, v2);
}
