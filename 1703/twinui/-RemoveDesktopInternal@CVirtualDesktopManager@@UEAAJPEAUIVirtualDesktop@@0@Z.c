/*
 * XREFs of ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180481720
 * Callers:
 *     ?RemoveDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1804815D0 (-RemoveDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180067EC8 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     wil::ScopeExit__lambda_c444b81313c3116974b279e5f62b4e00___ @ 0x18024CE84 (wil--ScopeExit__lambda_c444b81313c3116974b279e5f62b4e00___.c)
 *     ??$Start@$$V@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x180480378 (--$Start@$$V@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@XZ.c)
 *     ??1VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x180480654 (--1VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     _lambda_c444b81313c3116974b279e5f62b4e00_::operator() @ 0x18048071C (_lambda_c444b81313c3116974b279e5f62b4e00_--operator().c)
 *     ?Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0@Z @ 0x18048216C (-Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualD.c)
 *     ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1804834F0 (-SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z @ 0x180483918 (-_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopManager::RemoveDesktopInternal(
        CVirtualDesktopManager *this,
        IVirtualDesktop *pRemove,
        IVirtualDesktop *pFallbackDesktop)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  bool v6; // r14
  IApplicationViewCollection *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // edx
  HRESULT v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // esi
  IObjectArray *v13; // rbx
  HRESULT updated; // eax
  IVirtualDesktop *v15; // r8
  unsigned int v16; // edx
  IVirtualDesktop *pDesktop; // [rsp+30h] [rbp-D0h] BYREF
  IVirtualDesktop *destroyedDesktop; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int cViews; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spViewArray; // [rsp+50h] [rbp-B0h] BYREF
  CVirtualDesktopManager::RemoveDesktopInternal::__l2::<lambda_c444b81313c3116974b279e5f62b4e00> exitFunctor; // [rsp+58h] [rbp-A8h] BYREF
  wil::details::ScopeExitFn<<lambda_c444b81313c3116974b279e5f62b4e00> > destroyFailure; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+90h] [rbp-70h]
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity activity; // [rsp+A0h] [rbp-60h] BYREF
  void *retaddr; // [rsp+218h] [rbp+118h]

  v25 = -2LL;
  destroyedDesktop = pRemove;
  pDesktop = pFallbackDesktop;
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Start<>(
    &activity,
    (__int64)pRemove,
    (bool)pFallbackDesktop);
  v4 = CVirtualDesktopManager::_CheckDesktopRemovalPreconditions(this, destroyedDesktop, pDesktop);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( !this->_spViewCollection.ptr_ )
    {
      v5 = -2147417848;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x180u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        -2147417848);
      goto LABEL_37;
    }
    v6 = (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)destroyedDesktop,
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_spCurrentDesktop.ptr_) != 0;
    spViewArray.ptr_ = 0LL;
    ptr = this->_spViewCollection.ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViewArray);
    v8 = ptr->GetViews(ptr, &spViewArray.ptr_);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 389;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        v8);
LABEL_36:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViewArray);
      goto LABEL_37;
    }
    v8 = this->_spNotifications.ptr_->VirtualDesktopDestroyBegin(
           this->_spNotifications.ptr_,
           destroyedDesktop,
           pDesktop);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 391;
      goto LABEL_9;
    }
    exitFunctor.__this = this;
    exitFunctor.pRemove = &destroyedDesktop;
    exitFunctor.pFallbackDesktop = &pDesktop;
    wil::ScopeExit__lambda_c444b81313c3116974b279e5f62b4e00___(&destroyFailure, &exitFunctor);
    v10 = spViewArray.ptr_->GetCount(spViewArray.ptr_, &cViews);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v12 = 0;
      if ( cViews )
      {
        while ( 1 )
        {
          spView.ptr_ = 0LL;
          v13 = spViewArray.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
          updated = v13->GetAt(v13, v12, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spView.ptr_);
          v5 = updated;
          if ( updated < 0 )
            break;
          if ( this->_spVisibilityPolicy.ptr_->IsVisibleOnlyOnDesktop(
                 this->_spVisibilityPolicy.ptr_,
                 spView.ptr_,
                 destroyedDesktop) )
          {
            updated = this->_spVisibilityPolicy.ptr_->MoveViewToDesktop(
                        this->_spVisibilityPolicy.ptr_,
                        spView.ptr_,
                        pDesktop);
            v5 = updated;
            if ( updated < 0 )
            {
              v16 = 404;
              goto LABEL_24;
            }
            v15 = pDesktop;
            if ( !v6 )
              v15 = this->_spCurrentDesktop.ptr_;
            updated = CVirtualDesktopManager::_UpdateViewVisibility(this, spView.ptr_, v15);
            v5 = updated;
            if ( updated < 0 )
            {
              v16 = 405;
              goto LABEL_24;
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
          if ( ++v12 >= cViews )
            goto LABEL_25;
        }
        v16 = 401;
LABEL_24:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v16,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          updated);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
        goto LABEL_34;
      }
LABEL_25:
      if ( v6 && (v10 = CVirtualDesktopManager::SwitchDesktopInternal(this, pDesktop), v5 = v10, v10 < 0) )
      {
        v11 = 411;
      }
      else
      {
        v10 = this->_spDesktopCollection.ptr_->RemoveVirtualDesktop(this->_spDesktopCollection.ptr_, destroyedDesktop);
        v5 = v10;
        if ( v10 >= 0 )
        {
          destroyFailure.m_shouldRun = 0;
          v10 = this->_spNotifications.ptr_->VirtualDesktopDestroyed(
                  this->_spNotifications.ptr_,
                  destroyedDesktop,
                  pDesktop);
          v5 = v10;
          if ( v10 >= 0 )
          {
            VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Stop(
              &activity,
              destroyedDesktop,
              pDesktop);
            v5 = 0;
LABEL_34:
            if ( destroyFailure.m_shouldRun )
            {
              destroyFailure.m_shouldRun = 0;
              lambda_c444b81313c3116974b279e5f62b4e00_::operator()(&destroyFailure);
            }
            goto LABEL_36;
          }
          v11 = 417;
        }
        else
        {
          v11 = 414;
        }
      }
    }
    else
    {
      v11 = 397;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v10);
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x17Fu,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    v4);
LABEL_37:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::~VirtualDesktopDestroyedActivity(&activity);
  return v5;
}
