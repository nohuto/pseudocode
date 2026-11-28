/*
 * XREFs of ??$ActivateTarget@PEBGAEAY0BG@$$CBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAY0BG@$$CBG0@Z @ 0x1802BFEBC
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1802C0D30 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@LauncherDesktopProvider@@KAPEAV1@XZ @ 0x1802C1734 (-Instance@LauncherDesktopProvider@@KAPEAV1@XZ.c)
 */

char __fastcall LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const (&)[22],unsigned short const *>(
        __int64 a1,
        LPCWSTR *a2,
        __int64 a3,
        LPCWSTR *a4)
{
  struct LauncherDesktopProvider *v7; // rax
  TraceLoggingHProvider v8; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v13[16]; // [rsp+70h] [rbp-38h] BYREF

  v7 = LauncherDesktopProvider::Instance();
  if ( **((_DWORD **)v7 + 1) > 5u )
  {
    LOBYTE(v7) = TlgKeywordOn(*((TraceLoggingHProvider *)v7 + 1), 0x400000000000uLL);
    if ( (_BYTE)v7 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, L"Windows.AppUriHandler");
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, *a4);
      LOBYTE(v7) = TlgWrite(
                     v8,
                     &unk_180683111,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     5u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v7;
}
