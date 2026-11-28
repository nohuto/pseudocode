/*
 * XREFs of _wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af____::_1_::catch$4 @ 0x180097938
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180032660 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af____::_1_::catch_4(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18009792E;
}
