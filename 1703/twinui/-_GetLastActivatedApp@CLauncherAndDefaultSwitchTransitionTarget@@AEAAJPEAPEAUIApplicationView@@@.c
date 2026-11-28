/*
 * XREFs of ?_GetLastActivatedApp@CLauncherAndDefaultSwitchTransitionTarget@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x1801B4918
 * Callers:
 *     ?PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B4360 (-PrepareTaggingInfoForApp@CLauncherAndDefaultSwitchTransitionTarget@@UEAAJPEAUIAppLayoutOperatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherAndDefaultSwitchTransitionTarget::_GetLastActivatedApp(
        CLauncherAndDefaultSwitchTransitionTarget *this,
        IApplicationView **ppLastActivatedApp)
{
  int Service; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppTransitionTargetManagerSink> spATM; // [rsp+30h] [rbp+8h] BYREF

  *ppLastActivatedApp = 0LL;
  spATM.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spATM);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              (const GUID *const)&SID_AppTransitionManager,
              &GUID_60f78ac1_5edd_4b6d_9d29_b2300ef43343,
              (void **)&spATM.ptr_);
  v5 = Service;
  if ( Service >= 0 )
  {
    Service = spATM.ptr_->GetLastActivatedApp(spATM.ptr_, ppLastActivatedApp);
    v5 = Service;
    if ( Service >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 418;
  }
  else
  {
    v6 = 417;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
    Service);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spATM);
  return v5;
}
