/*
 * XREFs of ?BeginWinRtActivation@ViewWrapperBase@@UEAAJI@Z @ 0x18011D2E0
 * Callers:
 *     ?ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180122198 (-ViewNavigationRequested@ViewEventDispatcher@@QEAAXIIW4ViewActivationFlags@Navigation@@PEAUIProp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewWrapperBase::BeginWinRtActivation(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 17;
  AcquireSRWLockExclusive(this + 17);
  LODWORD(this[29].Ptr) = a2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
