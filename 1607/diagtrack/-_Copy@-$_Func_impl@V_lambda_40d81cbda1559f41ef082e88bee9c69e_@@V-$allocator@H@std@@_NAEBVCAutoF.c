/*
 * XREFs of ?_Copy@?$_Func_impl@V_lambda_40d81cbda1559f41ef082e88bee9c69e_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEBAPEAV?$_Func_base@_NAEBVCAutoFindFile@@@2@PEAX@Z @ 0x1800BD280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl<_lambda_40d81cbda1559f41ef082e88bee9c69e_,std::allocator<int>,bool,CAutoFindFile const &>::_Copy(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
  {
    *(_QWORD *)a2 = &std::_Func_impl<_lambda_40d81cbda1559f41ef082e88bee9c69e_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  }
  return a2;
}
