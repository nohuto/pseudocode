/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804B4EC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_3a83f108c6f5576e1e6a9adad3059b59_::__lambda_3a83f108c6f5576e1e6a9adad3059b59_ @ 0x1804B467C (_lambda_3a83f108c6f5576e1e6a9adad3059b59_--__lambda_3a83f108c6f5576e1e6a9adad3059b59_.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3a83f108c6f5576e1e6a9adad3059b59_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_3a83f108c6f5576e1e6a9adad3059b59_::__lambda_3a83f108c6f5576e1e6a9adad3059b59_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
