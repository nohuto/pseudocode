/*
 * XREFs of _wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf____::_1_::catch$0 @ 0x180202558
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18018D72C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException();
  return &_LN7_16;
}
