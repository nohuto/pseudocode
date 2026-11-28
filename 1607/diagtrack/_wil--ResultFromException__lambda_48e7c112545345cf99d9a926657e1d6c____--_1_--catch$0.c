/*
 * XREFs of _wil::ResultFromException__lambda_48e7c112545345cf99d9a926657e1d6c____::_1_::catch$0 @ 0x1800AED65
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_48e7c112545345cf99d9a926657e1d6c____::_1_::catch_0(
        wil *a1,
        _DWORD *a2,
        unsigned int a3)
{
  a2[16] = wil::ResultFromCaughtException(a1, a2, a3);
  return &loc_1800AED5B;
}
