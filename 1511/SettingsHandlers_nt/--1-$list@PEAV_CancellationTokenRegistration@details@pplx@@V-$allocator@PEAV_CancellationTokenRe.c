/*
 * XREFs of ??1?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAA@XZ @ 0x180108BF4
 * Callers:
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x180108DD0 (--1_CancellationTokenState@details@pplx@@UEAA@XZ.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$3 @ 0x180108EF0 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$3.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$4 @ 0x180108F00 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$4.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x180110494 (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 *     _pplx::details::_CancellationTokenState::_Cancel_::_1_::dtor$0 @ 0x180110561 (_pplx--details--_CancellationTokenState--_Cancel_--_1_--dtor$0.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$4 @ 0x1802342F6 (_CWcmListener--CWcmListener_--_1_--dtor$4.c)
 *     _CWcmListener::_CWcmListener_::_1_::dtor$4 @ 0x18023452D (_CWcmListener--_CWcmListener_--_1_--dtor$4.c)
 * Callees:
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ @ 0x1801162B4 (-clear@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTok.c)
 */

void __fastcall std::list<pplx::details::_CancellationTokenRegistration *>::~list<pplx::details::_CancellationTokenRegistration *>(
        void **a1)
{
  std::list<pplx::details::_CancellationTokenRegistration *>::clear();
  operator delete(*a1);
}
