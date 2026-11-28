/*
 * XREFs of ?get@?$static_lazy@VLanguagePackSettingsLogging@@@details@wil@@QEAAPEAVLanguagePackSettingsLogging@@P6AXXZ@Z @ 0x1800271D0
 * Callers:
 *     ?Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180026984 (-Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F2C8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

LPVOID __fastcall wil::details::static_lazy<LanguagePackSettingsLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp+18h] BYREF

  fPending = a1;
  InitOnceBeginInitialize(&`LanguagePackSettingsLogging::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    Context = &qword_1803C08C8;
    qword_1803C08C8 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803C08E0 = (struct _TlgProvider_t *)&`LanguagePackSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1803C08C8, qword_1803C08E0);
    InitOnceComplete(&`LanguagePackSettingsLogging::Instance'::`2'::wrapper, 0, &qword_1803C08C8);
  }
  return Context;
}
