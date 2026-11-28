/*
 * XREFs of _wil::ResultFromException__lambda_58b7faa963a035d501cd05b163c82391____::_1_::catch$0 @ 0x18018CA88
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18018D72C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_58b7faa963a035d501cd05b163c82391____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException();
  return &_LN7_13;
}
