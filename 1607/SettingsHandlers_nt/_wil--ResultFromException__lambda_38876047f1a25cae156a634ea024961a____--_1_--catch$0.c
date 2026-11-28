/*
 * XREFs of _wil::ResultFromException__lambda_38876047f1a25cae156a634ea024961a____::_1_::catch$0 @ 0x1800FF6C5
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C230C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_38876047f1a25cae156a634ea024961a____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800FF6BB;
}
