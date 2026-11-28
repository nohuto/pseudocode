/*
 * XREFs of ??$?0$$$V@WebAuth@CorpDeviceManagementSettingsTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18017E1B0
 * Callers:
 *     ??$Start@$$$V@WebAuth@CorpDeviceManagementSettingsTelemetry@@SA?AV01@XZ @ 0x18017F2E8 (--$Start@$$$V@WebAuth@CorpDeviceManagementSettingsTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800BB244 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VCorpDeviceManagementSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18017FD68 (--1Completer@-$static_lazy@VCorpDeviceManagementSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ @ 0x180183BB4 (-StartActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAAXXZ.c)
 */

struct wil::details::IFailureCallback *__fastcall CorpDeviceManagementSettingsTelemetry::WebAuth::WebAuth(
        struct wil::details::IFailureCallback *a1,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`CorpDeviceManagementSettingsTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CorpDeviceManagementSettingsTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CorpDeviceManagementSettingsTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CorpDeviceManagementSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_1803A7110;
    v4 = &`CorpDeviceManagementSettingsTelemetry::Instance'::`2'::wrapper;
    qword_1803A7110 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<CorpDeviceManagementSettingsTelemetry>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    a1,
    *((_QWORD *)Context + 1),
    (__int64)"WebAuth");
  *(_QWORD *)a1 = &CorpDeviceManagementSettingsTelemetry::WebAuth::`vftable';
  CorpDeviceManagementSettingsTelemetry::WebAuth::StartActivity(a1);
  return a1;
}
