/*
 * XREFs of ?StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x18034CB24
 * Callers:
 *     ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAUtagSIZE@@AEAUtagPOINT@@@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAUtagSIZE@@AEAUtagPOINT@@@Z @ 0x180342C34 (--$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAUtagSIZE@@AEAUtagPOINT@@.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180093290 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180093474 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::StartActivity(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *this,
        void *view,
        const tagSIZE *size,
        const tagPOINT *position)
{
  wil::details::static_lazy<NotesManagerLogging> *v7; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v9; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+40h] [rbp-61h] BYREF
  int v12; // [rsp+C0h] [rbp+1Fh]
  int v13; // [rsp+C4h] [rbp+23h]
  void *v14; // [rsp+110h] [rbp+6Fh] BYREF

  v14 = view;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  m_providerHandle = wil::details::static_lazy<NotesManagerLogging>::get(
                       v7,
                       lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    v13 = 0;
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[2].Size = &CurrentThreadId;
    *(_QWORD *)&_TlgData[3].Size = &v14;
    *(_QWORD *)&_TlgData[5].Size = &size->cy;
    _TlgData[3].Ptr = 4LL;
    _TlgData[4].Ptr = 8LL;
    *(_QWORD *)&_TlgData[4].Size = size;
    _TlgData[5].Ptr = 4LL;
    _TlgData[6].Ptr = 4LL;
    *(_QWORD *)&_TlgData[6].Size = position;
    _TlgData[7].Ptr = 4LL;
    *(_QWORD *)&_TlgData[7].Size = position;
    v12 = 4;
    v9 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`NotesManagerTraceLogging::SetViewSizeAndPositionInternal::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v9,
      8u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
