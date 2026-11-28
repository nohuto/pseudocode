/*
 * XREFs of ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800B2C44
 * Callers:
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18001623C (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA-AV-$_V.c)
 *     ??$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperienceView@@PEAU1@0VShellExperienceViewFindByView@@@Z @ 0x180017760 (--$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperien.c)
 *     ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x1800B2CB4 (--0ShellExperienceView@@QEAA@$$QEAU0@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

ShellExperienceView *__fastcall ShellExperienceView::operator=(ShellExperienceView *this, ShellExperienceView *other)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // [rsp+30h] [rbp+8h] BYREF

  if ( this != other )
  {
    ptr = 0LL;
    if ( &v7 != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)other )
    {
      ptr = other->_viewWrapper.ptr_;
      other->_viewWrapper.ptr_ = 0LL;
    }
    v5 = this->_viewWrapper.ptr_;
    this->_viewWrapper.ptr_ = ptr;
    v7.ptr_ = (ICallingProcessInfo *)v5;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    WindowsDeleteString(this->_experience.hstr_);
    this->_experience.hstr_ = 0LL;
    this->_experience.hstr_ = other->_experience.hstr_;
    other->_experience.hstr_ = 0LL;
    this->_initializedForDefaultHandler = other->_initializedForDefaultHandler;
  }
  return this;
}
