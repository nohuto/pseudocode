/*
 * XREFs of ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x180098CA8
 * Callers:
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18000BFB0 (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA-AV-$_V.c)
 *     ??$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperienceView@@PEAU1@0VShellExperienceViewFindByView@@@Z @ 0x18000C058 (--$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperien.c)
 *     _lambda_5e100d5dfd174fbe5578e95091130f99_::operator() @ 0x18009893C (_lambda_5e100d5dfd174fbe5578e95091130f99_--operator().c)
 *     ??$_Uninit_move@PEAUShellExperienceView@@PEAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YAPEAUShellExperienceView@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180098BF0 (--$_Uninit_move@PEAUShellExperienceView@@PEAU1@V-$allocator@UShellExperienceView@@@std@@U1@@std@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

ShellExperienceView *__fastcall ShellExperienceView::operator=(ShellExperienceView *this, ShellExperienceView *other)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rax
  Microsoft::WRL::ComPtr<ITaskService> v7; // [rsp+30h] [rbp+8h] BYREF

  if ( this != other )
  {
    ptr = 0LL;
    if ( &v7 != (Microsoft::WRL::ComPtr<ITaskService> *)other )
    {
      ptr = other->_viewWrapper.ptr_;
      other->_viewWrapper.ptr_ = 0LL;
    }
    v5 = this->_viewWrapper.ptr_;
    this->_viewWrapper.ptr_ = ptr;
    v7.ptr_ = (ITaskService *)v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    WindowsDeleteString(this->_experience.hstr_);
    this->_experience.hstr_ = 0LL;
    this->_experience.hstr_ = other->_experience.hstr_;
    other->_experience.hstr_ = 0LL;
    this->_initializedForDefaultHandler = other->_initializedForDefaultHandler;
  }
  return this;
}
