/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18051B150
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_bc8ae8f0c3698d97519da870b6478cba_::__lambda_bc8ae8f0c3698d97519da870b6478cba_ @ 0x18014F7EC (_lambda_bc8ae8f0c3698d97519da870b6478cba_--__lambda_bc8ae8f0c3698d97519da870b6478cba_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bc8ae8f0c3698d97519da870b6478cba_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_bc8ae8f0c3698d97519da870b6478cba_::__lambda_bc8ae8f0c3698d97519da870b6478cba_((SizeConversionViewInfo **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
