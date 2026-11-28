/*
 * XREFs of _wil::ResultFromException__lambda_5ce926d4861cc7f362005001f1bdaa93____::_1_::catch$0 @ 0x18011E898
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180064548 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_5ce926d4861cc7f362005001f1bdaa93____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18011E88E;
}
