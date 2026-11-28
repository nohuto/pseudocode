/*
 * XREFs of __lambda_751341b423e19cb2620ad3677ac2d76b_::operator()_::_1_::catch$0 @ 0x18013D4C5
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18018D72C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_751341b423e19cb2620ad3677ac2d76b_::operator()_::_1_::catch_0(__int64 a1, __int64 a2)
{
  **(_DWORD **)(*(_QWORD *)(a2 + 40) + 16LL) = wil::ResultFromCaughtException();
  return &_LN9_2;
}
