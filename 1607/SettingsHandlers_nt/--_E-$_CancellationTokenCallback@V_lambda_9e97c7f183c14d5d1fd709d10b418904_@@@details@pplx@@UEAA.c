/*
 * XREFs of ??_E?$_CancellationTokenCallback@V_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@details@pplx@@UEAAPEAXI@Z @ 0x180112200
 * Callers:
 *     <none>
 * Callees:
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180121C28 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall pplx::details::_CancellationTokenCallback<_lambda_9e97c7f183c14d5d1fd709d10b418904_>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  pplx::details::_RefCounterBase *v4; // rcx

  v4 = (pplx::details::_RefCounterBase *)a1[5];
  if ( v4 )
    pplx::details::_RefCounterBase::_Release(v4);
  *a1 = &pplx::details::_RefCounterBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
