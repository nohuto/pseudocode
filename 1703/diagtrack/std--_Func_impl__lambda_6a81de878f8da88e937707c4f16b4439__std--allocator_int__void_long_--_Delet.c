/*
 * XREFs of std::_Func_impl__lambda_6a81de878f8da88e937707c4f16b4439__std::allocator_int__void_long_::_Delete_this @ 0x1800FAE70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _lambda_6a81de878f8da88e937707c4f16b4439_::__lambda_6a81de878f8da88e937707c4f16b4439_ @ 0x1800F6064 (_lambda_6a81de878f8da88e937707c4f16b4439_--__lambda_6a81de878f8da88e937707c4f16b4439_.c)
 */

void __fastcall std::_Func_impl__lambda_6a81de878f8da88e937707c4f16b4439__std::allocator_int__void_long_::_Delete_this(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = off_18019CC20;
  lambda_6a81de878f8da88e937707c4f16b4439_::__lambda_6a81de878f8da88e937707c4f16b4439_((__int64)(a1 + 8));
  *(_QWORD *)a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x28uLL);
}
