/*
 * XREFs of _wil::ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389____::_1_::catch$0 @ 0x180124183
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C230C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 128) = wil::ResultFromCaughtException(a1);
  return &loc_180124169;
}
