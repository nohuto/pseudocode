/*
 * XREFs of _lambda_bf95d867e42b14fdbad7693d5e9f5da4_::operator() @ 0x1800E8988
 * Callers:
 *     wil::details::ScopeExitFn__lambda_bf95d867e42b14fdbad7693d5e9f5da4___::_ScopeExitFn__lambda_bf95d867e42b14fdbad7693d5e9f5da4___ @ 0x1800E8764 (wil--details--ScopeExitFn__lambda_bf95d867e42b14fdbad7693d5e9f5da4___--_ScopeExitFn__lambda_bf95.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800E93C0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x180009308 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18000A348 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 */

void __fastcall lambda_bf95d867e42b14fdbad7693d5e9f5da4_::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  int v2; // eax
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *a1;
  if ( *(_QWORD *)(v1 + 112) )
  {
    std::wstring::operator std::basic_string_view<unsigned short>((_QWORD *)(v1 + 96), v3);
    v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory();
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        53LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v2);
  }
}
