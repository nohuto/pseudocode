/*
 * XREFs of ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x180230F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DragViewEventSource::_CallHandler__lambda_84a316294b58372574e1e36da77c32bd___ @ 0x180230350 (DragViewEventSource--_CallHandler__lambda_84a316294b58372574e1e36da77c32bd___.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x180231998 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z @ 0x180231BB0 (-_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::DragLeave(DragViewEventSource *this, IDragDropArgsPriv *pDragDropArgs)
{
  DragViewEventSource *v3; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned int v8; // [rsp+28h] [rbp-29h] BYREF
  IDragDropArgsPriv *v9; // [rsp+30h] [rbp-21h] BYREF
  __int128 v10; // [rsp+38h] [rbp-19h] BYREF
  tagPOINT point; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-1h] BYREF
  wil::details::ScopeExitFn<<lambda_d8e226aeb577a89e6e57997e8929348f> > fnSignal; // [rsp+58h] [rbp+7h]
  _BYTE operationId[24]; // [rsp+70h] [rbp+1Fh] OVERLAPPED BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  fnSignal.m_exitFunctor.pDragDropArgs = (IDragDropArgsPriv **)-2LL;
  v9 = pDragDropArgs;
  if ( !DragViewEventSource::_IsSupportedOperation((DragViewEventSource *)((char *)this - 8), pDragDropArgs) )
    return 0LL;
  v8 = 0;
  *(_QWORD *)&v10 = &v9;
  *((_QWORD *)&v10 + 1) = &v8;
  *(_OWORD *)&fnSignal.m_exitFunctor.dwFeedback = v10;
  operationId[0] = 1;
  v5 = DragViewEventSource::_GetOperationId(v3, v9, (_GUID *)&operationId[8]);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = v9->GetPosition(v9, (tagPOINT *)v12, (int *)&point);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *(_QWORD *)&v10 = &operationId[8];
      *((_QWORD *)&v10 + 1) = v12;
      v5 = DragViewEventSource::_CallHandler__lambda_84a316294b58372574e1e36da77c32bd___(
             (const DragViewEventSource::DragLeave::__l21::<lambda_84a316294b58372574e1e36da77c32bd> *)&this[-1]._sourceLock,
             (__int128 **)&v10);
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
  v9->SetFeedbackAndSignalCallCompletion(v9, v8);
  return v6;
}
