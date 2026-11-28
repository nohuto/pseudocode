/*
 * XREFs of _wil::ResultFromException__lambda_dc91fc03eb1358c968efd92c430c132a____::_1_::catch$0 @ 0x180163DA1
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CCE0C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_dc91fc03eb1358c968efd92c430c132a____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180012DA8;
}
