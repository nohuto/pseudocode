/*
 * XREFs of _wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a____::_1_::catch$1 @ 0x180341EA4
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18018D72C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 88) = wil::ResultFromCaughtException();
  return &_LN7_97;
}
