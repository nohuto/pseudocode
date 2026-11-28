/*
 * XREFs of ?get@?$static_lazy@VDefenderPCSettingsLogging@DataModel@SystemSettings@@@details@wil@@QEAAPEAVDefenderPCSettingsLogging@DataModel@SystemSettings@@P6AXXZ@Z @ 0x1801BAB1C
 * Callers:
 *     ?Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801BA700 (-Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     atexit @ 0x180015E28 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F2C8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

LPVOID __fastcall wil::details::static_lazy<SystemSettings::DataModel::DefenderPCSettingsLogging>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp+18h] BYREF

  fPending = a1;
  InitOnceBeginInitialize(
    &`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::wrapper,
    0,
    (PBOOL)&fPending,
    &Context);
  if ( (_DWORD)fPending )
  {
    Context = qword_1803C4090;
    qword_1803C4090[0] = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803C40A8 = (struct _TlgProvider_t *)&`SystemSettings::DataModel::DefenderPCSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1803C4090, qword_1803C40A8, v3);
    InitOnceComplete(
      &`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::wrapper,
      0,
      qword_1803C4090);
  }
  return Context;
}
