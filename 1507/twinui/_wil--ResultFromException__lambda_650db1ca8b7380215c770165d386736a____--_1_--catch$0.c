/*
 * XREFs of _wil::ResultFromException__lambda_650db1ca8b7380215c770165d386736a____::_1_::catch$0 @ 0x1803E1F3C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CCE0C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_650db1ca8b7380215c770165d386736a____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(a1);
  return &loc_1803E1F33;
}
