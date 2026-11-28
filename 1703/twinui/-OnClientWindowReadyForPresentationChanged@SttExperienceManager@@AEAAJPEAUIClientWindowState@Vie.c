/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@SttExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18044D510
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SttExperienceManager::OnClientWindowReadyForPresentationChanged(
        SttExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *pClientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *pArgs)
{
  Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_vtbl *v3; // rax
  HRESULT v6; // ebx
  unsigned int v7; // edx
  IApplicationFrameWrapper *ptr; // rcx
  HRESULT v10; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 readyForPresentation; // [rsp+40h] [rbp+18h] BYREF

  v3 = pArgs->__vftable;
  readyForPresentation = 0;
  v6 = v3->get_ReadyForPresentation(pArgs, &readyForPresentation);
  if ( v6 < 0 )
  {
    v7 = 331;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v6);
    return (unsigned int)v6;
  }
  if ( readyForPresentation )
  {
    ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, __int64))pClientWindowState->remove_ClientWindowReadyForPresentationChanged)(
      pClientWindowState,
      this->m_presentationReadyToken.value);
    ptr = this->m_appFrameWrapper.ptr_;
    this->m_presentationReadyToken.value = 0LL;
    v10 = ptr->PresentFramedView(ptr);
    v6 = v10;
    if ( v10 >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1ABu,
        "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
        v10);
    if ( v6 < 0 )
    {
      v7 = 338;
      goto LABEL_3;
    }
  }
  return 0LL;
}
