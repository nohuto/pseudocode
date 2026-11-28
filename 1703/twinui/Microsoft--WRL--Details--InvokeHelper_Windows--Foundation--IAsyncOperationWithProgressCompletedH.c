/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57__2__1_::InvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57__2__1_ @ 0x1803CC9F4
 * Callers:
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57__2__1___lambda_53be92a041d4818adbf5e6c435934d57___ @ 0x1803CBC48 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Founda_ea_1803CBC48.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57__2__1_::InvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57__2__1_(
        Windows::Management::Deployment::WaitForDeploymentOperation::__l2::<lambda_53be92a041d4818adbf5e6c435934d57> *callback,
        Windows::Management::Deployment::WaitForDeploymentOperation::__l2::<lambda_53be92a041d4818adbf5e6c435934d57> *a2)
{
  Windows::Management::Deployment::WaitForDeploymentOperation::__l2::<lambda_53be92a041d4818adbf5e6c435934d57> v4; // xmm0

  callback->completedEvent = (void *)Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  HIDWORD(callback->completedHandler) = 1;
  callback->completedEvent = (void *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  v4 = *a2;
  callback->completedEvent = (void *)Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationWithProgressCompletedHandler_Windows::Management::Deployment::DeploymentResult_____ptr64_Windows::Management::Deployment::DeploymentProgress___lambda_53be92a041d4818adbf5e6c435934d57__2__1_::_vftable_;
  callback[1] = v4;
}
