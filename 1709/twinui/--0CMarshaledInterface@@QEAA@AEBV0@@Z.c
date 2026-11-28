/*
 * XREFs of ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18003F008
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_ @ 0x180027FEC (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_--C.c)
 *     _lambda_13c76fda1fdc91edad0341cc6a21f570_::_lambda_13c76fda1fdc91edad0341cc6a21f570_ @ 0x18002815C (_lambda_13c76fda1fdc91edad0341cc6a21f570_--_lambda_13c76fda1fdc91edad0341cc6a21f570_.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___ @ 0x1800DB010 (shell--TaskScheduler--CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___--CSimpleRu.c)
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x1800DF260 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180183220 (-CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSH.c)
 *     ??1CDelayedCallbackActivation@@EEAA@XZ @ 0x18019564C (--1CDelayedCallbackActivation@@EEAA@XZ.c)
 *     ?_OnItemInvoked@CSnapAssistViewController@@AEAAJPEAUIApplicationView@@@Z @ 0x1802F92D0 (-_OnItemInvoked@CSnapAssistViewController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64___lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_ @ 0x18038AA18 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f756e01e7e230.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x180393580 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 *     UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___ @ 0x1803A9AB4 (UIThreadInvoker--InvokeAsync__lambda_4b52c297514503922703149595c959d6___.c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1803AA4D0 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x1803D3B44 (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 *     CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___::CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___ @ 0x1803ECAC0 (CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___--CMultitaskingViewTask.c)
 *     ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803EE154 (-_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geome.c)
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92____Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92____Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_ @ 0x18041451C (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lambda_8c36aea1e.c)
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x180418210 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMarshaledInterface::CMarshaledInterface(CMarshaledInterface *this, const CMarshaledInterface *other)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx

  ptr = other->_spMarshal.ptr_;
  this->_spMarshal.ptr_ = other->_spMarshal.ptr_;
  if ( ptr )
    ptr->AddRef(ptr);
}
