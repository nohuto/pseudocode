/*
 * XREFs of _lambda_6a81de878f8da88e937707c4f16b4439_::__lambda_6a81de878f8da88e937707c4f16b4439_ @ 0x1800F6064
 * Callers:
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_6a81de878f8da88e937707c4f16b4439__void_ @ 0x1800F5BB8 (std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_6a81de878f8da88e937707c4.c)
 *     std::_Func_impl__lambda_6a81de878f8da88e937707c4f16b4439__std::allocator_int__void_long_::_Delete_this @ 0x1800FAE70 (std--_Func_impl__lambda_6a81de878f8da88e937707c4f16b4439__std--allocator_int__void_long_--_Delet.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_6a81de878f8da88e937707c4f16b4439_::__lambda_6a81de878f8da88e937707c4f16b4439_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
