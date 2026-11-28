/*
 * XREFs of _wil::ResultFromException__lambda_6cef8234974f9c4f1709249cb65a90a7____::_1_::catch$6 @ 0x180091F8A
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_6cef8234974f9c4f1709249cb65a90a7____::_1_::catch_6(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 96) = wil::ResultFromCaughtException(a1);
  return &loc_180058F01;
}
