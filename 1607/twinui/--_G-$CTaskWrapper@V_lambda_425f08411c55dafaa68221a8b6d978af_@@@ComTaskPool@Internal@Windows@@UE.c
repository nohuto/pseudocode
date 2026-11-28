/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_425f08411c55dafaa68221a8b6d978af_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180060740
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_425f08411c55dafaa68221a8b6d978af_::__lambda_425f08411c55dafaa68221a8b6d978af_ @ 0x180060818 (_lambda_425f08411c55dafaa68221a8b6d978af_--__lambda_425f08411c55dafaa68221a8b6d978af_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_425f08411c55dafaa68221a8b6d978af_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_425f08411c55dafaa68221a8b6d978af_::__lambda_425f08411c55dafaa68221a8b6d978af_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
