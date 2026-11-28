/*
 * XREFs of ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationToken@@@Z @ 0x180303890
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18030A354 (-_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV-$shared_ptr@UViewInfoAuto@@.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x18030BC54 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::GetExistingExperienceForOwnerWindow(
        ModalWindowExperienceManager *this,
        unsigned int parentWindowInstanceID,
        EventRegistrationToken *pExperienceToken)
{
  ModalWindowExperienceManager *v6; // rbp
  HRESULT v7; // eax
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *p_marshaller; // rbx
  HRESULT ViewInfoByOwnerWindow; // eax
  unsigned int v12; // edi
  std::shared_ptr<ViewInfoAuto> viewInfo; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (ModalWindowExperienceManager *)((char *)this - 96);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 96),
         parentWindowInstanceID) )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, EventRegistrationToken *))(*(_QWORD *)this->m_csViews.m_cs.LockSemaphore
                                                                             + 96LL))(
           this->m_csViews.m_cs.LockSemaphore,
           parentWindowInstanceID,
           pExperienceToken);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3E9u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v7);
    return v8;
  }
  else
  {
    viewInfo = 0LL;
    p_marshaller = (_RTL_CRITICAL_SECTION *)&this->marshaller_;
    EnterCriticalSection(p_marshaller);
    ViewInfoByOwnerWindow = ModalWindowExperienceManager::_FindViewInfoByOwnerWindow(
                              v6,
                              parentWindowInstanceID,
                              &viewInfo);
    v12 = ViewInfoByOwnerWindow;
    if ( ViewInfoByOwnerWindow >= 0 )
    {
      pExperienceToken->value = (__int64)viewInfo._Ptr->experienceToken;
      if ( p_marshaller )
        LeaveCriticalSection(p_marshaller);
      v12 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3EFu,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        ViewInfoByOwnerWindow);
      if ( p_marshaller )
        LeaveCriticalSection(p_marshaller);
    }
    if ( viewInfo._Rep )
      std::_Ref_count_base::_Decref(viewInfo._Rep);
    return v12;
  }
}
