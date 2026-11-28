/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_56bf2cf466c511de0a79be2a3ec217ef_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18003A630
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_56bf2cf466c511de0a79be2a3ec217ef_::__lambda_56bf2cf466c511de0a79be2a3ec217ef_ @ 0x18003A674 (_lambda_56bf2cf466c511de0a79be2a3ec217ef_--__lambda_56bf2cf466c511de0a79be2a3ec217ef_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_56bf2cf466c511de0a79be2a3ec217ef_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_56bf2cf466c511de0a79be2a3ec217ef_::__lambda_56bf2cf466c511de0a79be2a3ec217ef_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
