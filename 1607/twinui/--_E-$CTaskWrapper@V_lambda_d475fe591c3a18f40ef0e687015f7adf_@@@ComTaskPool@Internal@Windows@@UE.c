/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_d475fe591c3a18f40ef0e687015f7adf_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030D240
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_d475fe591c3a18f40ef0e687015f7adf_::__lambda_d475fe591c3a18f40ef0e687015f7adf_ @ 0x18030A818 (_lambda_d475fe591c3a18f40ef0e687015f7adf_--__lambda_d475fe591c3a18f40ef0e687015f7adf_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d475fe591c3a18f40ef0e687015f7adf_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_d475fe591c3a18f40ef0e687015f7adf_::__lambda_d475fe591c3a18f40ef0e687015f7adf_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
