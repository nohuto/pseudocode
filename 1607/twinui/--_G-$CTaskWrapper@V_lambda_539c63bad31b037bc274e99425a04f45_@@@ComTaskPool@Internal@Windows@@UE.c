/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18040E770
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_539c63bad31b037bc274e99425a04f45_::__lambda_539c63bad31b037bc274e99425a04f45_ @ 0x18040D804 (_lambda_539c63bad31b037bc274e99425a04f45_--__lambda_539c63bad31b037bc274e99425a04f45_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_539c63bad31b037bc274e99425a04f45_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_539c63bad31b037bc274e99425a04f45_::__lambda_539c63bad31b037bc274e99425a04f45_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
