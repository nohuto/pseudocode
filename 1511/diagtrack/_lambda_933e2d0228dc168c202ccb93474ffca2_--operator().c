/*
 * XREFs of _lambda_933e2d0228dc168c202ccb93474ffca2_::operator() @ 0x1800B9F1C
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_933e2d0228dc168c202ccb93474ffca2_@@@details@wil@@QEAA@XZ @ 0x1800B9E90 (--1-$ScopeExitFn@V_lambda_933e2d0228dc168c202ccb93474ffca2_@@@details@wil@@QEAA@XZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1800BA5B0 (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800BA92C (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180087BA4 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall lambda_933e2d0228dc168c202ccb93474ffca2_::operator()(__int64 *a1)
{
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  MarkDiagTrackInactive();
  if ( hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v3 = *a1;
      v7 = 0;
      v5 = v3;
      v6 = 4;
      TlgWrite(v2, &unk_180129469, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
