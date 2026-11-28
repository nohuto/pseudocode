/*
 * XREFs of _std::_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch$0 @ 0x1801FC3BB
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180187700 (--1ShellExperienceView@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  HSTRING *i; // rbx

  for ( i = *(HSTRING **)(a2 + 104); i != *(HSTRING **)(a2 + 96); i += 3 )
    ShellExperienceView::~ShellExperienceView(i);
  throw;
}
