/*
 * XREFs of ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x1800B2CB4
 * Callers:
 *     _lambda_5e100d5dfd174fbe5578e95091130f99_::operator() @ 0x1800B2918 (_lambda_5e100d5dfd174fbe5578e95091130f99_--operator().c)
 *     ??$_Uninit_move@PEAUShellExperienceView@@PEAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YAPEAUShellExperienceView@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B2BB4 (--$_Uninit_move@PEAUShellExperienceView@@PEAU1@V-$allocator@UShellExperienceView@@@std@@U1@@std@.c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800B2C44 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

void __fastcall ShellExperienceView::ShellExperienceView(ShellExperienceView *this, ShellExperienceView *other)
{
  this->_viewWrapper.ptr_ = 0LL;
  this->_experience.hstr_ = 0LL;
  this->_initializedForDefaultHandler = 0;
  ShellExperienceView::operator=(this, other);
}
