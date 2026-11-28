/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_497cdd3be1990e13318bbe793e150545_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180295230
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_497cdd3be1990e13318bbe793e150545_::__lambda_497cdd3be1990e13318bbe793e150545_ @ 0x180294D30 (_lambda_497cdd3be1990e13318bbe793e150545_--__lambda_497cdd3be1990e13318bbe793e150545_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_497cdd3be1990e13318bbe793e150545_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_497cdd3be1990e13318bbe793e150545_::__lambda_497cdd3be1990e13318bbe793e150545_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
