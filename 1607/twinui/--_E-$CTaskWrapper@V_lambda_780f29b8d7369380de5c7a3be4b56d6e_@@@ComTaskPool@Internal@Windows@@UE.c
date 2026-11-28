/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180106180
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_780f29b8d7369380de5c7a3be4b56d6e_::__lambda_780f29b8d7369380de5c7a3be4b56d6e_ @ 0x1801060B4 (_lambda_780f29b8d7369380de5c7a3be4b56d6e_--__lambda_780f29b8d7369380de5c7a3be4b56d6e_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_780f29b8d7369380de5c7a3be4b56d6e_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_780f29b8d7369380de5c7a3be4b56d6e_::__lambda_780f29b8d7369380de5c7a3be4b56d6e_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
