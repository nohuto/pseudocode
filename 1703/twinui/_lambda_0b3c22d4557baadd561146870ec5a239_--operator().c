/*
 * XREFs of _lambda_0b3c22d4557baadd561146870ec5a239_::operator() @ 0x1801A9BEC
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_0b3c22d4557baadd561146870ec5a239____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1801AE7B0 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_0b3c22d4557baad.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800302A0 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A689C (--$As@UIActionActivationInfo@Actions@ApplicationModel@Windows@@@-$ComPtr@VCAppointmentHostedWind.c)
 *     ??$GetDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@CResultBase@Internal@Windows@@QEAA?AV?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@12@AEAV?$CBasicResult@E$0A@@12@@Z @ 0x1801A6C18 (--$GetDeferral@V-$CBasicResult@E$0A@@Internal@Windows@@@CResultBase@Internal@Windows@@QEAA-AV-$A.c)
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJPEAPEAVCAppointmentHostedWindowActivationInfo@@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x1801A71CC (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundat.c)
 *     ??$MakeAndInitialize@VCAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVCRemoveAppointmentOperation@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAVCRemoveAppointmentOperation@@@Z @ 0x1801A73FC (--$MakeAndInitialize@VCAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UIActivatedEvent.c)
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801A76D8 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString_PolicyCoTaskM.c)
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801A77C0 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString__ea_1801A77C0.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1801ACC28 (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1801ACC48 (-InternalRelease@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x1801AD070 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 *     ?SetRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801AEC64 (-SetRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV-$AsyncDeferral@V-$.c)
 *     ?_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEAUIActionActivationInfo@Actions@45@@Z @ 0x1801AFA94 (-_ExecuteAppointmentAction@CBrokeredAppointmentsManager@@CAJPEAUIActivatedEventArgs@Activation@A.c)
 *     Template_zq @ 0x1801B0FD8 (Template_zq.c)
 */

__int64 __fastcall lambda_0b3c22d4557baadd561146870ec5a239_::operator()(
        CMemString<CMemString_PolicyCoTaskMem> *result,
        Windows::Internal::CHSTRINGResult *a2)
{
  int v4; // ebx
  bool v5; // zf
  int v6; // eax
  unsigned __int64 v7; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionActivationInfo> spActionInfo; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAsyncInfo> spAsyncInfo; // [rsp+38h] [rbp-18h] BYREF
  Windows::Internal::AsyncDeferral<Windows::Internal::CBasicResult<unsigned char,0> > deferral; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo> spRemoveAppointmentWindowInfo; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CRemoveAppointmentOperation> spRemoveAction; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs> spRemoveArgs; // [rsp+88h] [rbp+38h] BYREF

  spRemoveAppointmentWindowInfo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&spRemoveAppointmentWindowInfo);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect &,enum Windows::UI::Popups::Placement &>(
         &spRemoveAppointmentWindowInfo.ptr_,
         (HWND__ **)&result[6],
         (const Windows::Foundation::Rect *)&result[1],
         (Windows::UI::Popups::Placement *)&result[3]);
  if ( v4 < 0 )
    goto LABEL_14;
  Windows::Internal::CResultBase::GetDeferral<Windows::Internal::CBasicResult<unsigned char,0>>(
    a2,
    (Windows::Internal::AsyncDeferral<Windows::Internal::CHSTRINGResult> *)&deferral,
    a2);
  v4 = CAppointmentHostedWindowActivationInfo::SetRemoveOperationDeferral(spRemoveAppointmentWindowInfo.ptr_, &deferral);
  if ( v4 >= 0 )
  {
    spRemoveAction.ptr_ = 0LL;
    v5 = BYTE4(result[3]._psz) == 0;
    spRemoveArgs.ptr_ = (Windows::ApplicationModel::Activation::IActivatedEventArgs *)spRemoveAppointmentWindowInfo.ptr_;
    if ( v5 )
    {
      Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&spRemoveAction);
      v6 = Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
             &spRemoveAction.ptr_,
             result,
             result + 5,
             (CAppointmentHostedWindowActivationInfo **)&spRemoveArgs);
    }
    else
    {
      Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&spRemoveAction);
      v6 = Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
             &spRemoveAction.ptr_,
             result,
             (Windows::Foundation::DateTime *)&result[4],
             result + 5,
             (CAppointmentHostedWindowActivationInfo **)&spRemoveArgs);
    }
    v4 = v6;
    if ( v6 >= 0 )
    {
      spRemoveArgs.ptr_ = 0LL;
      spAsyncInfo.ptr_ = (IAsyncInfo *)spRemoveAction.ptr_;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spRemoveArgs);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderRemoveAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,CRemoveAppointmentOperation *>(
             &spRemoveArgs.ptr_,
             &spAsyncInfo.ptr_);
      if ( v4 >= 0 )
      {
        spActionInfo.ptr_ = 0LL;
        v4 = Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::As<Windows::ApplicationModel::Actions::IActionActivationInfo>(
               &spRemoveAppointmentWindowInfo,
               (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionActivationInfo> >)&spActionInfo);
        if ( v4 >= 0 )
        {
          spAsyncInfo.ptr_ = a2->_wpAsyncInfo;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAsyncInfo);
          v4 = CBrokeredAppointmentsManager::_ExecuteAppointmentAction(
                 spRemoveArgs.ptr_,
                 L"Windows.AppointmentsProvider.RemoveAppointment",
                 spActionInfo.ptr_);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAsyncInfo);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionInfo);
      }
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spRemoveArgs);
    }
    Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&spRemoveAction);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&deferral._spDeferral);
  if ( v4 < 0 )
  {
LABEL_14:
    CAppointmentHostedWindowActivationInfo::OnWindowDestroyed((CAppointmentHostedWindowActivationInfo *)&spRemoveAppointmentWindowInfo.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo,Microsoft::WRL::Details::Nil>,1,0>);
    if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
      Template_zq(v7, &AppointmentActions_ExecuteActionFailure, L"Windows.AppointmentsProvider.RemoveAppointment", v4);
  }
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&spRemoveAppointmentWindowInfo);
  return 0LL;
}
