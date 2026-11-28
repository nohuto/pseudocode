/*
 * XREFs of _lambda_fb3d4a00f2391e3c6f80b0a28ee5f337_::operator() @ 0x180080348
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_9cc288bb0910c93e2a9e6082dddac5d5_@@@details@wil@@QEAA@XZ @ 0x180080010 (--1-$ScopeExitFn@V_lambda_9cc288bb0910c93e2a9e6082dddac5d5_@@@details@wil@@QEAA@XZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180080C2C (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800813D8 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x180080A24 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall lambda_fb3d4a00f2391e3c6f80b0a28ee5f337_::operator()(__int64 *a1)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 v4; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]

  MarkDiagTrackInactive();
  if ( (unsigned int)hProvider > 3 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v4 = *a1;
    v8 = 0;
    v6 = v4;
    v7 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016949F, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
