/*
 * XREFs of ?_Move@?$_Func_impl@V_lambda_bde7f66da787af644b06ac5dae7e6eac_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAAPEAV?$_Func_base@_NAEBVCAutoFindFile@@@2@PEAX@Z @ 0x1800AA190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl<_lambda_bde7f66da787af644b06ac5dae7e6eac_,std::allocator<int>,bool,CAutoFindFile const &>::_Move(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
  {
    *(_QWORD *)a2 = &std::_Func_impl<_lambda_bde7f66da787af644b06ac5dae7e6eac_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  }
  return a2;
}
