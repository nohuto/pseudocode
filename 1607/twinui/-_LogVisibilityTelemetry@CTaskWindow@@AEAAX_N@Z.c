/*
 * XREFs of ?_LogVisibilityTelemetry@CTaskWindow@@AEAAX_N@Z @ 0x1802AB2F0
 * Callers:
 *     ?SetVisibility@CTaskWindow@@UEAAXW4ViewVisibilityState@@@Z @ 0x18009A730 (-SetVisibility@CTaskWindow@@UEAAXW4ViewVisibilityState@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     ??$SetViewVisibility@AEA_NIAEAI@CAppManagerTelemetry@@SAXAEA_N$$QEAIAEAI@Z @ 0x1802AAB10 (--$SetViewVisibility@AEA_NIAEAI@CAppManagerTelemetry@@SAXAEA_N$$QEAIAEAI@Z.c)
 *     ?Create@CAppManagerTelemetry@@IEAAXXZ @ 0x1802AAC7C (-Create@CAppManagerTelemetry@@IEAAXXZ.c)
 */

void __fastcall CTaskWindow::_LogVisibilityTelemetry(CTaskWindow *this, char a2)
{
  char v3; // [rsp+38h] [rbp+10h] BYREF
  BOOL fPending; // [rsp+40h] [rbp+18h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+20h] BYREF

  v3 = a2;
  if ( (`CAppManagerTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CAppManagerTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CAppManagerTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CAppManagerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1807880E8;
    qword_1807880E8 = &CAppManagerTelemetry::`vftable';
    CAppManagerTelemetry::Create((CAppManagerTelemetry *)&qword_1807880E8);
    InitOnceComplete(&`CAppManagerTelemetry::Instance'::`2'::wrapper, 0, &qword_1807880E8);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
  {
    if ( !v3 )
      ++*((_DWORD *)this + 37);
    fPending = *((_DWORD *)this + 10);
    CAppManagerTelemetry::SetViewVisibility<bool &,unsigned int,unsigned int &>(
      (__int64)&v3,
      (__int64)&fPending,
      (__int64)this + 148);
  }
}
