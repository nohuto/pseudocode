/*
 * XREFs of _wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8____::_1_::catch$0 @ 0x180389CDE
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18018D72C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException();
  return &_LN7_98;
}
