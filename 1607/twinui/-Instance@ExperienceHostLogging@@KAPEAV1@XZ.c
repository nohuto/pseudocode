/*
 * XREFs of ?Instance@ExperienceHostLogging@@KAPEAV1@XZ @ 0x1800DAE74
 * Callers:
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x1800DB250 (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 *     ?UnboostPriority@CHostExperienceManager@@UEAAJXZ @ 0x1800DB380 (-UnboostPriority@CHostExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

struct ExperienceHostLogging *ExperienceHostLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`ExperienceHostLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ExperienceHostLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ExperienceHostLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ExperienceHostLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180787130;
    qword_180787130[0] = &ExperienceHostLogging::`vftable';
    qword_180787148 = (__int64)&`ExperienceHostLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180787130,
      (const struct _TlgProvider_t *const)&`ExperienceHostLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`ExperienceHostLogging::Instance'::`2'::wrapper, 0, qword_180787130);
  }
  return (struct ExperienceHostLogging *)Context;
}
