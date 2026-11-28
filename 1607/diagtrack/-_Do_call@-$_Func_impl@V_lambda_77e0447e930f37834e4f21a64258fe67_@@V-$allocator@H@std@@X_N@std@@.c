/*
 * XREFs of ?_Do_call@?$_Func_impl@V_lambda_77e0447e930f37834e4f21a64258fe67_@@V?$allocator@H@std@@X_N@std@@EEAAX$$QEA_N@Z @ 0x1800BCF40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall std::_Func_impl<_lambda_77e0447e930f37834e4f21a64258fe67_,std::allocator<int>,void,bool>::_Do_call(
        __int64 a1,
        _BYTE *a2)
{
  if ( *a2 )
    wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 8) + 72LL), a2);
}
