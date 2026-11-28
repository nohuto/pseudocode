/*
 * XREFs of ??1?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAA@XZ @ 0x18012C5D4
 * Callers:
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$3 @ 0x18012C88C (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$3.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$4 @ 0x18012C89C (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$4.c)
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$0 @ 0x180131DD0 (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$0.c)
 * Callees:
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ @ 0x1801364E0 (-clear@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTok.c)
 */

void __fastcall std::list<pplx::details::_CancellationTokenRegistration *>::~list<pplx::details::_CancellationTokenRegistration *>(
        void **a1)
{
  std::list<pplx::details::_CancellationTokenRegistration *>::clear();
  operator delete(*a1);
}
