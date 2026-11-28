/*
 * XREFs of _wil::ResultFromException__lambda_aa575dbd8058c0996afea98c27a8b097____::_1_::catch$4 @ 0x1800FDE64
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_aa575dbd8058c0996afea98c27a8b097____::_1_::catch_4(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800FDE5A;
}
