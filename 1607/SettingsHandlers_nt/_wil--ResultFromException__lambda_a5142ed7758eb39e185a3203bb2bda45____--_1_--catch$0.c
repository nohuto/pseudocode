/*
 * XREFs of _wil::ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45____::_1_::catch$0 @ 0x1800FF721
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C230C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_a5142ed7758eb39e185a3203bb2bda45____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800FF717;
}
