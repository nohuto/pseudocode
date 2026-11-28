/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_ef7de59b871356849767509ee3a2e4d1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180017AA0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ef7de59b871356849767509ee3a2e4d1_::__lambda_ef7de59b871356849767509ee3a2e4d1_ @ 0x180017B50 (_lambda_ef7de59b871356849767509ee3a2e4d1_--__lambda_ef7de59b871356849767509ee3a2e4d1_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ef7de59b871356849767509ee3a2e4d1_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_ef7de59b871356849767509ee3a2e4d1_::__lambda_ef7de59b871356849767509ee3a2e4d1_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
