/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180026F10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::__lambda_edfa64e7fb3d03b5f25cf7418bfe84da_ @ 0x180026F9C (_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_--__lambda_edfa64e7fb3d03b5f25cf7418bfe84da_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_edfa64e7fb3d03b5f25cf7418bfe84da_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_edfa64e7fb3d03b5f25cf7418bfe84da_::__lambda_edfa64e7fb3d03b5f25cf7418bfe84da_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
