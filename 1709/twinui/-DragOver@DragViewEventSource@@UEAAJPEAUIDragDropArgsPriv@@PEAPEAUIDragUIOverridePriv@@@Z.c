/*
 * XREFs of ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1802310D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x18022FF5C (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     DragViewEventSource::_CallHandler__lambda_ff32e9391f02774a68f12c4790775c58___ @ 0x180230414 (DragViewEventSource--_CallHandler__lambda_ff32e9391f02774a68f12c4790775c58___.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x180231998 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z @ 0x180231BB0 (-_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::DragOver(
        DragViewEventSource *this,
        IDragDropArgsPriv *pDragDropArgs,
        IDragUIOverridePriv **ppDragUIVisual)
{
  DragViewEventSource *v5; // rcx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  __int64 v10; // rdx
  unsigned int dwFeedback; // [rsp+20h] [rbp-39h] BYREF
  IDragDropArgsPriv *v12; // [rsp+28h] [rbp-31h] BYREF
  DragViewEventSource::DragOver::__l2::<lambda_e6cb275440c59565c9c3777978997897> v13; // [rsp+30h] [rbp-29h] BYREF
  int isScreenCoordinates; // [rsp+40h] [rbp-19h] BYREF
  tagPOINT point; // [rsp+48h] [rbp-11h] BYREF
  __int64 v16; // [rsp+50h] [rbp-9h]
  wil::details::ScopeExitFn<<lambda_e6cb275440c59565c9c3777978997897> > fnSignal; // [rsp+58h] [rbp-1h]
  _GUID operationId; // [rsp+70h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v16 = -2LL;
  v12 = pDragDropArgs;
  *ppDragUIVisual = 0LL;
  if ( !DragViewEventSource::_IsSupportedOperation((DragViewEventSource *)((char *)this - 8), pDragDropArgs) )
    return 0LL;
  dwFeedback = 0;
  v13.pDragDropArgs = &v12;
  v13.dwFeedback = &dwFeedback;
  fnSignal.m_exitFunctor = v13;
  fnSignal.m_shouldRun = 1;
  v7 = DragViewEventSource::_GetOperationId(v5, v12, &operationId);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = v12->GetPosition(v12, &point, &isScreenCoordinates);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v13.pDragDropArgs = (IDragDropArgsPriv **)&operationId;
      v13.dwFeedback = (unsigned int *)&point;
      v7 = DragViewEventSource::_CallHandler__lambda_ff32e9391f02774a68f12c4790775c58___(
             (const DragViewEventSource::DragOver::__l21::<lambda_ff32e9391f02774a68f12c4790775c58> *)&this[-1]._sourceLock,
             (__int128 **)&v13);
      v8 = v7;
      if ( v7 >= 0 )
      {
        *(_GUID *)&this->_acceptedFormat = operationId;
        this->_lastOperation.Data4[0] = 0;
        v7 = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(ppDragUIVisual);
        v8 = v7;
        if ( v7 >= 0 )
        {
          v10 = 2LL;
          dwFeedback = 2;
          v8 = 0;
          goto LABEL_13;
        }
        v9 = 407;
      }
      else
      {
        v9 = 401;
      }
    }
    else
    {
      v9 = 395;
    }
  }
  else
  {
    v9 = 390;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v7);
  v10 = dwFeedback;
LABEL_13:
  v12->SetFeedbackAndSignalCallCompletion(v12, v10);
  return v8;
}
