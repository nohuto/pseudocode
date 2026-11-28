/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_d41cd3da712365a90d1acc496f35bd89_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800CBD30
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8c88eeafb0d3728f4af3bca946258bc6_::__lambda_8c88eeafb0d3728f4af3bca946258bc6_ @ 0x1800CBDF4 (_lambda_8c88eeafb0d3728f4af3bca946258bc6_--__lambda_8c88eeafb0d3728f4af3bca946258bc6_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d41cd3da712365a90d1acc496f35bd89_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_8c88eeafb0d3728f4af3bca946258bc6_::__lambda_8c88eeafb0d3728f4af3bca946258bc6_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
