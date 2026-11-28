/*
 * XREFs of ??1?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAA@XZ @ 0x180248E98
 * Callers:
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$3 @ 0x180100384 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$3.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$4 @ 0x180100394 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$4.c)
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$0 @ 0x180106494 (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$0.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$4 @ 0x180248E40 (_CWcmListener--CWcmListener_--_1_--dtor$4.c)
 *     _CWcmListener::_CWcmListener_::_1_::dtor$4 @ 0x180249055 (_CWcmListener--_CWcmListener_--_1_--dtor$4.c)
 * Callees:
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ @ 0x18024C66C (-clear@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTok.c)
 */

void __fastcall std::list<pplx::details::_CancellationTokenRegistration *>::~list<pplx::details::_CancellationTokenRegistration *>(
        void **a1)
{
  std::list<pplx::details::_CancellationTokenRegistration *>::clear(a1);
  operator delete(*a1);
}
