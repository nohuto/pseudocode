/*
 * XREFs of _wil::ResultFromException__lambda_c9fdd1e98224f87559fde6ae4bdee19b____::_1_::catch$9 @ 0x180177C49
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180032660 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_c9fdd1e98224f87559fde6ae4bdee19b____::_1_::catch_9(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 32) = wil::ResultFromCaughtException(a1);
  return &loc_180177C31;
}
