/*
 * XREFs of _wil::ResultFromException__lambda_76b6c22149f3e08314b21333b84530f1____::_1_::catch$0 @ 0x18051BA5F
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1803CA104 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_76b6c22149f3e08314b21333b84530f1____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18051BA54;
}
