/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_81ba5af4621cc8b50470da6eed93ab58_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030D060
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_81ba5af4621cc8b50470da6eed93ab58_::__lambda_81ba5af4621cc8b50470da6eed93ab58_ @ 0x18030A614 (_lambda_81ba5af4621cc8b50470da6eed93ab58_--__lambda_81ba5af4621cc8b50470da6eed93ab58_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_81ba5af4621cc8b50470da6eed93ab58_>::`scalar deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  char v3; // bl

  v3 = (char)a2;
  lambda_81ba5af4621cc8b50470da6eed93ab58_::__lambda_81ba5af4621cc8b50470da6eed93ab58_((__int64 *)(a1 + 16), a2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
