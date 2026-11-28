/*
 * XREFs of ??$LaunchFileRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1802C682C
 * Callers:
 *     _lambda_f0675afadab93eb0308d9816c83cddb5_::operator() @ 0x1802CC310 (_lambda_f0675afadab93eb0308d9816c83cddb5_--operator().c)
 *     _lambda_f1ff091153a998017ed5ad603ecc5a9a_::operator() @ 0x1802CC584 (_lambda_f1ff091153a998017ed5ad603ecc5a9a_--operator().c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@LauncherDesktopProvider@@KAPEAV1@XZ @ 0x1802C1734 (-Instance@LauncherDesktopProvider@@KAPEAV1@XZ.c)
 */

char __fastcall LauncherDesktopProvider::LaunchFiles::LaunchFileRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
        __int64 a1,
        LPCWSTR *a2,
        LPCWSTR *a3,
        LPCWSTR *a4)
{
  struct LauncherDesktopProvider *v8; // rax
  TraceLoggingHProvider v9; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-48h] BYREF

  v8 = LauncherDesktopProvider::Instance();
  if ( **((_DWORD **)v8 + 1) > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x400000000000uLL);
    if ( (_BYTE)v8 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, *a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, *a4);
      LOBYTE(v8) = TlgWrite(
                     v9,
                     &unk_180683377,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     5u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
