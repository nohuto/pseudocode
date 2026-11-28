/*
 * XREFs of ?CreateDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180447220
 * Callers:
 *     ?CreateDesktopW@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x1804473A0 (-CreateDesktopW@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x180446EE0 (--1VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?StartActivity@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ @ 0x180448478 (-StartActivity@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ.c)
 *     ?Stop@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x1804487A8 (-Stop@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDes.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualDesktopManager::CreateDesktopInternal(
        CVirtualDesktopManager *this,
        IVirtualDesktop **ppNewDesktop,
        bool a3)
{
  unsigned int v5; // ebx
  IVirtualDesktopCollection *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  IVirtualDesktop *v9; // rax
  Microsoft::WRL::ComPtr<IVirtualDesktop> spCreatedDesktop; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+28h] [rbp-D8h]
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity activity; // [rsp+30h] [rbp-D0h] BYREF
  void *retaddr; // [rsp+198h] [rbp+98h]

  v12 = -2LL;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "VirtualDesktopCreatedActivity",
    a3);
  activity.__vftable = (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity_vtbl *)VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::`vftable';
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::StartActivity(&activity);
  if ( ppNewDesktop )
    *ppNewDesktop = 0LL;
  if ( !this->_cSuspensions )
  {
    spCreatedDesktop.ptr_ = 0LL;
    ptr = this->_spDesktopCollection.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spCreatedDesktop);
    v7 = ptr->AddVirtualDesktop(ptr, &spCreatedDesktop.ptr_);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = this->_spNotifications.ptr_->VirtualDesktopCreated(this->_spNotifications.ptr_, spCreatedDesktop.ptr_);
      v5 = v7;
      if ( v7 >= 0 )
      {
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::Stop(
          &activity,
          spCreatedDesktop.ptr_,
          this->_spDesktopCollection.ptr_);
        if ( ppNewDesktop )
        {
          v9 = spCreatedDesktop.ptr_;
          spCreatedDesktop.ptr_ = 0LL;
          *ppNewDesktop = v9;
        }
        v5 = 0;
        goto LABEL_13;
      }
      v8 = 271;
    }
    else
    {
      v8 = 270;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v7);
LABEL_13:
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spCreatedDesktop);
    goto LABEL_14;
  }
  v5 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x10Bu,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    -2147019873);
LABEL_14:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::~VirtualDesktopCreatedActivity(&activity);
  return v5;
}
