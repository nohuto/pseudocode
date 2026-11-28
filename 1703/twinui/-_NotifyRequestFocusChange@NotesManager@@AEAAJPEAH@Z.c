/*
 * XREFs of ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x18036255C
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x180363ED0 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x180341B90 (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     ??$Start@$$V@NotifyRequestFocusChange@NotesManagerTraceLogging@@SA?AV01@XZ @ 0x1803422E4 (--$Start@$$V@NotifyRequestFocusChange@NotesManagerTraceLogging@@SA-AV01@XZ.c)
 *     ??1NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344758 (--1NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1803502E8 (-Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18036699C (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_NotifyRequestFocusChange(NotesManager *this, int *tookFocus, bool a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Myfirst; // rdi
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // rsi
  NotesManager *v9; // rbx
  HRESULT v10; // eax
  HRESULT v11; // r15d
  NotesManager::_NotifyNotesAppClosing::__l4::<lambda_c23782c02d55fc153fabd7eee341a2cc> functor; // [rsp+28h] [rbp-E0h] BYREF
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> v14; // [rsp+38h] [rbp-D0h] BYREF
  NotesManagerTraceLogging::NotifyRequestFocusChange activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  activity.__vftable = (NotesManagerTraceLogging::NotifyRequestFocusChange_vtbl *)-2LL;
  NotesManagerTraceLogging::NotifyRequestFocusChange::Start<>(
    (NotesManagerTraceLogging::NotifyRequestFocusChange *)&activity.m_callbackHolder,
    (__int64)tookFocus,
    a3);
  memset(&v14, 0, sizeof(v14));
  functor.__this = this;
  functor.notesManagerCallbacks = &v14;
  v5 = wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___(&functor);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Myfirst = v14._Myfirst;
    Mylast = v14._Mylast;
    while ( 1 )
    {
      if ( Myfirst == Mylast )
      {
        NotesManagerTraceLogging::NotifyRequestFocusChange::Stop(
          (NotesManagerTraceLogging::NotifyRequestFocusChange *)&activity.m_callbackHolder,
          *tookFocus);
        goto LABEL_13;
      }
      functor.__this = (NotesManager *const)Myfirst->second.ptr_;
      v9 = functor.__this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&functor);
      v10 = ((__int64 (__fastcall *)(NotesManager *, int *))v9->MarshalInterface)(v9, tookFocus);
      v11 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1216u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v10);
      if ( !v11 && *tookFocus )
        break;
      v9->Release(v9);
      ++Myfirst;
    }
    NotesManagerTraceLogging::NotifyRequestFocusChange::Stop(
      (NotesManagerTraceLogging::NotifyRequestFocusChange *)&activity.m_callbackHolder,
      *tookFocus);
    if ( v9 )
      v9->Release(v9);
LABEL_13:
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x120Eu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v5);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&v14);
  NotesManagerTraceLogging::NotifyRequestFocusChange::~NotifyRequestFocusChange((NotesManagerTraceLogging::NotifyRequestFocusChange *)&activity.m_callbackHolder);
  return v6;
}
