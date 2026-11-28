/*
 * XREFs of _wil::ResultFromException__lambda_12b5c5941acaa84c6e6a424e923486f9____::_1_::catch$0 @ 0x1801F9F7B
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1803CA104 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_12b5c5941acaa84c6e6a424e923486f9____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18012ED51;
}
