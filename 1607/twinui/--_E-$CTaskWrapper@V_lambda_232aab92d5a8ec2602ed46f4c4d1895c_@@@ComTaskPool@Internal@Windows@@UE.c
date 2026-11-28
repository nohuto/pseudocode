/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_232aab92d5a8ec2602ed46f4c4d1895c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18042C5A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_232aab92d5a8ec2602ed46f4c4d1895c_::__lambda_232aab92d5a8ec2602ed46f4c4d1895c_ @ 0x18042C56C (_lambda_232aab92d5a8ec2602ed46f4c4d1895c_--__lambda_232aab92d5a8ec2602ed46f4c4d1895c_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_232aab92d5a8ec2602ed46f4c4d1895c_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_232aab92d5a8ec2602ed46f4c4d1895c_::__lambda_232aab92d5a8ec2602ed46f4c4d1895c_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
