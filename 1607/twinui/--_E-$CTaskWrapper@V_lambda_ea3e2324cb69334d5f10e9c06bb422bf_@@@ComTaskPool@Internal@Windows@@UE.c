/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_ea3e2324cb69334d5f10e9c06bb422bf_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18054B5A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ea3e2324cb69334d5f10e9c06bb422bf_::__lambda_ea3e2324cb69334d5f10e9c06bb422bf_ @ 0x18054B474 (_lambda_ea3e2324cb69334d5f10e9c06bb422bf_--__lambda_ea3e2324cb69334d5f10e9c06bb422bf_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ea3e2324cb69334d5f10e9c06bb422bf_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_ea3e2324cb69334d5f10e9c06bb422bf_::__lambda_ea3e2324cb69334d5f10e9c06bb422bf_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
