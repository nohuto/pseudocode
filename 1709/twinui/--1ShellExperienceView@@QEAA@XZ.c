/*
 * XREFs of ??1ShellExperienceView@@QEAA@XZ @ 0x180098C68
 * Callers:
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18000BFB0 (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA-AV-$_V.c)
 *     _lambda_5e100d5dfd174fbe5578e95091130f99_::operator() @ 0x18009893C (_lambda_5e100d5dfd174fbe5578e95091130f99_--operator().c)
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180098A0C (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ @ 0x180098BBC (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ.c)
 *     __lambda_5e100d5dfd174fbe5578e95091130f99_::operator()_::_1_::dtor$1 @ 0x180114088 (__lambda_5e100d5dfd174fbe5578e95091130f99_--operator()_--_1_--dtor$1.c)
 *     _std::_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std::allocator_ShellExperienceView__ShellExperienceView__::_1_::catch$0 @ 0x1801140B5 (_std--_Uninit_move_ShellExperienceView_____ptr64_ShellExperienceView_____ptr64_std--allocator_Sh.c)
 * Callees:
 *     <none>
 */

void __fastcall ShellExperienceView::~ShellExperienceView(ShellExperienceView *this)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx

  WindowsDeleteString(this->_experience.hstr_);
  this->_experience.hstr_ = 0LL;
  ptr = this->_viewWrapper.ptr_;
  if ( this->_viewWrapper.ptr_ )
  {
    this->_viewWrapper.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
