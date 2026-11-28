/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800BC8C8
 * Callers:
 *     _lambda_f35b6e2eed1175a5355c9c0b61a67760_::operator() @ 0x1800BD988 (_lambda_f35b6e2eed1175a5355c9c0b61a67760_--operator().c)
 *     _lambda_2b3018f571a65ef077f0e0038992ee6e_::operator() @ 0x1801D5A90 (_lambda_2b3018f571a65ef077f0e0038992ee6e_--operator().c)
 *     _lambda_a2a358ee27f310bbfdc762cd7a565141_::operator() @ 0x1801D5D44 (_lambda_a2a358ee27f310bbfdc762cd7a565141_--operator().c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180097850 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(void **this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::details::ThreadFailureCallbackHolder *)(this + 4);
  if ( *((_DWORD *)v2 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  if ( *((_BYTE *)this + 24) )
  {
    free(this[2]);
    *((_BYTE *)this + 24) = 0;
  }
  this[2] = 0LL;
}
