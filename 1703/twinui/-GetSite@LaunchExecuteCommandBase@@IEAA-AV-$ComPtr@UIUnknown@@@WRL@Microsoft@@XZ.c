/*
 * XREFs of ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1801D5CC4
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1801B8770 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ @ 0x1801BB800 (-Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ.c)
 *     ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x1801BCA98 (-TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA-AW4DDEContinuationState@Storage@Interna.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000B5E8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@@Z @ 0x180030A8C (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ @ 0x180030B34 (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1801B91D4 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::WRL::ComPtr<IUnknown> *__fastcall LaunchExecuteCommandBase::GetSite(
        LaunchExecuteCommandBase *this,
        Microsoft::WRL::ComPtr<IUnknown> *result)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkSite; // rdi
  HMONITOR__ *v5; // rax
  HWND ForegroundWindow; // rax
  HRESULT v7; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<CLaunchToMonitor> launchTo; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> *v11; // [rsp+58h] [rbp+28h]
  HMONITOR__ *hMonitor; // [rsp+60h] [rbp+30h] BYREF

  v11 = result;
  result->ptr_ = 0LL;
  p_spunkSite = &this->_spunkSite;
  if ( (int)IUnknown_ServiceExists(this->_spunkSite.ptr_, (const _GUID *)&SID_LaunchSourceViewSizePreference) >= 0
    || (int)IUnknown_ServiceExists(p_spunkSite->ptr_, &GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3) >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(result, p_spunkSite);
  }
  else
  {
    if ( this->m_isInvokePointSet )
    {
      v5 = MonitorFromPoint(this->m_invokePoint, 1u);
    }
    else
    {
      ForegroundWindow = GetForegroundWindow();
      v5 = MonitorFromWindow(ForegroundWindow, 1u);
    }
    hMonitor = v5;
    if ( v5 )
    {
      launchTo.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&launchTo);
      v7 = Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
             &launchTo.ptr_,
             &hMonitor);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x150u,
          "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          v7);
        __debugbreak();
      }
      launchTo.ptr_->SetSite(
        &launchTo.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::Nil>,1,1>,
        p_spunkSite->ptr_);
      Microsoft::WRL::ComPtr<IUnknown>::operator=(result, (CPenWorkspaceExperienceManager *)launchTo.ptr_);
      Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&launchTo);
    }
  }
  return result;
}
