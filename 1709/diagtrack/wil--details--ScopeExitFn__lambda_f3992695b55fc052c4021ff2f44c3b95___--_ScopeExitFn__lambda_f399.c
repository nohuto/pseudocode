/*
 * XREFs of wil::details::ScopeExitFn__lambda_f3992695b55fc052c4021ff2f44c3b95___::_ScopeExitFn__lambda_f3992695b55fc052c4021ff2f44c3b95___ @ 0x1800532A8
 * Callers:
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$1 @ 0x18005466E (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_f3992695b55fc052c4021ff2f44c3b95___::_ScopeExitFn__lambda_f3992695b55fc052c4021ff2f44c3b95___(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x6F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
        v1);
      __debugbreak();
    }
  }
}
