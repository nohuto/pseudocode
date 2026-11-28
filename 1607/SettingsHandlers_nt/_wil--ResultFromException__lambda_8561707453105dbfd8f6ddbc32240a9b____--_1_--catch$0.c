/*
 * XREFs of _wil::ResultFromException__lambda_8561707453105dbfd8f6ddbc32240a9b____::_1_::catch$0 @ 0x1800B8970
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C230C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_8561707453105dbfd8f6ddbc32240a9b____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800B8966;
}
