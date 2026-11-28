/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_fc70e3769c65e5940a5b1d740656535a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030D420
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fc70e3769c65e5940a5b1d740656535a_::__lambda_fc70e3769c65e5940a5b1d740656535a_ @ 0x18030A948 (_lambda_fc70e3769c65e5940a5b1d740656535a_--__lambda_fc70e3769c65e5940a5b1d740656535a_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fc70e3769c65e5940a5b1d740656535a_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_fc70e3769c65e5940a5b1d740656535a_::__lambda_fc70e3769c65e5940a5b1d740656535a_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
