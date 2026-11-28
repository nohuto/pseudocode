/*
 * XREFs of _wil::ResultFromException__lambda_e3e454e64f547866a930155845711392____::_1_::catch$0 @ 0x180165C3B
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800E95A0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_e3e454e64f547866a930155845711392____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180165C31;
}
