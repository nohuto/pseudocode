/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_5ecc9535661ce46ce975ee30c6bb68d3_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804B4F30
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_5ecc9535661ce46ce975ee30c6bb68d3_::__lambda_5ecc9535661ce46ce975ee30c6bb68d3_ @ 0x1804B46E8 (_lambda_5ecc9535661ce46ce975ee30c6bb68d3_--__lambda_5ecc9535661ce46ce975ee30c6bb68d3_.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5ecc9535661ce46ce975ee30c6bb68d3_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_5ecc9535661ce46ce975ee30c6bb68d3_::__lambda_5ecc9535661ce46ce975ee30c6bb68d3_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
