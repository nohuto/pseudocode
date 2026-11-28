/*
 * XREFs of wil::details::functor_wrapper_void__lambda_d3b3b80db34c88a7e9285f58bd59d101__&___ptr64_::Run @ 0x180218FE0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d326535aef8468f9630375a8d225ac0b_::operator() @ 0x180215DBC (_lambda_d326535aef8468f9630375a8d225ac0b_--operator().c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_d3b3b80db34c88a7e9285f58bd59d101______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  **(_QWORD **)(v1 + 216) = *(_QWORD *)lambda_d326535aef8468f9630375a8d225ac0b_::operator()(
                                         v1,
                                         (wil::cloud_store_save_result *)&v3);
  return 0LL;
}
