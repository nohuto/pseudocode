/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_08bdecb53d2454d61d2a3b3bfe9078f8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800186A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_08bdecb53d2454d61d2a3b3bfe9078f8_::__lambda_08bdecb53d2454d61d2a3b3bfe9078f8_ @ 0x180018748 (_lambda_08bdecb53d2454d61d2a3b3bfe9078f8_--__lambda_08bdecb53d2454d61d2a3b3bfe9078f8_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_08bdecb53d2454d61d2a3b3bfe9078f8_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_08bdecb53d2454d61d2a3b3bfe9078f8_::__lambda_08bdecb53d2454d61d2a3b3bfe9078f8_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
