/*
 * XREFs of __lambda_64c049737fd260493caaa60c41deac2d_::operator()_::_1_::catch$0 @ 0x1804B2279
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1803CA104 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_64c049737fd260493caaa60c41deac2d_::operator()_::_1_::catch_0(wil *a1, __int64 a2)
{
  **(_DWORD **)(*(_QWORD *)(a2 + 112) + 32LL) = wil::ResultFromCaughtException(a1);
  return &loc_1804B2265;
}
