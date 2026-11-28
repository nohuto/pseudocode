/*
 * XREFs of _wil::ResultFromException__lambda_6cc4297820e8688b78384d292d23f7aa____::_1_::catch$0 @ 0x1800BAA4C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C5914 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_6cc4297820e8688b78384d292d23f7aa____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(a1);
  return &loc_1800BAA43;
}
