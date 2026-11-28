/*
 * XREFs of ??1cancellation_token@pplx@@QEAA@XZ @ 0x1803C2334
 * Callers:
 *     _Concurrency::task_void_::task_void___lambda_7770eaa4db02282d7c20dd61c9e4e141____::_1_::dtor$4 @ 0x1803A9BFD (_Concurrency--task_void_--task_void___lambda_7770eaa4db02282d7c20dd61c9e4e141____--_1_--dtor$4.c)
 *     _wil::cloud_store::subscribe_with_id_::_1_::dtor$20 @ 0x1803D69A9 (_wil--cloud_store--subscribe_with_id_--_1_--dtor$20.c)
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1803D053C (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall pplx::cancellation_token::~cancellation_token(pplx::details::_RefCounterBase **this)
{
  pplx::details::_RefCounterBase *v2; // rcx

  v2 = *this;
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *this = 0LL;
}
