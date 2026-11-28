/*
 * XREFs of ??$ToolUsed@PEBGPEBGPEBGAEA_N@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N@Z @ 0x1803A2AF4
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1803A9090 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KAPEAV12@XZ @ 0x180188AC0 (-Instance@InputDialTelemetry@InputDial@@KAPEAV12@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

char __fastcall InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        LPCWSTR *a3,
        unsigned __int8 *a4)
{
  struct InputDial::InputDialTelemetry *v8; // rax
  int v9; // edx
  TraceLoggingHProvider v10; // r10
  int v12; // [rsp+30h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v15[16]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-48h] BYREF
  int *v17; // [rsp+90h] [rbp-38h]
  int v18; // [rsp+98h] [rbp-30h]
  int v19; // [rsp+9Ch] [rbp-2Ch]

  v8 = InputDial::InputDialTelemetry::Instance();
  if ( **((_DWORD **)v8 + 1) > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x800000000000uLL);
    if ( (_BYTE)v8 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, *a3);
      v9 = *a4;
      v19 = 0;
      v17 = &v12;
      v12 = v9;
      v18 = 4;
      LOBYTE(v8) = TlgWrite(v10, &unk_18068E1B0, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
