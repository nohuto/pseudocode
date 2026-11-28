/*
 * XREFs of _std::vector_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_const___std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_const______::emplace_back_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_const_____::_1_::catch$83 @ 0x18010AB97
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_const___std::allocator_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_const______::emplace_back_std::shared_ptr_Microsoft::Diagnostics::CacheTraceInfo_const_____::_1_::catch_83(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx
  std::_Ref_count_base *v4; // rcx

  v3 = (char *)a2[17];
  v4 = *(std::_Ref_count_base **)&v3[16 * a2[16] + 8];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  std::_Deallocate(v3, a2[14], 0x10uLL);
  throw;
}
