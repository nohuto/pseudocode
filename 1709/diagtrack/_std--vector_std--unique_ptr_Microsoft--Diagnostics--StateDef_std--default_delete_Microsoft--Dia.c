/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef______::_1_::catch$114 @ 0x1800F50E6
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??_GStateDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800EDA94 (--_GStateDef@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::StateDef_std::default_delete_Microsoft::Diagnostics::StateDef______::_1_::catch_114(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx
  Microsoft::Diagnostics::StateDef *v4; // rcx

  v3 = (char *)a2[16];
  v4 = *(Microsoft::Diagnostics::StateDef **)&v3[8 * a2[17]];
  if ( v4 )
    Microsoft::Diagnostics::StateDef::`scalar deleting destructor'(v4);
  std::_Deallocate(v3, a2[14], 8uLL);
  throw;
}
