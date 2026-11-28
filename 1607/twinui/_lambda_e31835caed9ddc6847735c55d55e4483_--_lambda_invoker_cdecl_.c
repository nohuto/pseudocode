/*
 * XREFs of _lambda_e31835caed9ddc6847735c55d55e4483_::_lambda_invoker_cdecl_ @ 0x1801A8120
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ @ 0x180137468 (--R-$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1801A8164 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_e31835caed9ddc6847735c55d55e4483_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        wil::details **a2,
        PTP_WAIT a3)
{
  wil::details::ResetEvent(a2[13], a2);
  wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()((__int64)a2);
  SetThreadpoolWait(a3, a2[13], 0LL);
}
