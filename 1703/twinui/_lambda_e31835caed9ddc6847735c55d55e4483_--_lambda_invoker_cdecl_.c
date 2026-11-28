/*
 * XREFs of _lambda_e31835caed9ddc6847735c55d55e4483_::_lambda_invoker_cdecl_ @ 0x1800FBE00
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ @ 0x1800A333C (--R-$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800FBE3C (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_e31835caed9ddc6847735c55d55e4483_::_lambda_invoker_cdecl_(
        _TP_CALLBACK_INSTANCE *__p1,
        wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *context,
        _TP_WAIT *pThreadPoolWait,
        int __p4)
{
  wil::details::ResetEvent(context[1]._Space._Pfn[0]);
  wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(context);
  SetThreadpoolWait(pThreadPoolWait, context[1]._Space._Pfn[0], 0LL);
}
