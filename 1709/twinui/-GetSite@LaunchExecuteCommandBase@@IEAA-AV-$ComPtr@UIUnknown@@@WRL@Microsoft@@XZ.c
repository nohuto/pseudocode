/*
 * XREFs of ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18001A0EC
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019CB0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ @ 0x180198FF0 (-Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ.c)
 *     ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x18019A340 (-TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA-AW4DDEContinuationState@Storage@Interna.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180019174 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x180019370 (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ @ 0x180075D68 (-InternalRelease@-$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchToMonitor@@AEAPEAUHMONITOR__@@@Z @ 0x1800ADBA0 (--$MakeAndInitialize@VCLaunchToMonitor@@V1@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::WRL::ComPtr<IUnknown> *__fastcall LaunchExecuteCommandBase::GetSite(
        LaunchExecuteCommandBase *this,
        Microsoft::WRL::ComPtr<IUnknown> *result)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkSite; // rdi
  HWND ForegroundWindow; // rax
  HMONITOR__ *v6; // rax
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
    goto LABEL_11;
  }
  if ( this->m_isInvokePointSet )
  {
    v6 = MonitorFromPoint(this->m_invokePoint, 1u);
  }
  else
  {
    ForegroundWindow = GetForegroundWindow();
    v6 = MonitorFromWindow(ForegroundWindow, 1u);
  }
  hMonitor = v6;
  if ( v6 )
  {
    launchTo.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&launchTo);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CLaunchToMonitor,CLaunchToMonitor,HMONITOR__ * &>(
           &launchTo.ptr_,
           &hMonitor);
    if ( v7 >= 0 )
    {
      launchTo.ptr_->SetSite(
        &launchTo.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithGITSite>,
        p_spunkSite->ptr_);
      Microsoft::WRL::ComPtr<IUnknown>::operator=(result, launchTo.ptr_);
      Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(&launchTo);
      return result;
    }
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x163u,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      v7);
LABEL_11:
    Microsoft::WRL::ComPtr<IUnknown>::operator=(result, p_spunkSite);
  }
  return result;
}
