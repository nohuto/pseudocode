/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_dd9882eb8b0e636a74efadd60dfc5175_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030D2E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_dd9882eb8b0e636a74efadd60dfc5175_::__lambda_dd9882eb8b0e636a74efadd60dfc5175_ @ 0x18030A8B8 (_lambda_dd9882eb8b0e636a74efadd60dfc5175_--__lambda_dd9882eb8b0e636a74efadd60dfc5175_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_dd9882eb8b0e636a74efadd60dfc5175_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_dd9882eb8b0e636a74efadd60dfc5175_::__lambda_dd9882eb8b0e636a74efadd60dfc5175_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
