/*
 * XREFs of ?_WaitForUnlock@timed_mutex@utl@@AEAAXK@Z @ 0x1800BAD64
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ??$try_lock_until@Vsteady_clock@chrono@utl@@V?$duration@_JV?$ratio@$00$0DOI@@utl@@@23@@timed_mutex@utl@@QEAA_NAEBV?$time_point@Vsteady_clock@chrono@utl@@V?$duration@_JV?$ratio@$00$0DOI@@utl@@@23@@chrono@1@@Z @ 0x1800B9E24 (--$try_lock_until@Vsteady_clock@chrono@utl@@V-$duration@_JV-$ratio@$00$0DOI@@utl@@@23@@timed_mut.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::timed_mutex::_WaitForUnlock(utl::timed_mutex *this, DWORD a2)
{
  RTL_SRWLOCK *v2; // rdi

  v2 = (RTL_SRWLOCK *)((char *)this + 8);
  AcquireSRWLockExclusive((PSRWLOCK)this + 1);
  if ( _InterlockedAdd((volatile signed __int32 *)this, 1u) < 0 )
    SleepConditionVariableSRW((PCONDITION_VARIABLE)this + 2, v2, a2, 0);
  _InterlockedDecrement((volatile signed __int32 *)this);
  ReleaseSRWLockExclusive(v2);
}
