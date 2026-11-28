/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_6175e87fa178b2ae2c0b636abea7d3fd_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800C9560
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6175e87fa178b2ae2c0b636abea7d3fd_::__lambda_6175e87fa178b2ae2c0b636abea7d3fd_ @ 0x1800C977C (_lambda_6175e87fa178b2ae2c0b636abea7d3fd_--__lambda_6175e87fa178b2ae2c0b636abea7d3fd_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6175e87fa178b2ae2c0b636abea7d3fd_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_6175e87fa178b2ae2c0b636abea7d3fd_::__lambda_6175e87fa178b2ae2c0b636abea7d3fd_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
