/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803009A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_::__lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_ @ 0x180300600 (_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_--__lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_::__lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_((SizeConversionViewInfo **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
