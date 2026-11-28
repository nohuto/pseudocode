/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801871D0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b53a559e5c641f492a721fc027d37a6d_::__lambda_b53a559e5c641f492a721fc027d37a6d_ @ 0x180187304 (_lambda_b53a559e5c641f492a721fc027d37a6d_--__lambda_b53a559e5c641f492a721fc027d37a6d_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_30d525971f4d08cd0badaed62f21cd4d_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_b53a559e5c641f492a721fc027d37a6d_::__lambda_b53a559e5c641f492a721fc027d37a6d_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
