/*
 * XREFs of _wil::ResultFromException__lambda_8ace0bcc657bf4e4003058fb92f0194e____::_1_::catch$0 @ 0x180091F5B
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_8ace0bcc657bf4e4003058fb92f0194e____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180058E91;
}
