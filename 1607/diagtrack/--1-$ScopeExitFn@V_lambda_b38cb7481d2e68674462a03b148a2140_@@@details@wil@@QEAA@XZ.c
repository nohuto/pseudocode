/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_b38cb7481d2e68674462a03b148a2140_@@@details@wil@@QEAA@XZ @ 0x1800AA1D8
 * Callers:
 *     _Microsoft::Diagnostics::CAadTicket::GetDeviceToken_::_1_::dtor$0 @ 0x18005A28E (_Microsoft--Diagnostics--CAadTicket--GetDeviceToken_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007E8A4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_b38cb7481d2e68674462a03b148a2140_>::~ScopeExitFn<_lambda_b38cb7481d2e68674462a03b148a2140_>(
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
    v4 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)a1 + 328LL);
    if ( !v4 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        160LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
        a4);
      __debugbreak();
    }
    v4(**(_QWORD **)(a1 + 8));
  }
}
