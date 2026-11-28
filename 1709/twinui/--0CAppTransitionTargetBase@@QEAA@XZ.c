/*
 * XREFs of ??0CAppTransitionTargetBase@@QEAA@XZ @ 0x180191EF4
 * Callers:
 *     ??$MakeAndInitialize@VCAppArrangementSingleTransitionTarget@@UITaggableTarget@@AEAPEBUAnimationPassState@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUITaggableTarget@@AEAPEBUAnimationPassState@@AEAK@Z @ 0x180191D5C (--$MakeAndInitialize@VCAppArrangementSingleTransitionTarget@@UITaggableTarget@@AEAPEBUAnimationP.c)
 *     ??$MakeAndInitialize@VCLauncherAndDefaultSwitchTransitionTarget@@UITaggableTarget@@AEAPEBUAnimationPassState@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUITaggableTarget@@AEAPEBUAnimationPassState@@AEAK@Z @ 0x180191E30 (--$MakeAndInitialize@VCLauncherAndDefaultSwitchTransitionTarget@@UITaggableTarget@@AEAPEBUAnimat.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppTransitionTargetBase::CAppTransitionTargetBase(CAppTransitionTargetBase *this)
{
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ITaggableTarget,CWRLObjectWithSite>::ITaggableTarget::IUnknown::__vftable = (CAppTransitionTargetBase_vtbl *)Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>::`vftable';
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite>_vtbl *)CWRLObjectWithSite::`vftable';
  this->_spunkSite.ptr_ = 0LL;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ITaggableTarget,CWRLObjectWithSite>::ITaggableTarget::IUnknown::__vftable = (CAppTransitionTargetBase_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaggableTarget,CWRLObjectWithSite>::`vftable'{for `ITaggableTarget'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite>_vtbl *)CLauncherAndDefaultSwitchTransitionTarget::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite>'};
  this->refcount_ = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ITaggableTarget,CWRLObjectWithSite>::ITaggableTarget::IUnknown::__vftable = (CAppTransitionTargetBase_vtbl *)CAppTransitionTargetBase::`vftable'{for `ITaggableTarget'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ITaggableTarget,CWRLObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite>_vtbl *)CLauncherAndDefaultSwitchTransitionTarget::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite>'};
  *(_QWORD *)&this->_transitionInfo.target = 4095LL;
  this->_transitionInfo.dwExcludeTargetMask = 0;
  this->_transitionInfo.hwndApp = 0LL;
  this->_transitionInfo.hwndExclude = 0LL;
  *(_QWORD *)&this->_transitionInfo.rcBeginSource.left = 0LL;
  *(_QWORD *)&this->_transitionInfo.rcBeginSource.right = 0LL;
  *(_QWORD *)&this->_transitionInfo.rcBeginDest.left = 0LL;
  *(_QWORD *)&this->_transitionInfo.rcBeginDest.right = 0LL;
  *(_QWORD *)&this->_transitionInfo.rcEndSource.left = 0LL;
  *(_QWORD *)&this->_transitionInfo.rcEndSource.right = 0LL;
  *(_QWORD *)&this->_transitionInfo.rcEndDest.left = 0LL;
  *(_QWORD *)&this->_transitionInfo.rcEndDest.right = 0LL;
  *(_QWORD *)&this->_state.rcWorkArea.left = 0LL;
  *(_QWORD *)&this->_state.rcWorkArea.right = 0LL;
  this->_state.atType = Invalid;
  *(_WORD *)&this->_state.fHasForegroundRudeWindow = 0;
  this->_state.fNeedAnimation = 1;
  *(_QWORD *)&this->_state.aastType = 0LL;
  *(_QWORD *)&this->_rcLayoutOld.left = 0LL;
  *(_QWORD *)&this->_rcLayoutOld.right = 0LL;
  *(_QWORD *)&this->_rcLayoutNew.left = 0LL;
  *(_QWORD *)&this->_rcLayoutNew.right = 0LL;
  *(_QWORD *)&this->_rcWindowOld.left = 0LL;
  *(_QWORD *)&this->_rcWindowOld.right = 0LL;
  *(_QWORD *)&this->_rcWindowNew.left = 0LL;
  *(_QWORD *)&this->_rcWindowNew.right = 0LL;
  *(_QWORD *)&this->_rcTempAppVisualLayout.left = 0LL;
  *(_QWORD *)&this->_rcTempAppVisualLayout.right = 0LL;
  *(_QWORD *)&this->_rcTempAppVisualWindow.left = 0LL;
  *(_QWORD *)&this->_rcTempAppVisualWindow.right = 0LL;
}
