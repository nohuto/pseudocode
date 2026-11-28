/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_f46f9a56bbb4479dec5c593822765b97_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804B4FA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f46f9a56bbb4479dec5c593822765b97_::__lambda_f46f9a56bbb4479dec5c593822765b97_ @ 0x1804B4758 (_lambda_f46f9a56bbb4479dec5c593822765b97_--__lambda_f46f9a56bbb4479dec5c593822765b97_.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f46f9a56bbb4479dec5c593822765b97_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_f46f9a56bbb4479dec5c593822765b97_::__lambda_f46f9a56bbb4479dec5c593822765b97_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
