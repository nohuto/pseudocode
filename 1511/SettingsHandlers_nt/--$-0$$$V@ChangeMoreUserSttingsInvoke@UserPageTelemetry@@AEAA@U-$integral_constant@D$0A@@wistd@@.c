/*
 * XREFs of ??$?0$$$V@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801CE670
 * Callers:
 *     ??$Start@$$$V@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@SA?AV01@XZ @ 0x1801D201C (--$Start@$$$V@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180088FBC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VUserPageTelemetry@@@details@wil@@QEAA@XZ @ 0x1801D5180 (--1Completer@-$static_lazy@VUserPageTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@QEAAXXZ @ 0x1801E135C (-StartActivity@ChangeMoreUserSttingsInvoke@UserPageTelemetry@@QEAAXXZ.c)
 */

UserPageTelemetry::ChangeMoreUserSttingsInvoke *__fastcall UserPageTelemetry::ChangeMoreUserSttingsInvoke::ChangeMoreUserSttingsInvoke(
        UserPageTelemetry::ChangeMoreUserSttingsInvoke *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`UserPageTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `UserPageTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`UserPageTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`UserPageTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_1803A6988;
    v4 = &`UserPageTelemetry::Instance'::`2'::wrapper;
    qword_1803A6988 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<UserPageTelemetry>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    this,
    *((_QWORD *)Context + 1),
    (__int64)"ChangeMoreUserSttingsInvoke");
  *(_QWORD *)this = &UserPageTelemetry::ChangeMoreUserSttingsInvoke::`vftable';
  UserPageTelemetry::ChangeMoreUserSttingsInvoke::StartActivity(this);
  return this;
}
