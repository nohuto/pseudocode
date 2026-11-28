/*
 * XREFs of ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x180302A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1803094C0 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18030A41C (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z @ 0x18030BCC8 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::ChangeModalExperienceProperties(
        ModalWindowExperienceManager *this,
        EventRegistrationToken experienceToken,
        Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *pCustomizationProperties)
{
  ModalWindowExperienceManager *v6; // rsi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *p_marshaller; // rbx
  HRESULT ViewInfoByToken; // eax
  unsigned int v12; // edi
  HRESULT v13; // eax
  std::shared_ptr<ViewInfoAuto> viewInfo; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  EventRegistrationToken v16; // [rsp+68h] [rbp+10h] BYREF

  v16.value = experienceToken.value;
  v6 = (ModalWindowExperienceManager *)((char *)this - 96);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 96),
         experienceToken) )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)this->m_csViews.m_cs.LockSemaphore + 72LL))(
           this->m_csViews.m_cs.LockSemaphore,
           experienceToken.value,
           pCustomizationProperties);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x38Cu,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v7);
    return v8;
  }
  else
  {
    viewInfo = 0LL;
    p_marshaller = (_RTL_CRITICAL_SECTION *)&this->marshaller_;
    EnterCriticalSection((LPCRITICAL_SECTION)&this->marshaller_);
    ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(v6, &v16, &viewInfo);
    v12 = ViewInfoByToken;
    if ( ViewInfoByToken >= 0 )
    {
      if ( p_marshaller )
        LeaveCriticalSection(p_marshaller);
      v13 = ModalWindowExperienceManager::_ChangeExperiencePropertiesForView(
              v6,
              viewInfo._Ptr,
              pCustomizationProperties,
              0);
      v12 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x395u,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x392u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        ViewInfoByToken);
      if ( p_marshaller )
        LeaveCriticalSection(p_marshaller);
    }
    if ( viewInfo._Rep )
      std::_Ref_count_base::_Decref(viewInfo._Rep);
    return v12;
  }
}
