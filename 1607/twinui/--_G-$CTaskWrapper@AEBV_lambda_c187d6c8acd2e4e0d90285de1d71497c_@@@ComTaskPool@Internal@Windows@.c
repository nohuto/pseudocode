/*
 * XREFs of ??_G?$CTaskWrapper@AEBV_lambda_c187d6c8acd2e4e0d90285de1d71497c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18005F9B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_c187d6c8acd2e4e0d90285de1d71497c_::__lambda_c187d6c8acd2e4e0d90285de1d71497c_ @ 0x18005FA80 (_lambda_c187d6c8acd2e4e0d90285de1d71497c_--__lambda_c187d6c8acd2e4e0d90285de1d71497c_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c187d6c8acd2e4e0d90285de1d71497c_ const &>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_c187d6c8acd2e4e0d90285de1d71497c_::__lambda_c187d6c8acd2e4e0d90285de1d71497c_(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
