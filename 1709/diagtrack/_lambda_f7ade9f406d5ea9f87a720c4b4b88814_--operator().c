/*
 * XREFs of _lambda_f7ade9f406d5ea9f87a720c4b4b88814_::operator() @ 0x18016B398
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f7ade9f406d5ea9f87a720c4b4b88814___::_ScopeExitFn__lambda_f7ade9f406d5ea9f87a720c4b4b88814___ @ 0x18016AFC4 (wil--details--ScopeExitFn__lambda_f7ade9f406d5ea9f87a720c4b4b88814___--_ScopeExitFn__lambda_f7ad.c)
 *     ?TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18016D56C (-TruncateHistory@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18016D678 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

void __fastcall lambda_f7ade9f406d5ea9f87a720c4b4b88814_::operator()(
        Microsoft::Diagnostics::EventTranscriptManager **a1)
{
  int v2; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)*a1 + 1) + 616LL))(*((_QWORD *)*a1 + 142));
  v3 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(*a1, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      860LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
}
