/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UINotificationActivationCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1803F3B34
 * Callers:
 *     ??$MakeAndInitialize@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803F3A7C (--$MakeAndInitialize@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@.c)
 *     ??$MakeAndInitialize@VWindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803F515C (--$MakeAndInitialize@VWindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback>(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback> *this)
{
  this->refcount_ = 1;
  this->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INotificationActivationCallback>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
}
