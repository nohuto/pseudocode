/*
 * XREFs of ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0
 * Callers:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18000E070 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18000EB50 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 *     _lambda_ccd58a5af3934af6274dee5937c4f598_::operator() @ 0x18000F5D0 (_lambda_ccd58a5af3934af6274dee5937c4f598_--operator().c)
 *     _lambda_6a44a64674190f56c0f85edd0cec3fde_::operator() @ 0x18001400C (_lambda_6a44a64674190f56c0f85edd0cec3fde_--operator().c)
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800A1D58 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x180127CCC (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 *     _lambda_6bf554f39e2a1818d5a4a83613f4d705_::operator() @ 0x18019F9DC (_lambda_6bf554f39e2a1818d5a4a83613f4d705_--operator().c)
 *     _lambda_0da2736bdf8a3d8c914f35eacba173de_::operator() @ 0x1801A377C (_lambda_0da2736bdf8a3d8c914f35eacba173de_--operator().c)
 *     ?InternalResumeRT@CAppBarTask@@UEAAJXZ @ 0x1802519D0 (-InternalResumeRT@CAppBarTask@@UEAAJXZ.c)
 *     _lambda_1652958c05d4486f35bd3721a23258a7_::operator() @ 0x180263DB8 (_lambda_1652958c05d4486f35bd3721a23258a7_--operator().c)
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x180264358 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802D377C (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1802E1290 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 *     _lambda_6e512807b7aaedb2e040dc9aceeecb34_::operator() @ 0x180311F54 (_lambda_6e512807b7aaedb2e040dc9aceeecb34_--operator().c)
 *     _lambda_1c0294cfe30184ca392c593963e573a4_::operator() @ 0x1803DA3E4 (_lambda_1c0294cfe30184ca392c593963e573a4_--operator().c)
 *     _lambda_47ce1eee3e1af3055c85255f4efdb1a0_::operator() @ 0x1803DA448 (_lambda_47ce1eee3e1af3055c85255f4efdb1a0_--operator().c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT @ 0x1803E20E0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___--InternalR.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1803FE520 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x1803FEAD0 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803FFCDC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x18040041C (-_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSour.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run @ 0x180409100 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___--Run.c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x1804A71E8 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x18000F330 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 */

void __fastcall CRPCTimeout::CRPCTimeout(CRPCTimeout *this, unsigned int dwTimeout)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  this->_hTimer = 0LL;
  this->_dwThreadId = CurrentThreadId;
  this->_fTimedOut = 0;
  this->_hrCancelEnabled = -2147467259;
  CBaseRPCTimeout::Arm(this, dwTimeout);
}
