/*
 * XREFs of ?AutomaticSampleSubmissionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801FE528
 * Callers:
 *     ?SetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1802003C0 (-SetValue@CDefenderSampleSubmission@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ @ 0x1801FF964 (-Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ.c)
 */

void SystemSettings::DataModel::DefenderPCSettingsTelemetry::AutomaticSampleSubmissionOFF(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( (`SystemSettings::DataModel::DefenderPCSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SystemSettings::DataModel::DefenderPCSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SystemSettings::DataModel::DefenderPCSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`SystemSettings::DataModel::DefenderPCSettingsTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    qword_1803A71B8 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    Context = &qword_1803A71B8;
    qword_1803A71C0 = *((_QWORD *)SystemSettings::DataModel::DefenderPCSettingsLogging::Instance() + 1);
    byte_1803A71C8 = 0;
    dword_1803A71CC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A71B8 + 8))(&qword_1803A71B8);
    InitOnceComplete(
      &`SystemSettings::DataModel::DefenderPCSettingsTelemetry::Instance'::`2'::wrapper,
      0,
      &qword_1803A71B8);
  }
  v0 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x200000000000uLL) )
      TlgWrite(v1, &unk_1802C7072, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
