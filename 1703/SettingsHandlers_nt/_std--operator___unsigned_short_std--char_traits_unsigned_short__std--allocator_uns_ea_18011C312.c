/*
 * XREFs of _std::operator___unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::catch$1 @ 0x18011C312
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800EDFDC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall std::operator___unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // r9
  int v4; // edx

  v2 = *(_QWORD *)(a2 + 112);
  v3 = v2 + *(int *)(*(_QWORD *)v2 + 4LL);
  v4 = *(_DWORD *)(v3 + 16) | 4;
  if ( !*(_QWORD *)(v3 + 72) )
    LOBYTE(v4) = *(_BYTE *)(v3 + 16) | 4;
  std::ios_base::clear((std::ios_base *)(v2 + *(int *)(*(_QWORD *)v2 + 4LL)), v4, 1);
  return &loc_18011C2B2;
}
