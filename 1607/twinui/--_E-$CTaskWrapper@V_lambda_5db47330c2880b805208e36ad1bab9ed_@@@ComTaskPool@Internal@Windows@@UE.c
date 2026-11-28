/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_5db47330c2880b805208e36ad1bab9ed_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180007760
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5db47330c2880b805208e36ad1bab9ed_::__lambda_5db47330c2880b805208e36ad1bab9ed_ @ 0x180007950 (_lambda_5db47330c2880b805208e36ad1bab9ed_--__lambda_5db47330c2880b805208e36ad1bab9ed_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5db47330c2880b805208e36ad1bab9ed_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_5db47330c2880b805208e36ad1bab9ed_::__lambda_5db47330c2880b805208e36ad1bab9ed_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
