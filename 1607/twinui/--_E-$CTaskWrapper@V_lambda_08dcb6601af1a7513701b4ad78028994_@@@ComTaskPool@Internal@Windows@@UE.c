/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_08dcb6601af1a7513701b4ad78028994_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18030CF20
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::__lambda_08dcb6601af1a7513701b4ad78028994_ @ 0x18030A500 (_lambda_08dcb6601af1a7513701b4ad78028994_--__lambda_08dcb6601af1a7513701b4ad78028994_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_08dcb6601af1a7513701b4ad78028994_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_08dcb6601af1a7513701b4ad78028994_::__lambda_08dcb6601af1a7513701b4ad78028994_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
