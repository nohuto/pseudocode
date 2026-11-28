/*
 * XREFs of _wil::ResultFromException__lambda_d025ee3d22b4a1301d076d9d3e4d7412____::_1_::catch$0 @ 0x180096724
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_d025ee3d22b4a1301d076d9d3e4d7412____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 72) = wil::ResultFromCaughtException(a1);
  return &loc_180069626;
}
