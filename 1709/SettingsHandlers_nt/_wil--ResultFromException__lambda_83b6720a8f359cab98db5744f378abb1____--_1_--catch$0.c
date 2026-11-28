/*
 * XREFs of _wil::ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1____::_1_::catch$0 @ 0x18013758E
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180064548 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_83b6720a8f359cab98db5744f378abb1____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180137584;
}
