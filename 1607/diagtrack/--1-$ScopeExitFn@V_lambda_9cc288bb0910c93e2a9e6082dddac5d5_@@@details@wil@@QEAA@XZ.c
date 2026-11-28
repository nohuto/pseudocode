/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_9cc288bb0910c93e2a9e6082dddac5d5_@@@details@wil@@QEAA@XZ @ 0x180080010
 * Callers:
 *     _UploadEtlFilesMain_::_1_::dtor$0 @ 0x180081521 (_UploadEtlFilesMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_fb3d4a00f2391e3c6f80b0a28ee5f337_::operator() @ 0x180080348 (_lambda_fb3d4a00f2391e3c6f80b0a28ee5f337_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_9cc288bb0910c93e2a9e6082dddac5d5_>::~ScopeExitFn<_lambda_9cc288bb0910c93e2a9e6082dddac5d5_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_fb3d4a00f2391e3c6f80b0a28ee5f337_::operator()();
  }
  return result;
}
