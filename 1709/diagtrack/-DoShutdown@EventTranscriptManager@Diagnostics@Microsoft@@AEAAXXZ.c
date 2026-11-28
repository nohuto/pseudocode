/*
 * XREFs of ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016B978
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18016D7F0 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18016BF74 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoShutdown(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  bool v2; // si
  struct _Mtx_internal_imp_t *v3; // rbx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  v3 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 976);
  v4 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 976));
  if ( v4 )
    std::_Throw_C_error(v4);
  if ( *((_BYTE *)this + 1099) )
    v2 = *((_BYTE *)this + 944) != 0;
  v5 = _Mtx_unlock(v3);
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( v2 )
  {
    v6 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(this, 1);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        711LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v6);
  }
  Microsoft::Diagnostics::EventTranscriptManager::Cleanup(this);
}
