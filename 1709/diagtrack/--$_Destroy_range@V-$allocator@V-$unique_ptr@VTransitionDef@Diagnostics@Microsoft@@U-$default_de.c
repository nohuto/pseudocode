/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAXPEAV?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@@Z @ 0x1800EC630
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::unique_ptr_Microsoft::Diagnostics::TransitionDef_std::default_delete_Microsoft::Diagnostics::TransitionDef________ptr64_std::unique_ptr_Microsoft::Diagnostics::TransitionDef_std::default_delete_Microsoft::Diagnostics::TransitionDef________ptr64_std::allocator_std::unique_ptr_Microsoft::Diagnostics::TransitionDef_std::default_delete_Microsoft::Diagnostics::TransitionDef________::_1_::catch$17 @ 0x1800FA060 (_std--_Uninitialized_move_al_unchecked_std--unique_ptr_Microsoft--Diagnostics--TransitionDef_std.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED8A8 (--1TransitionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TransitionDef>>,std::unique_ptr<Microsoft::Diagnostics::TransitionDef> *>(
        Microsoft::Diagnostics::TransitionDef **a1,
        Microsoft::Diagnostics::TransitionDef **a2)
{
  Microsoft::Diagnostics::TransitionDef **v3; // rbx
  Microsoft::Diagnostics::TransitionDef *v4; // rdi

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *v3;
      if ( *v3 )
      {
        Microsoft::Diagnostics::TransitionDef::~TransitionDef(*v3);
        operator delete(v4);
      }
      ++v3;
    }
    while ( v3 != a2 );
  }
}
