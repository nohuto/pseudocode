/*
 * XREFs of _wil::ResultFromException__lambda_46dfb1e3570c74ea1f7023e4a0902675____::_1_::catch$0 @ 0x18043ED4C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1803CA104 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_46dfb1e3570c74ea1f7023e4a0902675____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18043ED42;
}
