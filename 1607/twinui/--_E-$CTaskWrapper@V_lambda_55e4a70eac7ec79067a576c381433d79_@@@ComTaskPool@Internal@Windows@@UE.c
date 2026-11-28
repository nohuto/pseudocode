/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18002A550
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x18002A518 (_lambda_55e4a70eac7ec79067a576c381433d79_--__lambda_55e4a70eac7ec79067a576c381433d79_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_55e4a70eac7ec79067a576c381433d79_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
