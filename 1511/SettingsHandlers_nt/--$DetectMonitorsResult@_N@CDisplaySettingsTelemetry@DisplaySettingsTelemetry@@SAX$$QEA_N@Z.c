/*
 * XREFs of ??$DetectMonitorsResult@_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEA_N@Z @ 0x1800B91B0
 * Callers:
 *     ?OnDisplayDataEvent@CDisplayDataSingleton@@QEAAJPEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z @ 0x1800C4CE4 (-OnDisplayDataEvent@CDisplayDataSingleton@@QEAAJPEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ @ 0x1800C2EC0 (-Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ.c)
 */

char __fastcall DisplaySettingsTelemetry::CDisplaySettingsTelemetry::DetectMonitorsResult<bool>(__int64 a1)
{
  struct DisplaySettingsTelemetry::CDisplaySettingsTelemetry *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v2 = DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance();
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v3, 0x200000000000uLL);
    if ( (_BYTE)v2 )
    {
      v9 = 0;
      v7 = a1;
      v8 = 1;
      LOBYTE(v2) = TlgWrite(v4, &unk_1802B8B07, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
