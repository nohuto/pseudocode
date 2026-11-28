/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_505a8942f2d525dd488b6e92becd0c96_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803366E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::__lambda_505a8942f2d525dd488b6e92becd0c96_ @ 0x180336384 (_lambda_505a8942f2d525dd488b6e92becd0c96_--__lambda_505a8942f2d525dd488b6e92becd0c96_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_505a8942f2d525dd488b6e92becd0c96_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_505a8942f2d525dd488b6e92becd0c96_::__lambda_505a8942f2d525dd488b6e92becd0c96_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
