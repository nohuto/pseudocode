/*
 * XREFs of ?BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x18024F650
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180251E40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_a50033e8bee5864a9ec4762578781dde____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x180253A30 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_a50033e8bee5864.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::BringToForeground(CPenWorkspaceExperienceManager *this)
{
  HRESULT v1; // eax
  HRESULT v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->_viewExperience._viewWrapper.ptr_ || this->_viewExperience._viewState == Visible )
    return 0LL;
  if ( this->_viewExperience._viewWrapper.ptr_
    && this->_viewExperience._viewState == 2
    && (v1 = this->_viewExperience.m_personality._Myptr->BringToForeground(this->_viewExperience.m_personality._Myptr),
        v2 = v1,
        v1 < 0) )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1E5u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v1);
  }
  else
  {
    v2 = 0;
  }
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5FEu,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v2);
  return (unsigned int)v2;
}
