/*
 * XREFs of _wil::ResultFromException__lambda_9f24418183cafac48e81b92e150838c1____::_1_::catch$0 @ 0x1804B8CB8
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CCE0C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_9f24418183cafac48e81b92e150838c1____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(a1);
  return &loc_1804B8CAF;
}
