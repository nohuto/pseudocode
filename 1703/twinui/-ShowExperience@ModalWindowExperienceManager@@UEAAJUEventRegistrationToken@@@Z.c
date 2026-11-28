/*
 * XREFs of ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x180306690
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x180094CB0 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x180308AEC (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18030A41C (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z @ 0x18030BCC8 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrat.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18030CD14 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::ShowExperience(
        ModalWindowExperienceManager *this,
        EventRegistrationToken experienceToken)
{
  ModalExperienceManagerTelemetry *v4; // rax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v5; // rcx
  ModalExperienceManagerTelemetry *v6; // rcx
  ModalWindowExperienceManager *v7; // rsi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  _RTL_CRITICAL_SECTION *p_marshaller; // rdi
  HRESULT ViewInfoByToken; // eax
  ViewInfoAuto *Ptr; // rbx
  HRESULT v13; // eax
  std::shared_ptr<ViewInfoAuto> viewInfo; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  EventRegistrationToken v17; // [rsp+58h] [rbp+10h] BYREF

  v17.value = experienceToken.value;
  v4 = wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
         (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
         lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v5,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v6, L"Showing experience", experienceToken.value);
  }
  v7 = (ModalWindowExperienceManager *)((char *)this - 96);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 96),
         experienceToken) )
  {
    v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)this->m_csViews.m_cs.LockSemaphore + 104LL))(
           this->m_csViews.m_cs.LockSemaphore,
           experienceToken.value);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3FCu,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v8);
    return v9;
  }
  viewInfo = 0LL;
  p_marshaller = (_RTL_CRITICAL_SECTION *)&this->marshaller_;
  EnterCriticalSection(p_marshaller);
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(v7, &v17, &viewInfo);
  v9 = ViewInfoByToken;
  if ( ViewInfoByToken >= 0 )
  {
    Ptr = viewInfo._Ptr;
    if ( viewInfo._Ptr->viewVisiblitySetByCaller )
    {
      if ( viewInfo._Ptr->showViewRequestState >= ViewReadyToShow )
      {
        if ( viewInfo._Ptr->showViewRequestState != ShowViewTriggered )
        {
          viewInfo._Ptr->showViewRequestState = ShowViewTriggered;
          if ( p_marshaller )
            LeaveCriticalSection(p_marshaller);
          v13 = ModalWindowExperienceManager::_ShowView(v7, Ptr);
          v9 = v13;
          if ( v13 >= 0 )
            v9 = 0;
          else
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x411u,
              "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              v13);
          goto LABEL_21;
        }
      }
      else
      {
        viewInfo._Ptr->showViewRequestState = ShowViewRequested;
      }
      v9 = 0;
    }
    else
    {
      v9 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x403u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147418113);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x402u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ViewInfoByToken);
  }
  if ( p_marshaller )
    LeaveCriticalSection(p_marshaller);
LABEL_21:
  if ( viewInfo._Rep )
    std::_Ref_count_base::_Decref(viewInfo._Rep);
  return v9;
}
