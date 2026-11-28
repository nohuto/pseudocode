/*
 * XREFs of _wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a____::_1_::catch$0 @ 0x180133156
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C230C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 120) = wil::ResultFromCaughtException(a1);
  return &loc_180133133;
}
