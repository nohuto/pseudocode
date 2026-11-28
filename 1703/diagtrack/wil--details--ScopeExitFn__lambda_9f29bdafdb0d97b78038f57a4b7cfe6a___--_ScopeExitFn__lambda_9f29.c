/*
 * XREFs of wil::details::ScopeExitFn__lambda_9f29bdafdb0d97b78038f57a4b7cfe6a___::_ScopeExitFn__lambda_9f29bdafdb0d97b78038f57a4b7cfe6a___ @ 0x1800CE8B0
 * Callers:
 *     _StandaloneMain_::_1_::dtor$0 @ 0x1800CF64D (_StandaloneMain_--_1_--dtor$0.c)
 *     _UploadEtlFilesMain_::_1_::dtor$0 @ 0x1800CFB24 (_UploadEtlFilesMain_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_9f29bdafdb0d97b78038f57a4b7cfe6a_::operator() @ 0x1800CEA0C (_lambda_9f29bdafdb0d97b78038f57a4b7cfe6a_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_9f29bdafdb0d97b78038f57a4b7cfe6a___::_ScopeExitFn__lambda_9f29bdafdb0d97b78038f57a4b7cfe6a___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_9f29bdafdb0d97b78038f57a4b7cfe6a_::operator()();
  }
  return result;
}
