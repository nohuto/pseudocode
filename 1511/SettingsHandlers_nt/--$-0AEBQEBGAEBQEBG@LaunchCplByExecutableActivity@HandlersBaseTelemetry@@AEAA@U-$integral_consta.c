/*
 * XREFs of ??$?0AEBQEBGAEBQEBG@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEBQEBG1@Z @ 0x1801594E4
 * Callers:
 *     ??$Start@AEBQEBGAEBQEBG@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@SA?AV01@AEBQEBG0@Z @ 0x180159F28 (--$Start@AEBQEBGAEBQEBG@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@SA-AV01@AEBQEBG0@Z.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180088FBC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VHandlersBaseTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BD288 (--1Completer@-$static_lazy@VHandlersBaseTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x18015C1CC (-StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 */

HandlersBaseTelemetry::LaunchCplByExecutableActivity *__fastcall HandlersBaseTelemetry::LaunchCplByExecutableActivity::LaunchCplByExecutableActivity(
        HandlersBaseTelemetry::LaunchCplByExecutableActivity *this,
        char a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4)
{
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`HandlersBaseTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `HandlersBaseTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`HandlersBaseTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`HandlersBaseTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v9 = 0;
    Context = &qword_1803A6330;
    v8 = &`HandlersBaseTelemetry::Instance'::`2'::wrapper;
    qword_1803A6330 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<HandlersBaseTelemetry>::Completer::~Completer((__int64)&v8);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    this,
    *((_QWORD *)Context + 1),
    (__int64)"LaunchCplByExecutableActivity");
  *(_QWORD *)this = &HandlersBaseTelemetry::LaunchCplByExecutableActivity::`vftable';
  HandlersBaseTelemetry::LaunchCplByExecutableActivity::StartActivity(this, *a3, *a4);
  return this;
}
