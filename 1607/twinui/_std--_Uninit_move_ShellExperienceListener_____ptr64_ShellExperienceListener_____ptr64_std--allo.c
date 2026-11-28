/*
 * XREFs of _std::_Uninit_move_ShellExperienceListener_____ptr64_ShellExperienceListener_____ptr64_std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch$0 @ 0x1801F491E
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x1800C9D74 (--1ShellExperienceListener@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_ShellExperienceListener_____ptr64_ShellExperienceListener_____ptr64_std::allocator_ShellExperienceListener__ShellExperienceListener__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  SizeConversionViewInfo **i; // rbx

  for ( i = *(SizeConversionViewInfo ***)(a2 + 104); i != *(SizeConversionViewInfo ***)(a2 + 96); i += 5 )
    ShellExperienceListener::~ShellExperienceListener(i);
  throw;
}
