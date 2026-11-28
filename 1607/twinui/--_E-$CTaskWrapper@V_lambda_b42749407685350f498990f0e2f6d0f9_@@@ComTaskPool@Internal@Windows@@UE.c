/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_b42749407685350f498990f0e2f6d0f9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180060010
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b42749407685350f498990f0e2f6d0f9_::__lambda_b42749407685350f498990f0e2f6d0f9_ @ 0x18005FC94 (_lambda_b42749407685350f498990f0e2f6d0f9_--__lambda_b42749407685350f498990f0e2f6d0f9_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b42749407685350f498990f0e2f6d0f9_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_b42749407685350f498990f0e2f6d0f9_::__lambda_b42749407685350f498990f0e2f6d0f9_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
