/*
 * XREFs of _wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae____::_1_::catch$0 @ 0x18046F2E8
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1803CA104 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18046F2CC;
}
