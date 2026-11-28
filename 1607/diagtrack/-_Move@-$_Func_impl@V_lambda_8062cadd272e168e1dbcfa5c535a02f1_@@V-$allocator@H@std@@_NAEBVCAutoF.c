/*
 * XREFs of ?_Move@?$_Func_impl@V_lambda_8062cadd272e168e1dbcfa5c535a02f1_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAAPEAV?$_Func_base@_NAEBVCAutoFindFile@@@2@PEAX@Z @ 0x1800A7920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl<_lambda_8062cadd272e168e1dbcfa5c535a02f1_,std::allocator<int>,bool,CAutoFindFile const &>::_Move(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
  {
    *(_QWORD *)a2 = &std::_Func_impl<_lambda_8062cadd272e168e1dbcfa5c535a02f1_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  }
  return a2;
}
