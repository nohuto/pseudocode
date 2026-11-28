/*
 * XREFs of ?get@?$static_lazy@VDefenderPCSettingsLogging@DataModel@SystemSettings@@@details@wil@@QEAAPEAVDefenderPCSettingsLogging@DataModel@SystemSettings@@P6AXXZ@Z @ 0x1801E7244
 * Callers:
 *     ?Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801E6E10 (-Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     atexit @ 0x18001B944 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180073220 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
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
    Context = qword_180410390;
    qword_180410390[0] = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1804103A8 = (struct _TlgProvider_t *)&`SystemSettings::DataModel::DefenderPCSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_180410390, qword_1804103A8, v3);
    InitOnceComplete(
      &`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::wrapper,
      0,
      qword_180410390);
  }
  return Context;
}
