/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180475360
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_319e580b8c8fe99d3abe75e08ddebadc_::__lambda_319e580b8c8fe99d3abe75e08ddebadc_ @ 0x18047AD28 (_lambda_319e580b8c8fe99d3abe75e08ddebadc_--__lambda_319e580b8c8fe99d3abe75e08ddebadc_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7c0dbebcf8d9109fc3825079753ae60e_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_319e580b8c8fe99d3abe75e08ddebadc_::__lambda_319e580b8c8fe99d3abe75e08ddebadc_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
