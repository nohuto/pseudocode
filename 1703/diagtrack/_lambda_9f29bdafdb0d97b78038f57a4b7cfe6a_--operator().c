/*
 * XREFs of _lambda_9f29bdafdb0d97b78038f57a4b7cfe6a_::operator() @ 0x1800CEA0C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_9f29bdafdb0d97b78038f57a4b7cfe6a___::_ScopeExitFn__lambda_9f29bdafdb0d97b78038f57a4b7cfe6a___ @ 0x1800CE8B0 (wil--details--ScopeExitFn__lambda_9f29bdafdb0d97b78038f57a4b7cfe6a___--_ScopeExitFn__lambda_9f29.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800CF53C (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800CF9D0 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x1800CF1F4 (-MarkDiagTrackInactive@@YAXXZ.c)
 */

void __fastcall lambda_9f29bdafdb0d97b78038f57a4b7cfe6a_::operator()(__int64 *a1)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  MarkDiagTrackInactive();
  if ( (unsigned int)hProvider > 3 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v5 = *a1;
      v9 = 0;
      v7 = v5;
      v8 = 4;
      TlgWrite(v2, &unk_1801C6FC7, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
