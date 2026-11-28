/*
 * XREFs of ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016D7F0
 * Callers:
 *     ?WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18016D7B0 (-WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003AF40 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800A8D38 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800ABBA4 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBUPersistEventWorkItem@123@@Z @ 0x18016B76C (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBUPersistEventWorkItem@123@.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016B978 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016BE30 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl(wil **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  int v6; // eax
  const char *v7; // r9
  int v8; // eax
  int v9; // eax
  int v10; // eax
  void *v11; // rdx
  int v12; // eax
  wil *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rdi
  bool v17; // zf
  int v18; // eax
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  int v22; // eax
  __int128 v23; // [rsp+48h] [rbp-39h] BYREF
  __int64 v24; // [rsp+58h] [rbp-29h]
  __int64 v25; // [rsp+60h] [rbp-21h]
  __int64 v26; // [rsp+68h] [rbp-19h]
  __int128 v27; // [rsp+70h] [rbp-11h] BYREF
  __int64 v28; // [rsp+80h] [rbp-1h]
  __int64 v29; // [rsp+88h] [rbp+7h]
  _BYTE pData[32]; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript((Microsoft::Diagnostics::EventTranscriptManager *)this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = _Mtx_lock((_Mtx_t)(this + 122));
    if ( v5 )
      std::_Throw_C_error(v5);
    *((_BYTE *)this + 1099) = 1;
    *((_BYTE *)this + 1096) = 0;
    v6 = _Mtx_unlock((_Mtx_t)(this + 122));
    if ( v6 )
      std::_Throw_C_error(v6);
    while ( 1 )
    {
      if ( !wil::handle_wait(this[3], (void *)0xFFFFFFFFLL) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x13B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          v7);
      v8 = _Mtx_lock((_Mtx_t)(this + 122));
      if ( v8 )
        std::_Throw_C_error(v8);
      if ( *((_BYTE *)this + 1097) )
        break;
      v9 = _Mtx_unlock((_Mtx_t)(this + 122));
      if ( v9 )
        std::_Throw_C_error(v9);
      v24 = 0LL;
      v25 = 7LL;
      LOWORD(v23) = 0;
      v28 = 0LL;
      v29 = 15LL;
      LOBYTE(v27) = 0;
      v10 = _Mtx_lock((_Mtx_t)(this + 122));
      if ( v10 )
        std::_Throw_C_error(v10);
      if ( this[136] )
      {
        v13 = this[132];
        if ( v13 )
          v14 = *(_QWORD *)v13;
        else
          v14 = 0LL;
        v15 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8 * ((unsigned __int64)this[135] & (*(_QWORD *)(v14 + 16) - 1LL)));
        std::wstring::operator=(&v23, v15);
        v26 = *(_QWORD *)(v15 + 32);
        std::string::operator=(&v27, v15 + 40);
        v16 = *((_QWORD *)this[133] + ((unsigned __int64)this[135] & ((unsigned __int64)this[134] - 1)));
        std::string::_Tidy_deallocate(v16 + 40);
        std::wstring::_Tidy_deallocate(v16);
        v17 = this[136] == (wil *)1;
        this[136] = (wil *)((char *)this[136] - 1);
        if ( v17 )
          this[135] = 0LL;
        else
          this[135] = (wil *)((char *)this[135] + 1);
        v18 = _Mtx_unlock((_Mtx_t)(this + 122));
        if ( v18 )
          std::_Throw_C_error(v18);
        Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
          (Microsoft::Diagnostics::EventTranscriptManager *)this,
          (const struct Microsoft::Diagnostics::EventTranscriptManager::PersistEventWorkItem *)&v23);
      }
      else
      {
        wil::details::ResetEvent(this[3], v11);
        v12 = _Mtx_unlock((_Mtx_t)(this + 122));
        if ( v12 )
          std::_Throw_C_error(v12);
      }
      std::string::_Tidy_deallocate((__int64)&v27);
      std::wstring::_Tidy_deallocate((__int64)&v23);
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite(v19, &unk_1801EB858, v20, v21, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v22 = _Mtx_unlock((_Mtx_t)(this + 122));
    if ( v22 )
      std::_Throw_C_error(v22);
    Microsoft::Diagnostics::EventTranscriptManager::DoShutdown((Microsoft::Diagnostics::EventTranscriptManager *)this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x12F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
