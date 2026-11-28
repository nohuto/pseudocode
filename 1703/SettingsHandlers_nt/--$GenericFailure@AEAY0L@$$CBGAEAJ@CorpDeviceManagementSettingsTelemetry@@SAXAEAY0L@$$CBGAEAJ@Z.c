/*
 * XREFs of ??$GenericFailure@AEAY0L@$$CBGAEAJ@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0L@$$CBGAEAJ@Z @ 0x1801A5300
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801A6C14 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18007492C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?get@?$static_lazy@VCorpDeviceManagementSettingsLogging@@@details@wil@@QEAAPEAVCorpDeviceManagementSettingsLogging@@P6AXXZ@Z @ 0x1801AA50C (-get@-$static_lazy@VCorpDeviceManagementSettingsLogging@@@details@wil@@QEAAPEAVCorpDeviceManagem.c)
 */

char __fastcall CorpDeviceManagementSettingsTelemetry::GenericFailure<unsigned short const (&)[11],long &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  TraceLoggingHProvider v4; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]

  v3 = wil::details::static_lazy<CorpDeviceManagementSettingsLogging>::get(
         a1,
         lambda_2d001e5cd8d9db9a077f02aaa8ff8f59_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v3 + 8) > 5u )
  {
    LOBYTE(v3) = TlgKeywordOn(*(TraceLoggingHProvider *)(v3 + 8), 0x200000000000uLL);
    if ( (_BYTE)v3 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, L"Initialize");
      v10 = 0;
      v9 = 4;
      v8 = a2;
      LOBYTE(v3) = TlgWrite(v4, &unk_180330C0F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v3;
}
