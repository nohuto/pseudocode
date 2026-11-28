/*
 * XREFs of ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x180230DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800695E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIDragUIOverridePriv@@@Z @ 0x18022FF5C (--$MakeAndInitialize@VShellDragUIOverride@@UIDragUIOverridePriv@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     DragViewEventSource::_CallHandler__lambda_75d44d828805cc733d0178b653b92217___ @ 0x180230284 (DragViewEventSource--_CallHandler__lambda_75d44d828805cc733d0178b653b92217___.c)
 *     ?_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z @ 0x180231998 (-_GetOperationId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAU_GUID@@@Z.c)
 *     ?_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z @ 0x180231AAC (-_GetSourceAppId@DragViewEventSource@@AEBAJPEAUIDragDropArgsPriv@@PEAPEAG@Z.c)
 *     ?_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z @ 0x180231BB0 (-_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z.c)
 *     ?_RequestWindowForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@@Z @ 0x180231D70 (-_RequestWindowForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::DragEnter(
        DragViewEventSource *this,
        IDragDropArgsPriv *pDragDropArgs,
        IDragUIOverridePriv **ppDragUIVisual)
{
  DragViewEventSource::DragEnter::__l28::<lambda_75d44d828805cc733d0178b653b92217> *p_sourceLock; // rsi
  DragViewEventSource *v6; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  DragViewEventSource *v10; // rcx
  HRESULT SourceAppId; // eax
  unsigned int v12; // edx
  unsigned int dwFeedback; // [rsp+20h] [rbp-49h] BYREF
  IDragDropArgsPriv *v14; // [rsp+28h] [rbp-41h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > spszAppId; // [rsp+30h] [rbp-39h] BYREF
  DragViewEventSource::DragEnter::__l2::<lambda_4433993e4576e369f7bdeebd2bd34cf3> v16; // [rsp+38h] [rbp-31h] BYREF
  tagPOINT *p_point; // [rsp+48h] [rbp-21h]
  int isScreenCoordinates; // [rsp+50h] [rbp-19h] BYREF
  tagPOINT point; // [rsp+58h] [rbp-11h] BYREF
  __int64 v20; // [rsp+60h] [rbp-9h]
  wil::details::ScopeExitFn<<lambda_4433993e4576e369f7bdeebd2bd34cf3> > fnSignal; // [rsp+68h] [rbp-1h]
  _GUID operationId; // [rsp+80h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v20 = -2LL;
  v14 = pDragDropArgs;
  *ppDragUIVisual = 0LL;
  p_sourceLock = (DragViewEventSource::DragEnter::__l28::<lambda_75d44d828805cc733d0178b653b92217> *)&this[-1]._sourceLock;
  if ( !DragViewEventSource::_IsSupportedOperation((DragViewEventSource *)((char *)this - 8), pDragDropArgs) )
    return 0LL;
  dwFeedback = 0;
  v16.pDragDropArgs = &v14;
  v16.dwFeedback = &dwFeedback;
  fnSignal.m_exitFunctor = v16;
  fnSignal.m_shouldRun = 1;
  v8 = DragViewEventSource::_GetOperationId(v6, v14, &operationId);
  v9 = v8;
  if ( v8 >= 0 )
  {
    spszAppId.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &spszAppId,
      0LL);
    SourceAppId = DragViewEventSource::_GetSourceAppId(v10, v14, &spszAppId.m_ptr);
    v9 = SourceAppId;
    if ( SourceAppId >= 0 )
    {
      SourceAppId = v14->GetPosition(v14, &point, &isScreenCoordinates);
      v9 = SourceAppId;
      if ( SourceAppId >= 0 )
      {
        v16.pDragDropArgs = (IDragDropArgsPriv **)&operationId;
        v16.dwFeedback = (unsigned int *)&spszAppId;
        p_point = &point;
        SourceAppId = DragViewEventSource::_CallHandler__lambda_75d44d828805cc733d0178b653b92217___(
                        p_sourceLock,
                        (__int128 **)&v16);
        v9 = SourceAppId;
        if ( SourceAppId >= 0 )
        {
          SourceAppId = DragViewEventSource::_RequestWindowForOperation(
                          (DragViewEventSource *)p_sourceLock,
                          v14,
                          &operationId);
          v9 = SourceAppId;
          if ( SourceAppId >= 0 )
          {
            *(_GUID *)&this->_acceptedFormat = operationId;
            this->_lastOperation.Data4[0] = 0;
            SourceAppId = Microsoft::WRL::Details::MakeAndInitialize<ShellDragUIOverride,IDragUIOverridePriv,>(ppDragUIVisual);
            v9 = SourceAppId;
            if ( SourceAppId >= 0 )
            {
              dwFeedback = 2;
              v9 = 0;
LABEL_17:
              if ( spszAppId.m_ptr )
                CoTaskMemFree(spszAppId.m_ptr);
              goto LABEL_19;
            }
            v12 = 365;
          }
          else
          {
            v12 = 359;
          }
        }
        else
        {
          v12 = 357;
        }
      }
      else
      {
        v12 = 351;
      }
    }
    else
    {
      v12 = 346;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      SourceAppId);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x156u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v8);
LABEL_19:
  fnSignal.m_shouldRun = 0;
  v14->SetFeedbackAndSignalCallCompletion(v14, dwFeedback);
  return v9;
}
