/*
 * XREFs of _wil::ResultFromException__lambda_8ac5f15759f18be66480113cd246405b____::_1_::catch$0 @ 0x1801067EE
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_8ac5f15759f18be66480113cd246405b____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 32) = wil::ResultFromCaughtException(a1);
  return &loc_1801067D7;
}
