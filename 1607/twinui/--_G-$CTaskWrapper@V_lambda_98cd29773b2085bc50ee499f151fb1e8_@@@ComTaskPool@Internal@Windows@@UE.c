/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800CE070
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_98cd29773b2085bc50ee499f151fb1e8_::__lambda_98cd29773b2085bc50ee499f151fb1e8_ @ 0x1800CD870 (_lambda_98cd29773b2085bc50ee499f151fb1e8_--__lambda_98cd29773b2085bc50ee499f151fb1e8_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_98cd29773b2085bc50ee499f151fb1e8_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_98cd29773b2085bc50ee499f151fb1e8_::__lambda_98cd29773b2085bc50ee499f151fb1e8_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
