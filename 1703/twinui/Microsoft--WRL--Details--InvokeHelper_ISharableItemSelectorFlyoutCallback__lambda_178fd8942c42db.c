/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0__1__1_::InvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0__1__1_ @ 0x18040DC68
 * Callers:
 *     Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___ @ 0x18040D570 (Microsoft--WRL--Callback_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c86.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::Details::InvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0__1__1_::InvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0__1__1_(
        SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0> *callback,
        SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0> *a2)
{
  callback->spProxy.ptr_ = (CSafeElementProxy *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  HIDWORD(callback[1].spProxy.ptr_) = 1;
  callback->spProxy.ptr_ = (CSafeElementProxy *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyoutCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  callback[2].spProxy.ptr_ = 0LL;
  if ( &callback[2] != a2 )
  {
    callback[2].spProxy.ptr_ = a2->spProxy.ptr_;
    a2->spProxy.ptr_ = 0LL;
  }
  callback->spProxy.ptr_ = (CSafeElementProxy *)Microsoft::WRL::Details::InvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0__1__1_::_vftable_;
}
