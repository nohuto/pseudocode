/*
 * XREFs of _wil::ResultFromException__lambda_3043d65a86a61ff5e5c34bcd0ab20c3f____::_1_::catch$0 @ 0x180091FAD
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_3043d65a86a61ff5e5c34bcd0ab20c3f____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180058F21;
}
