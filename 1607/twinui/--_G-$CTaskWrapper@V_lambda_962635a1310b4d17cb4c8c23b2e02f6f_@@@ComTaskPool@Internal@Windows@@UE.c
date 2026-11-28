/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_962635a1310b4d17cb4c8c23b2e02f6f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180511AB0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_962635a1310b4d17cb4c8c23b2e02f6f_::__lambda_962635a1310b4d17cb4c8c23b2e02f6f_ @ 0x18051135C (_lambda_962635a1310b4d17cb4c8c23b2e02f6f_--__lambda_962635a1310b4d17cb4c8c23b2e02f6f_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_962635a1310b4d17cb4c8c23b2e02f6f_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_962635a1310b4d17cb4c8c23b2e02f6f_::__lambda_962635a1310b4d17cb4c8c23b2e02f6f_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
