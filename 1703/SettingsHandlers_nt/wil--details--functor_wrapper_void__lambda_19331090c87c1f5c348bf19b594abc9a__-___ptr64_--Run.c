/*
 * XREFs of wil::details::functor_wrapper_void__lambda_19331090c87c1f5c348bf19b594abc9a__&___ptr64_::Run @ 0x180218EB0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c30d14f39c21b1a51818b24fa32dbde8_::operator() @ 0x180215D48 (_lambda_c30d14f39c21b1a51818b24fa32dbde8_--operator().c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_19331090c87c1f5c348bf19b594abc9a______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  **(_QWORD **)(v1 + 112) = *(_QWORD *)lambda_c30d14f39c21b1a51818b24fa32dbde8_::operator()(
                                         v1,
                                         (wil::cloud_store_save_result *)&v3);
  return 0LL;
}
