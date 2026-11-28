/*
 * XREFs of ?CreateDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180480960
 * Callers:
 *     ?CreateDesktopW@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180480AC0 (-CreateDesktopW@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x180480348 (--$Start@$$V@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@XZ.c)
 *     ??1VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x18048062C (--1VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?Stop@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x180481E6C (-Stop@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDes.c)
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
  Microsoft::WRL::ComPtr<IVirtualDesktop> spCreatedDesktop; // [rsp+20h] [rbp-168h] BYREF
  __int64 v12; // [rsp+28h] [rbp-160h]
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  v12 = -2LL;
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::Start<>(&activity, (__int64)ppNewDesktop, a3);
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
      v8 = 267;
    }
    else
    {
      v8 = 266;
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
    0x107u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    -2147019873);
LABEL_14:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::~VirtualDesktopCreatedActivity(&activity);
  return v5;
}
