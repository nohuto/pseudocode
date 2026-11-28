/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_c70b9dbdfdf4d09230d529d8caf38839_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180511B00
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c70b9dbdfdf4d09230d529d8caf38839_::__lambda_c70b9dbdfdf4d09230d529d8caf38839_ @ 0x1805113A8 (_lambda_c70b9dbdfdf4d09230d529d8caf38839_--__lambda_c70b9dbdfdf4d09230d529d8caf38839_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c70b9dbdfdf4d09230d529d8caf38839_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_c70b9dbdfdf4d09230d529d8caf38839_::__lambda_c70b9dbdfdf4d09230d529d8caf38839_((volatile int **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
