/*
 * XREFs of wil::details::functor_wrapper_void__lambda_5ccc4e50b7f92689249b2a059d489016__&___ptr64_::Run @ 0x1800E95F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::operator() @ 0x1800E51DC (_lambda_19f67257f2da6a5eff6c3528e1a2b1d7_--operator().c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_5ccc4e50b7f92689249b2a059d489016______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  **(_QWORD **)(v1 + 104) = *(_QWORD *)lambda_19f67257f2da6a5eff6c3528e1a2b1d7_::operator()(
                                         v1,
                                         (wil::cloud_store_save_result *)&v3);
  return 0LL;
}
