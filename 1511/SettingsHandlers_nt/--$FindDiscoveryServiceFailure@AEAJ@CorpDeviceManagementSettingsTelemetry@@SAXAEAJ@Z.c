/*
 * XREFs of ??$FindDiscoveryServiceFailure@AEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAJ@Z @ 0x18017EA94
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801808C4 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?Instance@CorpDeviceManagementSettingsLogging@@KAPEAV1@XZ @ 0x180183254 (-Instance@CorpDeviceManagementSettingsLogging@@KAPEAV1@XZ.c)
 */

BOOLEAN __fastcall CorpDeviceManagementSettingsTelemetry::FindDiscoveryServiceFailure<long &>(__int64 a1)
{
  BOOLEAN result; // al
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  BOOL fPending; // [rsp+30h] [rbp-58h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]

  if ( (`CorpDeviceManagementSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CorpDeviceManagementSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CorpDeviceManagementSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CorpDeviceManagementSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_1803A7110 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    Context = &qword_1803A7110;
    qword_1803A7118 = *((_QWORD *)CorpDeviceManagementSettingsLogging::Instance() + 1);
    byte_1803A7120 = 0;
    dword_1803A7124 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A7110 + 8))(&qword_1803A7110);
    InitOnceComplete(&`CorpDeviceManagementSettingsTelemetry::Instance'::`2'::wrapper, 0, &qword_1803A7110);
  }
  result = (unsigned __int8)Context;
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    result = TlgKeywordOn(v3, 0x400000000000uLL);
    if ( result )
    {
      v10 = 0;
      v8 = a1;
      v9 = 4;
      return TlgWrite(v4, &unk_1802BFD09, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
