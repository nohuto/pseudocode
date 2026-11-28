/*
 * XREFs of ??1ShellExperienceView@@QEAA@XZ @ 0x1800B2C1C
 * Callers:
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18001623C (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA-AV-$_V.c)
 *     _lambda_5e100d5dfd174fbe5578e95091130f99_::operator() @ 0x1800B2918 (_lambda_5e100d5dfd174fbe5578e95091130f99_--operator().c)
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x1800B29D0 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ @ 0x1800B2B80 (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ.c)
 *     __lambda_5e100d5dfd174fbe5578e95091130f99_::operator()_::_1_::dtor$1 @ 0x180140A8B (__lambda_5e100d5dfd174fbe5578e95091130f99_--operator()_--_1_--dtor$1.c)
 *     _std::_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch$0 @ 0x180140AB8 (_std--_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std--allocator_Sh.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceView::~ShellExperienceView(ShellExperienceView *this)
{
  WindowsDeleteString(this->_experience.hstr_);
  this->_experience.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this);
}
