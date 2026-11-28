/*
 * XREFs of ??$ReportWindowPosition@AEAJAEAJJJAEAEAEBH@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXAEAJ0$$QEAJ1AEAEAEBH@Z @ 0x18017B15C
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800FB4A4 (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?Instance@StartMenuExperienceLogging@@KAPEAV1@XZ @ 0x18017B2F0 (-Instance@StartMenuExperienceLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

char __fastcall StartMenuExperienceTelemetry::StartMenuReposition::ReportWindowPosition<long &,long &,long,long,unsigned char &,int const &>(
        __int64 a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        unsigned __int8 *a6,
        __int64 a7)
{
  struct StartMenuExperienceLogging *v11; // rax
  const struct _TlgProvider_t *v12; // r10
  int v13; // ecx
  int v14; // ecx
  int v16; // [rsp+30h] [rbp-81h] BYREF
  int v17; // [rsp+34h] [rbp-7Dh] BYREF
  int v18; // [rsp+38h] [rbp-79h] BYREF
  int v19; // [rsp+3Ch] [rbp-75h] BYREF
  int v20; // [rsp+40h] [rbp-71h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-61h] BYREF
  int *v22; // [rsp+70h] [rbp-41h]
  __int64 v23; // [rsp+78h] [rbp-39h]
  int *v24; // [rsp+80h] [rbp-31h]
  __int64 v25; // [rsp+88h] [rbp-29h]
  int *v26; // [rsp+90h] [rbp-21h]
  __int64 v27; // [rsp+98h] [rbp-19h]
  int *v28; // [rsp+A0h] [rbp-11h]
  __int64 v29; // [rsp+A8h] [rbp-9h]
  int *v30; // [rsp+B0h] [rbp-1h]
  __int64 v31; // [rsp+B8h] [rbp+7h]
  __int64 v32; // [rsp+C0h] [rbp+Fh]
  __int64 v33; // [rsp+C8h] [rbp+17h]

  v11 = StartMenuExperienceLogging::Instance();
  if ( **((_DWORD **)v11 + 1) > 5u )
  {
    LOBYTE(v11) = TlgKeywordOn(*((TraceLoggingHProvider *)v11 + 1), 0x200000000000uLL);
    if ( (_BYTE)v11 )
    {
      v16 = *a2;
      v22 = &v16;
      v17 = *a3;
      v24 = &v17;
      v18 = *a4;
      v26 = &v18;
      v23 = 4LL;
      v25 = 4LL;
      v27 = 4LL;
      v13 = *a5;
      v28 = &v19;
      v19 = v13;
      v29 = 4LL;
      v31 = 4LL;
      v14 = *a6;
      v30 = &v20;
      v32 = a7;
      v20 = v14;
      v33 = 4LL;
      LOBYTE(v11) = TlgWrite(
                      v12,
                      &unk_1806875D5,
                      (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                      0LL,
                      8u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v11;
}
