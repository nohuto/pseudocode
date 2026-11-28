/*
 * XREFs of ?_Copy@?$_Func_impl@V_lambda_2867fce4991414563272ca526bb8d7dd_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEBAPEAV?$_Func_base@_NAEBVCAutoFindFile@@@2@PEAX@Z @ 0x1800AA160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl<_lambda_2867fce4991414563272ca526bb8d7dd_,std::allocator<int>,bool,CAutoFindFile const &>::_Copy(
        __int64 a1,
        __int64 a2)
{
  if ( a2 )
  {
    *(_QWORD *)a2 = &std::_Func_impl<_lambda_2867fce4991414563272ca526bb8d7dd_,std::allocator<int>,bool,CAutoFindFile const &>::`vftable';
    *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  }
  return a2;
}
