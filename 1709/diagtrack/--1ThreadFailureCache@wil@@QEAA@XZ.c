/*
 * XREFs of ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x1800E895C
 * Callers:
 *     _Microsoft::Diagnostics::SyntheticOnFailure::_SyntheticOnFailure_::_1_::dtor$2 @ 0x1800E8946 (_Microsoft--Diagnostics--SyntheticOnFailure--_SyntheticOnFailure_--_1_--dtor$2.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800EC1AC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ThreadFailureCache::~ThreadFailureCache(LPVOID *this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::details::ThreadFailureCallbackHolder *)(this + 21);
  if ( *((_DWORD *)v2 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  wil::details::shared_buffer::reset(this + 19);
}
