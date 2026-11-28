/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800399A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4bd34def60fc0d95429f025c90b410ea_::__lambda_4bd34def60fc0d95429f025c90b410ea_ @ 0x180039A00 (_lambda_4bd34def60fc0d95429f025c90b410ea_--__lambda_4bd34def60fc0d95429f025c90b410ea_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4bd34def60fc0d95429f025c90b410ea_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_4bd34def60fc0d95429f025c90b410ea_::__lambda_4bd34def60fc0d95429f025c90b410ea_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
