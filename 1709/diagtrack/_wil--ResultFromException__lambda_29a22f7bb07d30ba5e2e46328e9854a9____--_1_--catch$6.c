/*
 * XREFs of _wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9____::_1_::catch$6 @ 0x18009781F
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180032660 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9____::_1_::catch_6(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 96) = wil::ResultFromCaughtException(a1);
  return &loc_180097808;
}
