/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_cbc1317c00fa010bd8e50299c30dd612_@@@details@wil@@QEAA@XZ @ 0x18008606C
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::dtor$6 @ 0x180087F7A (_Microsoft--Diagnostics--CAsimovUploader--UploadBufferAndCalculateWaitTime_--_1_--dtor$6.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007F3F0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_cbc1317c00fa010bd8e50299c30dd612_>::~ScopeExitFn<_lambda_cbc1317c00fa010bd8e50299c30dd612_>(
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
        (void *)0x533,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
        v1);
      JUMPOUT(0x18008609FLL);
    }
  }
}
