/*
 * XREFs of _wil::ResultFromException__lambda_b53132e814b929880a91df0ac7ac025d____::_1_::catch$0 @ 0x180166224
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CCE0C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_b53132e814b929880a91df0ac7ac025d____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(a1);
  return &loc_1800792AE;
}
