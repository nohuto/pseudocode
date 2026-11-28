/*
 * XREFs of _wil::ResultFromException__lambda_81c7b7afdfc5852540e8c03f5cf08de2____::_1_::catch$0 @ 0x180020119
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180064548 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_81c7b7afdfc5852540e8c03f5cf08de2____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18002010F;
}
