/*
 * XREFs of wil::details::ScopeExitFn__lambda_1be13d64a6afd523c97efed8d0c1f2f6___::_ScopeExitFn__lambda_1be13d64a6afd523c97efed8d0c1f2f6___ @ 0x18007ACB8
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::dtor$8 @ 0x18008CD52 (_Microsoft--Diagnostics--CAsimovUploader--UploadBufferAndCalculateWaitTime_--_1_--dtor$8.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CDAF0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_1be13d64a6afd523c97efed8d0c1f2f6___::_ScopeExitFn__lambda_1be13d64a6afd523c97efed8d0c1f2f6___(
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
        (void *)0x597,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
        v1);
      __debugbreak();
    }
  }
}
