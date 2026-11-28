/*
 * XREFs of ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x18024DF80
 * Callers:
 *     <none>
 * Callees:
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x18024CDDC (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     DragViewEventSource::_CallHandler__lambda_ff32e9391f02774a68f12c4790775c58___ @ 0x18024D294 (DragViewEventSource--_CallHandler__lambda_ff32e9391f02774a68f12c4790775c58___.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x18024E858 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z @ 0x18024EA70 (-_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource::DragOver(
        DragViewEventSource *this,
        IDragDropArgsPriv *pDragDropArgs,
        IDragUIOverridePriv **ppDragUIVisual)
{
  DragViewEventSource *v6; // rcx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  unsigned int dwFeedback; // [rsp+20h] [rbp-39h] BYREF
  IDragDropArgsPriv *v11; // [rsp+28h] [rbp-31h] BYREF
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+30h] [rbp-29h] BYREF
  int isScreenCoordinates; // [rsp+40h] [rbp-19h] BYREF
  tagPOINT point; // [rsp+48h] [rbp-11h] BYREF
  wil::details::ScopeExitFn<<lambda_e6cb275440c59565c9c3777978997897> > fnSignal; // [rsp+50h] [rbp-9h] BYREF
  __int64 v16; // [rsp+68h] [rbp+Fh]
  _GUID operationId; // [rsp+70h] [rbp+17h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  v16 = -2LL;
  v11 = pDragDropArgs;
  *ppDragUIVisual = 0LL;
  if ( !DragViewEventSource::_IsSupportedOperation((DragViewEventSource *)((char *)this - 8), pDragDropArgs) )
    return 0LL;
  dwFeedback = 0;
  exitFunctor.__this = (SttExperienceManager *const)&v11;
  exitFunctor.initialPosition = (Windows::Gaming::UI::GameChatOverlayPosition *)&dwFeedback;
  wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(
    (wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > *)&fnSignal,
    &exitFunctor);
  v7 = DragViewEventSource::_GetOperationId(v6, v11, &operationId);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = v11->GetPosition(v11, &point, &isScreenCoordinates);
    v8 = v7;
    if ( v7 >= 0 )
    {
      exitFunctor.__this = (SttExperienceManager *const)&operationId;
      exitFunctor.initialPosition = (Windows::Gaming::UI::GameChatOverlayPosition *)&point;
      v7 = DragViewEventSource::_CallHandler__lambda_ff32e9391f02774a68f12c4790775c58___(
             (const DragViewEventSource::DragOver::__l21::<lambda_ff32e9391f02774a68f12c4790775c58> *)&this[-1]._sourceLock,
             (__int128 **)&exitFunctor);
      v8 = v7;
      if ( v7 >= 0 )
      {
        *(_GUID *)&this->_acceptedFormat = operationId;
        this->_lastOperation.Data4[0] = 0;
        v7 = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv>(ppDragUIVisual);
        v8 = v7;
        if ( v7 >= 0 )
        {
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
LABEL_13:
  if ( fnSignal.m_shouldRun )
    (*(void (__fastcall **)(IDragDropArgsPriv *, _QWORD))(**(_QWORD **)fnSignal.m_exitFunctor.pDragDropArgs + 48LL))(
      *fnSignal.m_exitFunctor.pDragDropArgs,
      *fnSignal.m_exitFunctor.dwFeedback);
  return v8;
}
