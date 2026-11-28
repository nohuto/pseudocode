/*
 * XREFs of ?PinnedListTaskbarAdded@PinningActivity@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationType@4@0@Z @ 0x1803ECD14
 * Callers:
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EC330 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAPEAVCommonStartTelemetryLogging@@P6AXXZ@Z @ 0x1803EF318 (-get@-$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAPEAVCommonStartTelemetryLoggi.c)
 */

char __fastcall CLauncherTelemetry::PinningActivity::PinnedListTaskbarAdded(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        __int64 a4,
        const WCHAR *pwsz)
{
  __int64 v8; // rax
  TraceLoggingHProvider v9; // r10
  int v11; // [rsp+30h] [rbp-41h] BYREF
  int v12; // [rsp+34h] [rbp-3Dh] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-11h] BYREF
  int *v15; // [rsp+70h] [rbp-1h]
  int v16; // [rsp+78h] [rbp+7h]
  int v17; // [rsp+7Ch] [rbp+Bh]
  int *v18; // [rsp+80h] [rbp+Fh]
  int v19; // [rsp+88h] [rbp+17h]
  int v20; // [rsp+8Ch] [rbp+1Bh]
  _BYTE v21[16]; // [rsp+90h] [rbp+1Fh] BYREF

  v8 = wil::details::static_lazy<CommonStartTelemetryLogging>::get(
         a1,
         lambda_d4015babfde9ac14d130539030d425b5_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v8 + 8) > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x400000000000uLL);
    if ( (_BYTE)v8 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a2);
      v17 = 0;
      v20 = 0;
      v15 = &v11;
      v16 = 4;
      v19 = 4;
      v18 = &v12;
      v11 = a3;
      v12 = 1;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, pwsz);
      LOBYTE(v8) = TlgWrite(
                     v9,
                     &unk_180568DAA,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     6u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v8;
}
