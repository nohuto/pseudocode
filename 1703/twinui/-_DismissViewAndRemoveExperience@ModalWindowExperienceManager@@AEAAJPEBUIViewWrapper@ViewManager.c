/*
 * XREFs of ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180309DCC
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18030B640 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$TraceDebugExperiencMsg@AEAY0BI@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BI@$$CBGAEA_J@Z @ 0x1802FF528 (--$TraceDebugExperiencMsg@AEAY0BI@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BI@$$CBGAE.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x180309C78 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?_ExtractViewInfoForView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18030A25C (-_ExtractViewInfoForView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
        ModalWindowExperienceManager *this,
        const Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pView)
{
  wil::critical_section *p_m_csViews; // rdi
  HRESULT v5; // eax
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v6; // rcx
  unsigned int v7; // ebx
  ViewInfoAuto *Ptr; // rbx
  HRESULT v9; // eax
  std::shared_ptr<ViewInfoAuto> viewInfo; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  viewInfo = 0LL;
  p_m_csViews = &this->m_csViews;
  EnterCriticalSection(&this->m_csViews.m_cs);
  v5 = ModalWindowExperienceManager::_ExtractViewInfoForView(this, pView, &viewInfo);
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( p_m_csViews )
      LeaveCriticalSection(&p_m_csViews->m_cs);
    Ptr = viewInfo._Ptr;
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[24],__int64 &>(
      v6,
      (unsigned __int64 *)&viewInfo._Ptr->experienceToken);
    v9 = ModalWindowExperienceManager::_DismissView(this, Ptr);
    v7 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x6FAu,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6F7u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v5);
    if ( p_m_csViews )
      LeaveCriticalSection(&p_m_csViews->m_cs);
  }
  if ( viewInfo._Rep )
    std::_Ref_count_base::_Decref(viewInfo._Rep);
  return v7;
}
