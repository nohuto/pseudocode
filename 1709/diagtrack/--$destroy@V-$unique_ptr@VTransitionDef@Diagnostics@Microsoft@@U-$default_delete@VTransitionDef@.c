/*
 * XREFs of ??$destroy@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXPEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800EC970
 * Callers:
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::TransitionDef_std::default_delete_Microsoft::Diagnostics::TransitionDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::TransitionDef_std::default_delete_Microsoft::Diagnostics::TransitionDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::TransitionDef_std::default_delete_Microsoft::Diagnostics::TransitionDef______::_1_::catch$103 @ 0x1800FA186 (_std--vector_std--unique_ptr_Microsoft--Diagnostics--TransitionDef_std--default_delete_Microsoft.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED8A8 (--1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>(
        __int64 a1,
        Microsoft::Diagnostics::TransitionDef **a2)
{
  Microsoft::Diagnostics::TransitionDef *v2; // rbx

  v2 = *a2;
  if ( *a2 )
  {
    Microsoft::Diagnostics::TransitionDef::~TransitionDef(*a2);
    operator delete(v2);
  }
}
