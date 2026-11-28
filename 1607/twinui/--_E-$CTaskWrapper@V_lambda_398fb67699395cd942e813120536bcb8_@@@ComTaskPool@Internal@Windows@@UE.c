/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801A65F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_398fb67699395cd942e813120536bcb8_::__lambda_398fb67699395cd942e813120536bcb8_ @ 0x1801A6764 (_lambda_398fb67699395cd942e813120536bcb8_--__lambda_398fb67699395cd942e813120536bcb8_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_398fb67699395cd942e813120536bcb8_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_398fb67699395cd942e813120536bcb8_::__lambda_398fb67699395cd942e813120536bcb8_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
