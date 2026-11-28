/*
 * XREFs of _wil::ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45____::_1_::catch$0 @ 0x1800D26A9
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180064548 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800D269F;
}
