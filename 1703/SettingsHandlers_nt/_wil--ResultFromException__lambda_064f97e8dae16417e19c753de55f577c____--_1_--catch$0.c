/*
 * XREFs of _wil::ResultFromException__lambda_064f97e8dae16417e19c753de55f577c____::_1_::catch$0 @ 0x1800F47C5
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800E95A0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_064f97e8dae16417e19c753de55f577c____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return &loc_1800F47BA;
}
