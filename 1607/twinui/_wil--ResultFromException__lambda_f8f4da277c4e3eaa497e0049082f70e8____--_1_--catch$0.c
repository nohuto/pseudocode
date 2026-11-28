/*
 * XREFs of _wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8____::_1_::catch$0 @ 0x18046F334
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1803CA104 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18046F32A;
}
