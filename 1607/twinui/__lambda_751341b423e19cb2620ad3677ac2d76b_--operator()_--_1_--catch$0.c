/*
 * XREFs of __lambda_751341b423e19cb2620ad3677ac2d76b_::operator()_::_1_::catch$0 @ 0x1801F79A2
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1803CA104 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_751341b423e19cb2620ad3677ac2d76b_::operator()_::_1_::catch_0(wil *a1, __int64 a2)
{
  **(_DWORD **)(*(_QWORD *)(a2 + 40) + 16LL) = wil::ResultFromCaughtException(a1);
  return &loc_1801091A7;
}
