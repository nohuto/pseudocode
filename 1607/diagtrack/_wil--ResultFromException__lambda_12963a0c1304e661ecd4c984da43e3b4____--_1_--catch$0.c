/*
 * XREFs of _wil::ResultFromException__lambda_12963a0c1304e661ecd4c984da43e3b4____::_1_::catch$0 @ 0x1800538E6
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_12963a0c1304e661ecd4c984da43e3b4____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 96) = wil::ResultFromCaughtException(a1);
  return &loc_180003651;
}
