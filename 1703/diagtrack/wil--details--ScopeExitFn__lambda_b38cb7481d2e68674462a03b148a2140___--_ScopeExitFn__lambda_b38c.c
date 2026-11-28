/*
 * XREFs of wil::details::ScopeExitFn__lambda_b38cb7481d2e68674462a03b148a2140___::_ScopeExitFn__lambda_b38cb7481d2e68674462a03b148a2140___ @ 0x1800F587C
 * Callers:
 *     _Microsoft::Diagnostics::CAadTicket::GetDeviceToken_::_1_::dtor$0 @ 0x180093ED7 (_Microsoft--Diagnostics--CAadTicket--GetDeviceToken_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_b38cb7481d2e68674462a03b148a2140___::_ScopeExitFn__lambda_b38cb7481d2e68674462a03b148a2140___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  void (__fastcall *v4)(_QWORD); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v4 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)a1 + 216LL);
    if ( !v4 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        117LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
        a4);
      __debugbreak();
    }
    v4(**(_QWORD **)(a1 + 8));
  }
}
