/*
 * XREFs of wil::details::ScopeExitFn__lambda_e3941681404952ca1eec6d1cbf2ff719___::_ScopeExitFn__lambda_e3941681404952ca1eec6d1cbf2ff719___ @ 0x18017852C
 * Callers:
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_1_::dtor$0 @ 0x1801796E5 (_Microsoft--Diagnostics--XmlFileSignatureVerifier--VerifySignature_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_e3941681404952ca1eec6d1cbf2ff719___::_ScopeExitFn__lambda_e3941681404952ca1eec6d1cbf2ff719___(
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
    if ( **(_QWORD **)a1 )
    {
      v4 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 8) + 208LL);
      if ( !v4 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          88LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
          a4);
        __debugbreak();
      }
      v4(**(_QWORD **)a1);
    }
  }
}
