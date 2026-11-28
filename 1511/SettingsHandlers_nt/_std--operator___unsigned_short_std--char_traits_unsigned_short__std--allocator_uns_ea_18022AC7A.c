/*
 * XREFs of _std::operator___unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::catch$0 @ 0x18022AC7A
 * Callers:
 *     <none>
 * Callees:
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x18022C580 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall std::operator___unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  LOBYTE(a3) = 1;
  std::basic_ios<unsigned short>::setstate(*(_QWORD *)(a2 + 112) + *(int *)(**(_QWORD **)(a2 + 112) + 4LL), 4LL, a3);
  return &loc_18022AC27;
}
