/*
 * XREFs of ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z @ 0x18034CF0C
 * Callers:
 *     ??$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEB_NAEB_NAEA_N@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@SA?AV01@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEB_N1AEA_N@Z @ 0x180342CE8 (--$Start@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEB_NAEB_NAEA_N@SetWindowVi.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180091EF0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180093290 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180093474 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FE1D0 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::StartActivity(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *this,
        void *view,
        bool preferenceFocusNote,
        bool preferenceUserDefined,
        bool setFocussedView)
{
  wil::details::static_lazy<NotesManagerLogging> *v6; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v8; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+40h] [rbp-59h] BYREF
  int v11; // [rsp+B0h] [rbp+17h]
  int v12; // [rsp+B4h] [rbp+1Bh]
  void *v13; // [rsp+100h] [rbp+67h] BYREF
  bool v14; // [rsp+108h] [rbp+6Fh] BYREF
  bool v15; // [rsp+110h] [rbp+77h] BYREF

  v15 = preferenceUserDefined;
  v14 = preferenceFocusNote;
  v13 = view;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  m_providerHandle = wil::details::static_lazy<NotesManagerLogging>::get(
                       v6,
                       lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    v12 = 0;
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[2].Size = &CurrentThreadId;
    *(_QWORD *)&_TlgData[3].Size = &v13;
    *(_QWORD *)&_TlgData[4].Size = &v14;
    *(_QWORD *)&_TlgData[5].Size = &v15;
    *(_QWORD *)&_TlgData[6].Size = &setFocussedView;
    _TlgData[3].Ptr = 4LL;
    _TlgData[4].Ptr = 8LL;
    _TlgData[5].Ptr = 1LL;
    _TlgData[6].Ptr = 1LL;
    v11 = 1;
    v8 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`NotesManagerTraceLogging::SetWindowVisibilityInternalShow::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v8,
      7u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
