/*
 * XREFs of ??0?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x1804A33B8
 * Callers:
 *     _lambda_2a98e9185200ed2782615253c0f64b24_::_lambda_2a98e9185200ed2782615253c0f64b24_ @ 0x1802EE09C (_lambda_2a98e9185200ed2782615253c0f64b24_--_lambda_2a98e9185200ed2782615253c0f64b24_.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_2a98e9185200ed2782615253c0f64b24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_::CSimpleRunnableTaskParam__lambda_2a98e9185200ed2782615253c0f64b24__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_ @ 0x1802EE248 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_2a98e9185200ed2782615253c0f64b24__CRefCou.c)
 *     _lambda_2a98e9185200ed2782615253c0f64b24_::operator() @ 0x1802EE674 (_lambda_2a98e9185200ed2782615253c0f64b24_--operator().c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802F6E50 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804351C8 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param_ea_1804351C8.c)
 *     ??0ActivatePresenter@SoftLandingTelemetry@@QEAA@AEBV01@@Z @ 0x1804352A8 (--0ActivatePresenter@SoftLandingTelemetry@@QEAA@AEBV01@@Z.c)
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x18045A290 (-ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z.c)
 *     ??0?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804A3364 (--0-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1804A3488 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows.c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x1804A56E0 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QEAA@XZ @ 0x18004E84C (--0StoredFailureInfo@wil@@QEAA@XZ.c)
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(
        wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> *this,
        const char *contextName)
{
  this->m_State = Created;
  this->m_HasRelatedId = 0;
  this->m_callContext.contextId = 0;
  this->m_callContext.contextMessage = 0LL;
  this->m_callContext.m_ownsMessage = 0;
  this->m_callContext.contextName = contextName;
  this->m_result = 0;
  this->m_stopCountExpected = 1;
  wil::StoredFailureInfo::StoredFailureInfo(&this->m_failure);
  this->m_lock.m_lock.Value = 0LL;
}
