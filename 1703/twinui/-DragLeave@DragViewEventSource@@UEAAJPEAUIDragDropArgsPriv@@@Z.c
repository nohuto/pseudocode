/*
 * XREFs of ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18024DE30
 * Callers:
 *     <none>
 * Callees:
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_84a316294b58372574e1e36da77c32bd___ @ 0x18024D1D0 (DragViewEventSource--_CallHandler__lambda_84a316294b58372574e1e36da77c32bd___.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x18024E858 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z @ 0x18024EA70 (-_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::DragLeave(DragViewEventSource *this, IDragDropArgsPriv *pDragDropArgs)
{
  DragViewEventSource *v4; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  int v8; // [rsp+28h] [rbp-29h] BYREF
  IDragDropArgsPriv *v9; // [rsp+30h] [rbp-21h] BYREF
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+38h] [rbp-19h] BYREF
  tagPOINT point; // [rsp+48h] [rbp-9h] BYREF
  wil::details::ScopeExitFn<<lambda_d8e226aeb577a89e6e57997e8929348f> > fnSignal; // [rsp+50h] [rbp-1h] BYREF
  char v13; // [rsp+68h] [rbp+17h]
  _BYTE operationId[24]; // [rsp+70h] [rbp+1Fh] OVERLAPPED BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  *(_QWORD *)operationId = -2LL;
  v9 = pDragDropArgs;
  if ( !DragViewEventSource::_IsSupportedOperation((DragViewEventSource *)((char *)this - 8), pDragDropArgs) )
    return 0LL;
  v8 = 0;
  exitFunctor.__this = (SttExperienceManager *const)&v9;
  exitFunctor.initialPosition = (Windows::Gaming::UI::GameChatOverlayPosition *)&v8;
  wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(
    (wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > *)&fnSignal.m_exitFunctor.dwFeedback,
    &exitFunctor);
  v5 = DragViewEventSource::_GetOperationId(v4, v9, (_GUID *)&operationId[8]);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = v9->GetPosition(v9, (tagPOINT *)&fnSignal, (int *)&point);
    v6 = v5;
    if ( v5 >= 0 )
    {
      exitFunctor.__this = (SttExperienceManager *const)&operationId[8];
      exitFunctor.initialPosition = (Windows::Gaming::UI::GameChatOverlayPosition *)&fnSignal;
      v5 = DragViewEventSource::_CallHandler__lambda_84a316294b58372574e1e36da77c32bd___(
             (const DragViewEventSource::DragLeave::__l21::<lambda_84a316294b58372574e1e36da77c32bd> *)&this[-1]._sourceLock,
             (__int128 **)&exitFunctor);
      v6 = v5;
      if ( v5 >= 0 )
      {
        *(_OWORD *)&this->_acceptedFormat = *(_OWORD *)&operationId[8];
        this->_lastOperation.Data4[0] = 1;
        v6 = 0;
        goto LABEL_11;
      }
      v7 = 441;
    }
    else
    {
      v7 = 435;
    }
  }
  else
  {
    v7 = 430;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v7, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
LABEL_11:
  if ( v13 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)fnSignal.m_exitFunctor.dwFeedback + 48LL))(
      *(_QWORD *)fnSignal.m_exitFunctor.dwFeedback,
      (unsigned int)**(_DWORD **)&fnSignal.m_shouldRun);
  return v6;
}
