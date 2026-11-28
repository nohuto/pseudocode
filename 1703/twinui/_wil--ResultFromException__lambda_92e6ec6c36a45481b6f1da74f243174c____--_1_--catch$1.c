/*
 * XREFs of _wil::ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c____::_1_::catch$1 @ 0x18014133A
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18018D72C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException();
  return &_LN7_9;
}
