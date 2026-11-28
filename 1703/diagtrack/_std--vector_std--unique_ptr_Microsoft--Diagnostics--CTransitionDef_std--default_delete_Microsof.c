/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::CTransitionDef_std::default_delete_Microsoft::Diagnostics::CTransitionDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::CTransitionDef_std::default_delete_Microsoft::Diagnostics::CTransitionDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::CTransitionDef_std::default_delete_Microsoft::Diagnostics::CTransitionDef______::_1_::catch$110 @ 0x180135E8B
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??_GCTransitionDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180124D34 (--_GCTransitionDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::CTransitionDef_std::default_delete_Microsoft::Diagnostics::CTransitionDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::CTransitionDef_std::default_delete_Microsoft::Diagnostics::CTransitionDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::CTransitionDef_std::default_delete_Microsoft::Diagnostics::CTransitionDef______::_1_::catch_110(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx
  Microsoft::Diagnostics::CTransitionDef *v4; // rcx

  v3 = (char *)a2[16];
  v4 = *(Microsoft::Diagnostics::CTransitionDef **)&v3[8 * a2[17]];
  if ( v4 )
    Microsoft::Diagnostics::CTransitionDef::`scalar deleting destructor'(v4);
  std::_Deallocate(v3, a2[14], 8uLL);
  throw;
}
