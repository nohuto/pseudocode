/*
 * XREFs of _std::vector_ValueTypePair_std::allocator_ValueTypePair___::emplace_back_ValueTypePair__::_1_::catch$82 @ 0x180189EAD
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_ValueTypePair_std::allocator_ValueTypePair___::emplace_back_ValueTypePair__::_1_::catch_82(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx

  v3 = (char *)a2[17];
  std::wstring::_Tidy_deallocate_only((__int64)&v3[40 * a2[16]]);
  std::_Deallocate(v3, a2[14], 0x28uLL);
  throw;
}
