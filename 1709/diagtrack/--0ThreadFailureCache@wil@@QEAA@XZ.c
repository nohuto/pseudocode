/*
 * XREFs of ??0ThreadFailureCache@wil@@QEAA@XZ @ 0x1800E8650
 * Callers:
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x1800E85D8 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@.c)
 * Callees:
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180004850 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     memset @ 0x1800069D4 (memset.c)
 */

wil::ThreadFailureCache *__fastcall wil::ThreadFailureCache::ThreadFailureCache(wil::ThreadFailureCache *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  _DWORD *Local; // rcx

  *(_QWORD *)this = &wil::ThreadFailureCache::`vftable';
  *((_QWORD *)this + 19) = 0LL;
  v2 = (_QWORD *)((char *)this + 8);
  v2[19] = 0LL;
  memset(v2, 0, 0x90uLL);
  v4 = (_QWORD *)((char *)this + 168);
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 22) = this;
  if ( wil::details::g_pThreadFailureCallbacks )
    Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v3, 1);
  else
    Local = 0LL;
  *v4 = Local;
  if ( Local )
  {
    *((_QWORD *)this + 23) = *(_QWORD *)Local;
    *(_QWORD *)Local = v4;
    *((_DWORD *)this + 48) = GetCurrentThreadId();
  }
  return this;
}
