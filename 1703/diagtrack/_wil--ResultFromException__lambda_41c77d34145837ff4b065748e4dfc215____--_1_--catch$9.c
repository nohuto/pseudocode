/*
 * XREFs of _wil::ResultFromException__lambda_41c77d34145837ff4b065748e4dfc215____::_1_::catch$9 @ 0x18016F8C5
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_41c77d34145837ff4b065748e4dfc215____::_1_::catch_9(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 32) = wil::ResultFromCaughtException(a1);
  return &loc_18016F8AD;
}
