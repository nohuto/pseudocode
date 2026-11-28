/*
 * XREFs of ?StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXAEBUtagRECT@@@Z @ 0x18034BE90
 * Callers:
 *     ??$Start@AEBUtagRECT@@@MoveWindowsInsideRect@NotesManagerTraceLogging@@SA?AV01@AEBUtagRECT@@@Z @ 0x180342A84 (--$Start@AEBUtagRECT@@@MoveWindowsInsideRect@NotesManagerTraceLogging@@SA-AV01@AEBUtagRECT@@@Z.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180093290 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180093474 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::MoveWindowsInsideRect::StartActivity(
        NotesManagerTraceLogging::MoveWindowsInsideRect *this,
        const tagRECT *rect)
{
  wil::details::static_lazy<NotesManagerLogging> *v4; // rcx
  const _TlgProvider_t *m_providerHandle; // rsi
  const _GUID *v6; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+40h] [rbp-41h] BYREF
  int v9; // [rsp+B0h] [rbp+2Fh]
  int v10; // [rsp+B4h] [rbp+33h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  m_providerHandle = wil::details::static_lazy<NotesManagerLogging>::get(
                       v4,
                       lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    v10 = 0;
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[2].Size = &CurrentThreadId;
    *(_QWORD *)&_TlgData[4].Size = &rect->top;
    *(_QWORD *)&_TlgData[5].Size = &rect->right;
    *(_QWORD *)&_TlgData[6].Size = &rect->bottom;
    _TlgData[3].Ptr = 4LL;
    *(_QWORD *)&_TlgData[3].Size = rect;
    _TlgData[4].Ptr = 4LL;
    _TlgData[5].Ptr = 4LL;
    _TlgData[6].Ptr = 4LL;
    v9 = 4;
    v6 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`NotesManagerTraceLogging::MoveWindowsInsideRect::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v6,
      7u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
