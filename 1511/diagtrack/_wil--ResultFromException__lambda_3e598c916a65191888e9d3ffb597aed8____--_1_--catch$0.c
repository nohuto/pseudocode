/*
 * XREFs of _wil::ResultFromException__lambda_3e598c916a65191888e9d3ffb597aed8____::_1_::catch$0 @ 0x18009350D
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_3e598c916a65191888e9d3ffb597aed8____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180043ABA;
}
