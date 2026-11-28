/*
 * XREFs of ??1_CancellationTokenRegistration@details@pplx@@MEAA@XZ @ 0x180018728
 * Callers:
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$0 @ 0x1800FFCD3 (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$0 @ 0x180100358 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$0.c)
 *     _pplx::details::_CancellationTokenCallback__lambda_9e97c7f183c14d5d1fd709d10b418904___::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180100E2B (_pplx--details--_CancellationTokenCallback__lambda_9e97c7f183c14d5d1fd709d10b418904___--_scalar_.c)
 * Callees:
 *     <none>
 */

void __fastcall pplx::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(
        pplx::details::_CancellationTokenRegistration *this)
{
  *(_QWORD *)this = &pplx::details::_RefCounterBase::`vftable';
}
