/*
 * XREFs of ??$?0$$$V@DelayLockListGetCurrentDelayLockTime@SignInOptionsPageTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801F0884
 * Callers:
 *     ??$Start@$$$V@DelayLockListGetCurrentDelayLockTime@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801F121C (--$Start@$$$V@DelayLockListGetCurrentDelayLockTime@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180088FBC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VSignInOptionsPageTelemetry@@@details@wil@@QEAA@XZ @ 0x1801D5110 (--1Completer@-$static_lazy@VSignInOptionsPageTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@DelayLockListGetCurrentDelayLockTime@SignInOptionsPageTelemetry@@QEAAXXZ @ 0x1801F2A94 (-StartActivity@DelayLockListGetCurrentDelayLockTime@SignInOptionsPageTelemetry@@QEAAXXZ.c)
 */

SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime *__fastcall SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime::DelayLockListGetCurrentDelayLockTime(
        SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`SignInOptionsPageTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SignInOptionsPageTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SignInOptionsPageTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SignInOptionsPageTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_1803A68F8;
    v4 = &`SignInOptionsPageTelemetry::Instance'::`2'::wrapper;
    qword_1803A68F8 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<SignInOptionsPageTelemetry>::Completer::~Completer((__int64)&v4);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    this,
    *((_QWORD *)Context + 1),
    (__int64)"DelayLockListGetCurrentDelayLockTime");
  *(_QWORD *)this = &SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime::`vftable';
  SignInOptionsPageTelemetry::DelayLockListGetCurrentDelayLockTime::StartActivity(this);
  return this;
}
