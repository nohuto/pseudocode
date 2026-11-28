/*
 * XREFs of ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18024E0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_109ccee232debe82242eaba21f58707f___ @ 0x18024CF64 (DragViewEventSource--_CallHandler__lambda_109ccee232debe82242eaba21f58707f___.c)
 *     _lambda_6dbbbdea2b3872cea62afbeb803e7575_::operator() @ 0x18024D5FC (_lambda_6dbbbdea2b3872cea62afbeb803e7575_--operator().c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x18024E858 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z @ 0x18024EA70 (-_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z.c)
 *     wil::ScopeExit__lambda_4db6c6b2b0731d0da7cf46127a83e206___ @ 0x1802FF404 (wil--ScopeExit__lambda_4db6c6b2b0731d0da7cf46127a83e206___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::Drop(DragViewEventSource *this, IDragDropArgsPriv *pDragDropArgs)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **p_sourceLock; // rsi
  DragViewEventSource *v4; // rcx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  unsigned int v9; // edx
  unsigned __int64 v10; // rax
  bool v11; // zf
  char v12; // [rsp+28h] [rbp-49h] BYREF
  int v13; // [rsp+2Ch] [rbp-45h] BYREF
  IDragDropArgsPriv *v14; // [rsp+30h] [rbp-41h] BYREF
  ModalWindowExperienceManager::_OnViewCreated::__l2::<lambda_4db6c6b2b0731d0da7cf46127a83e206> exitFunctor; // [rsp+38h] [rbp-39h] BYREF
  tagPOINT point; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v17[8]; // [rsp+60h] [rbp-11h] BYREF
  wil::details::ScopeExitFn<<lambda_6dbbbdea2b3872cea62afbeb803e7575> > fnSignal; // [rsp+68h] [rbp-9h] BYREF
  _GUID operationId; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+A0h] [rbp+2Fh]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  fnSignal.m_exitFunctor.__this = (DragViewEventSource *const)-2LL;
  v14 = pDragDropArgs;
  p_sourceLock = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&this[-1]._sourceLock;
  if ( !DragViewEventSource::_IsSupportedOperation((DragViewEventSource *)((char *)this - 8), pDragDropArgs) )
    return 0LL;
  v6 = DragViewEventSource::_GetOperationId(v4, v14, (_GUID *)operationId.Data4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v13 = 0;
    exitFunctor.pViewWrapper = p_sourceLock;
    exitFunctor.viewInfo = (std::shared_ptr<ViewInfoAuto> *)operationId.Data4;
    exitFunctor.__this = (ModalWindowExperienceManager *const)&v14;
    exitFunctor.experienceToken = (EventRegistrationToken *)&v13;
    wil::ScopeExit__lambda_4db6c6b2b0731d0da7cf46127a83e206___(
      (wil::details::ScopeExitFn<<lambda_4db6c6b2b0731d0da7cf46127a83e206> > *)&fnSignal.m_exitFunctor.operationId,
      &exitFunctor);
    v8 = v14->GetPosition(v14, (tagPOINT *)v17, (int *)&point);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v10 = *(_QWORD *)operationId.Data4 - (unsigned __int64)this->_acceptedFormat;
      if ( *(HSTRING__ **)operationId.Data4 == this->_acceptedFormat )
        v10 = v20 - *(_QWORD *)&this->_lastOperation.Data1;
      if ( v10 || (v11 = this->_lastOperation.Data4[0] == 0, v12 = 1, v11) )
        v12 = 0;
      exitFunctor.pViewWrapper = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&v12;
      exitFunctor.viewInfo = (std::shared_ptr<ViewInfoAuto> *)operationId.Data4;
      exitFunctor.__this = (ModalWindowExperienceManager *const)v17;
      v8 = DragViewEventSource::_CallHandler__lambda_109ccee232debe82242eaba21f58707f___(
             (const DragViewEventSource::Drop::__l21::<lambda_109ccee232debe82242eaba21f58707f> *)p_sourceLock,
             (__int64)&exitFunctor);
      v7 = v8;
      if ( v8 >= 0 )
      {
        exitFunctor.pViewWrapper = 0LL;
        exitFunctor.viewInfo = 0LL;
        *(_OWORD *)&this->_acceptedFormat = 0u;
        this->_lastOperation.Data4[0] = 0;
        v13 = 2;
        v7 = 0;
LABEL_16:
        if ( LOBYTE(operationId.Data1) )
        {
          LOBYTE(operationId.Data1) = 0;
          lambda_6dbbbdea2b3872cea62afbeb803e7575_::operator()((_RTL_SRWLOCK **)&fnSignal.m_exitFunctor.operationId);
        }
        return v7;
      }
      v9 = 497;
    }
    else
    {
      v9 = 479;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v8);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x1CBu, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v6);
  return v7;
}
