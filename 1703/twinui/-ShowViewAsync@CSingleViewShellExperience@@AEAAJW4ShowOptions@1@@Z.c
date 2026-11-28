/*
 * XREFs of ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1800110D0
 * Callers:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004769C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048154 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CD60 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x180010C14 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180010D3C (-ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180010E2C (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180047C50 (-BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180047EC0 (-BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z @ 0x18004812C (-StashPendingShow@CSingleViewShellExperience@@AEAAXW4ShowOptions@1@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::ShowViewAsync(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::ShowOptions options)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 fReady; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> spClientWindowState; // [rsp+58h] [rbp+20h] BYREF

  v4 = CSingleViewShellExperience::WaitForWindowReadyForPresentation(this, options);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x27Eu,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v4);
    return v5;
  }
  else
  {
    CSingleViewShellExperience::BoostDiskIo(this);
    CSingleViewShellExperience::BoostPriority(this, LaunchWithTile);
    CSingleViewShellExperience::StashPendingShow(this, options);
    spClientWindowState.ptr_ = 0LL;
    fReady = 1;
    if ( (int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                &this->_viewWrapper,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&spClientWindowState) >= 0 )
    {
      v6 = spClientWindowState.ptr_->get_ClientWindowReadyForPresentation(spClientWindowState.ptr_, &fReady);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x287u,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v6);
    }
    if ( fReady )
    {
      CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
      CSingleViewShellExperience::ShowView(this, options);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spClientWindowState);
    return 0LL;
  }
}
