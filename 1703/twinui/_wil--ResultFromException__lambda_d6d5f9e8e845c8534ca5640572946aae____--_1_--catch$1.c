/*
 * XREFs of _wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae____::_1_::catch$1 @ 0x180389E9A
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18018D72C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 88) = wil::ResultFromCaughtException();
  return &_LN7_100;
}
