/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800CF340
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_95a38860529559509a84da1a8c097cac_::__lambda_95a38860529559509a84da1a8c097cac_ @ 0x1800CDEDC (_lambda_95a38860529559509a84da1a8c097cac_--__lambda_95a38860529559509a84da1a8c097cac_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d9c19f0f537a0696ab8de1d57391187a_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_95a38860529559509a84da1a8c097cac_::__lambda_95a38860529559509a84da1a8c097cac_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
