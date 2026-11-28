/*
 * XREFs of ?OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@@Z @ 0x180305500
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x180309EC8 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18030A2E0 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV-$shared_ptr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::OnCommand(
        ModalWindowExperienceManager *this,
        IApplicationFrame *pFrame,
        const _GUID *pCommand)
{
  ModalWindowExperienceManager *v5; // rbp
  _RTL_CRITICAL_SECTION *v6; // rsi
  HRESULT ViewInfoByFrame; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  std::shared_ptr<ViewInfoAuto> viewInfo; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v5 = (ModalWindowExperienceManager *)((char *)this - 112);
  viewInfo = 0LL;
  v6 = (_RTL_CRITICAL_SECTION *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>);
  ViewInfoByFrame = ModalWindowExperienceManager::_FindViewInfoByFrame(v5, pFrame, &viewInfo);
  v8 = ViewInfoByFrame;
  if ( ViewInfoByFrame >= 0 )
  {
    if ( v6 )
      LeaveCriticalSection(v6);
    v9 = *(_QWORD *)&pCommand->Data1 - *(_QWORD *)&ApplicationFrameCloseCommand.Data1;
    if ( *(_QWORD *)&pCommand->Data1 == *(_QWORD *)&ApplicationFrameCloseCommand.Data1 )
      v9 = *(_QWORD *)pCommand->Data4 - *(_QWORD *)ApplicationFrameCloseCommand.Data4;
    if ( !v9 )
      ModalWindowExperienceManager::_DismissViewAndRemoveExperience(v5, viewInfo._Ptr->experienceToken);
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x45Eu,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      ViewInfoByFrame);
    if ( v6 )
      LeaveCriticalSection(v6);
  }
  if ( viewInfo._Rep )
    std::_Ref_count_base::_Decref(viewInfo._Rep);
  return v8;
}
