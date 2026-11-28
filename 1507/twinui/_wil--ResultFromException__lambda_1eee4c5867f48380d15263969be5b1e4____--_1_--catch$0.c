/*
 * XREFs of _wil::ResultFromException__lambda_1eee4c5867f48380d15263969be5b1e4____::_1_::catch$0 @ 0x18016613C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CCE0C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_1eee4c5867f48380d15263969be5b1e4____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(a1);
  return &loc_180078862;
}
