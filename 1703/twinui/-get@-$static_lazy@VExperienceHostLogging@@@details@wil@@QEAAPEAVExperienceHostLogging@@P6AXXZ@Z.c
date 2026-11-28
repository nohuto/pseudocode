/*
 * XREFs of ?get@?$static_lazy@VExperienceHostLogging@@@details@wil@@QEAAPEAVExperienceHostLogging@@P6AXXZ@Z @ 0x1800BB648
 * Callers:
 *     ?UnboostPriority@CHostExperienceManager@@UEAAJXZ @ 0x180044790 (-UnboostPriority@CHostExperienceManager@@UEAAJXZ.c)
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x180044C68 (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004D36C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

ExperienceHostLogging *__fastcall wil::details::static_lazy<ExperienceHostLogging>::get(
        wil::details::static_lazy<ExperienceHostLogging> *this,
        void (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<ExperienceHostLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  InitOnceBeginInitialize(&`ExperienceHostLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid);
  if ( (_DWORD)pending )
  {
    pVoid = &stru_180684D20;
    stru_180684D20.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180684D38 = (_TlgProvider_t *)&`ExperienceHostLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_180684D20, qword_180684D38);
    InitOnceComplete(&`ExperienceHostLogging::Instance'::`2'::wrapper, 0, &stru_180684D20);
  }
  return (ExperienceHostLogging *)pVoid;
}
