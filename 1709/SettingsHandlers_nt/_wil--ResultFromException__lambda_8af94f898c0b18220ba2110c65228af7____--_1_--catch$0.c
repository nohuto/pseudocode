/*
 * XREFs of _wil::ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7____::_1_::catch$0 @ 0x18013D1C3
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180064548 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_8af94f898c0b18220ba2110c65228af7____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18013D1B8;
}
