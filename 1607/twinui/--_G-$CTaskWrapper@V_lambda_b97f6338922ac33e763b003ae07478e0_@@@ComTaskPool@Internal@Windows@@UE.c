/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_b97f6338922ac33e763b003ae07478e0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18000A0D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b97f6338922ac33e763b003ae07478e0_::__lambda_b97f6338922ac33e763b003ae07478e0_ @ 0x18000A3C4 (_lambda_b97f6338922ac33e763b003ae07478e0_--__lambda_b97f6338922ac33e763b003ae07478e0_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b97f6338922ac33e763b003ae07478e0_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_b97f6338922ac33e763b003ae07478e0_::__lambda_b97f6338922ac33e763b003ae07478e0_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
