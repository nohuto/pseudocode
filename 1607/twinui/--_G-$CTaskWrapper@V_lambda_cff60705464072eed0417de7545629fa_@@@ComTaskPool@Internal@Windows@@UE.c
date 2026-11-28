/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_cff60705464072eed0417de7545629fa_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804BE2D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_cff60705464072eed0417de7545629fa_::__lambda_cff60705464072eed0417de7545629fa_ @ 0x1804BE0BC (_lambda_cff60705464072eed0417de7545629fa_--__lambda_cff60705464072eed0417de7545629fa_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cff60705464072eed0417de7545629fa_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_cff60705464072eed0417de7545629fa_::__lambda_cff60705464072eed0417de7545629fa_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
