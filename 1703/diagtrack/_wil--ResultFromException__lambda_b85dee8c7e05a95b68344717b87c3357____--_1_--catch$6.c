/*
 * XREFs of _wil::ResultFromException__lambda_b85dee8c7e05a95b68344717b87c3357____::_1_::catch$6 @ 0x1800FDEDC
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_b85dee8c7e05a95b68344717b87c3357____::_1_::catch_6(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return &loc_1800FDED2;
}
