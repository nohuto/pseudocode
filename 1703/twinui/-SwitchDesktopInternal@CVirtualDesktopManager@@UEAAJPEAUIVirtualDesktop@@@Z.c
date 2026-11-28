/*
 * XREFs of ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1804834F0
 * Callers:
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180481720 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?SwitchDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180483470 (-SwitchDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180067EC8 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x180075E8C (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x1804803A8 (--$Start@$$V@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@XZ.c)
 *     ??1VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x18048067C (--1VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?Stop@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0@Z @ 0x180482454 (-Stop@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDe.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopManager::SwitchDesktopInternal(
        CVirtualDesktopManager *this,
        IVirtualDesktop *pDesktop,
        bool a3)
{
  unsigned int v5; // edi
  unsigned int v6; // edx
  IAppLayoutItem **p_spCurrentDesktop; // r15
  IApplicationViewCollection *ptr; // rbx
  HRESULT v9; // eax
  HRESULT v10; // ebx
  unsigned int v11; // edx
  unsigned int v12; // r14d
  IObjectArray *v13; // rbx
  HRESULT updated; // eax
  unsigned int v15; // edx
  IAppLayoutItem *v16; // rbx
  HRESULT v17; // eax
  HRESULT v18; // eax
  HRESULT v19; // eax
  IAppLayoutItem *cViews; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spViewArray; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> v23; // [rsp+48h] [rbp-C0h] BYREF
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  activity.__vftable = (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity_vtbl *)-2LL;
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::Start<>(
    (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity *)&activity.m_callbackHolder,
    (__int64)pDesktop,
    a3);
  v5 = 0;
  if ( !this->_cSuspensions )
  {
    if ( !this->_spDesktopCollection.ptr_->ContainsVirtualDesktop(this->_spDesktopCollection.ptr_, pDesktop) )
    {
      v5 = -2147024809;
      v6 = 225;
      goto LABEL_7;
    }
    if ( !this->_spViewCollection.ptr_ )
    {
      v5 = -2147417848;
      v6 = 226;
      goto LABEL_7;
    }
    p_spCurrentDesktop = (IAppLayoutItem **)&this->_spCurrentDesktop;
    if ( (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pDesktop,
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_spCurrentDesktop.ptr_) )
      goto LABEL_31;
    v23.ptr_ = 0LL;
    ptr = this->_spViewCollection.ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
    v9 = ptr->GetViews(ptr, &v23.ptr_);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v9 = v23.ptr_->GetCount(v23.ptr_, (unsigned int *)&spViewArray);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v12 = 0;
        if ( !LODWORD(spViewArray.ptr_) )
        {
LABEL_23:
          v16 = *p_spCurrentDesktop;
          cViews = *p_spCurrentDesktop;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&cViews);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&this->_spCurrentDesktop, (IAppLayoutItem *)pDesktop);
          v17 = this->_spForegroundPolicy.ptr_->DesktopChanged(
                  this->_spForegroundPolicy.ptr_,
                  (IVirtualDesktop *)*p_spCurrentDesktop);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xF5u,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              v17);
          v18 = this->_spPersistence.ptr_->CurrentVirtualDesktopChanged(
                  this->_spPersistence.ptr_,
                  (IVirtualDesktop *)*p_spCurrentDesktop);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xF6u,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              v18);
          v19 = this->_spNotifications.ptr_->CurrentVirtualDesktopChanged(
                  this->_spNotifications.ptr_,
                  (IVirtualDesktop *)v16,
                  (IVirtualDesktop *)*p_spCurrentDesktop);
          if ( v19 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xF7u,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              v19);
          VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::Stop(
            (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity *)&activity.m_callbackHolder,
            (IVirtualDesktop *)v16,
            (IVirtualDesktop *)*p_spCurrentDesktop);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&cViews);
          goto LABEL_30;
        }
        while ( 1 )
        {
          cViews = 0LL;
          v13 = v23.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cViews);
          updated = v13->GetAt(v13, v12, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&cViews);
          v10 = updated;
          if ( updated < 0 )
            break;
          updated = CVirtualDesktopManager::_UpdateViewVisibility(this, (IApplicationView *)cViews, pDesktop);
          v10 = updated;
          if ( updated < 0 )
          {
            v15 = 238;
            goto LABEL_21;
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cViews);
          if ( ++v12 >= LODWORD(spViewArray.ptr_) )
            goto LABEL_23;
        }
        v15 = 237;
LABEL_21:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v15,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          updated);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cViews);
LABEL_22:
        v5 = v10;
LABEL_30:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
        goto LABEL_31;
      }
      v11 = 233;
    }
    else
    {
      v11 = 230;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v9);
    goto LABEL_22;
  }
  v5 = -2147019873;
  v6 = 224;
LABEL_7:
  wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v5);
LABEL_31:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::~VirtualDesktopSwitchedActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity *)&activity.m_callbackHolder);
  return v5;
}
