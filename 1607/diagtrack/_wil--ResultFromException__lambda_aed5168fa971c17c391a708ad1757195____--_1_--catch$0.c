/*
 * XREFs of _wil::ResultFromException__lambda_aed5168fa971c17c391a708ad1757195____::_1_::catch$0 @ 0x180053A2F
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_aed5168fa971c17c391a708ad1757195____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180003C79;
}
