/*
 * XREFs of ?PinnedListModified@PinningActivity@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationType@4@@Z @ 0x180479D44
 * Callers:
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479430 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180478F64 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 */

char __fastcall CLauncherTelemetry::PinningActivity::PinnedListModified(__int64 a1, const WCHAR *a2, int a3)
{
  struct CommonStartTelemetryLogging *v6; // rax
  TraceLoggingHProvider v7; // r10
  int v9; // [rsp+30h] [rbp-29h] BYREF
  int v10; // [rsp+34h] [rbp-25h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp+7h] BYREF
  int *v13; // [rsp+70h] [rbp+17h]
  int v14; // [rsp+78h] [rbp+1Fh]
  int v15; // [rsp+7Ch] [rbp+23h]
  int *v16; // [rsp+80h] [rbp+27h]
  int v17; // [rsp+88h] [rbp+2Fh]
  int v18; // [rsp+8Ch] [rbp+33h]

  v6 = CommonStartTelemetryLogging::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, a2);
      v15 = 0;
      v18 = 0;
      v13 = &v9;
      v16 = &v10;
      v9 = a3;
      v14 = 4;
      v10 = 2;
      v17 = 4;
      LOBYTE(v6) = TlgWrite(
                     v7,
                     &unk_180632B38,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     5u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
