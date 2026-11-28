/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_fce0a0994e2fccac5f3876b283263a06_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18001CEC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_fce0a0994e2fccac5f3876b283263a06_::__lambda_fce0a0994e2fccac5f3876b283263a06_ @ 0x18001D0DC (_lambda_fce0a0994e2fccac5f3876b283263a06_--__lambda_fce0a0994e2fccac5f3876b283263a06_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fce0a0994e2fccac5f3876b283263a06_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_fce0a0994e2fccac5f3876b283263a06_::__lambda_fce0a0994e2fccac5f3876b283263a06_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
