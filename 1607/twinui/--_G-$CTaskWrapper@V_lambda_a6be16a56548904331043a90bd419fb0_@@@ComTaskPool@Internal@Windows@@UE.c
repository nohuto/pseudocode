/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_a6be16a56548904331043a90bd419fb0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030D100
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ac20c1d24086b6783c73501fa3f7bef1_::__lambda_ac20c1d24086b6783c73501fa3f7bef1_ @ 0x18030A6E4 (_lambda_ac20c1d24086b6783c73501fa3f7bef1_--__lambda_ac20c1d24086b6783c73501fa3f7bef1_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a6be16a56548904331043a90bd419fb0_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_ac20c1d24086b6783c73501fa3f7bef1_::__lambda_ac20c1d24086b6783c73501fa3f7bef1_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
