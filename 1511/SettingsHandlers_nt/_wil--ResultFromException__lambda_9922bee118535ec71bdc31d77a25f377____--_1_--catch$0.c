/*
 * XREFs of _wil::ResultFromException__lambda_9922bee118535ec71bdc31d77a25f377____::_1_::catch$0 @ 0x180116F38
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C5914 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_9922bee118535ec71bdc31d77a25f377____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(a1);
  return &loc_180116F2F;
}
