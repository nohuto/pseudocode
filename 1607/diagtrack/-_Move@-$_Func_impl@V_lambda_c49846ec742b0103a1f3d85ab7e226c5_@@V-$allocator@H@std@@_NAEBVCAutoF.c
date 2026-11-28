/*
 * XREFs of ?_Move@?$_Func_impl@V_lambda_c49846ec742b0103a1f3d85ab7e226c5_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAAPEAV?$_Func_base@_NAEBVCAutoFindFile@@@2@PEAX@Z @ 0x1800A7950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl<_lambda_c49846ec742b0103a1f3d85ab7e226c5_,std::allocator<int>,bool,CAutoFindFile const &>::_Move(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
  {
    *(_QWORD *)a2 = &std::_Func_impl<_lambda_c49846ec742b0103a1f3d85ab7e226c5_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  }
  return a2;
}
