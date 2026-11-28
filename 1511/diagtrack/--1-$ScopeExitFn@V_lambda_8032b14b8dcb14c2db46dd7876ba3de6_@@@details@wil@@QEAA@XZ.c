/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_8032b14b8dcb14c2db46dd7876ba3de6_@@@details@wil@@QEAA@XZ @ 0x1800D1264
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::dtor$7 @ 0x1800D258B (_Microsoft--Diagnostics--CAsimovUploader--UploadBufferAndCalculateWaitTime_--_1_--dtor$7.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C24B8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_8032b14b8dcb14c2db46dd7876ba3de6_>::~ScopeExitFn<_lambda_8032b14b8dcb14c2db46dd7876ba3de6_>(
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
        (void *)0x455,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
        v1);
      JUMPOUT(0x1800D1297LL);
    }
  }
}
