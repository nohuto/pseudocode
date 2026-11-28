/*
 * XREFs of ??1CAppTransitionTagger@@QEAA@XZ @ 0x1801B1130
 * Callers:
 *     ?_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801B2B30 (-_TagApps@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppTransitionTagger::~CAppTransitionTagger(CAppTransitionTagger *this)
{
  if ( this->_spTargetManager.ptr_->GetTaggableTargetCount(this->_spTargetManager.ptr_) )
    this->_spTargetManager.ptr_->ExecuteTag(this->_spTargetManager.ptr_);
  this->_spTargetManager.ptr_->Reset(this->_spTargetManager.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
}
