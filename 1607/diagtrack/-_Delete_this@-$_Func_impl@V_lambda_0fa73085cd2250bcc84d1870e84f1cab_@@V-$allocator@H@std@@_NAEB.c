/*
 * XREFs of ?_Delete_this@?$_Func_impl@V_lambda_0fa73085cd2250bcc84d1870e84f1cab_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAAX_N@Z @ 0x1800A7980
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Func_impl<_lambda_0fa73085cd2250bcc84d1870e84f1cab_,std::allocator<int>,bool,CAutoFindFile const &>::_Delete_this(
        char *a1,
        char a2)
{
  *(_QWORD *)a1 = &std::_Func_base<bool,std::wstring const &>::`vftable';
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x10uLL);
}
