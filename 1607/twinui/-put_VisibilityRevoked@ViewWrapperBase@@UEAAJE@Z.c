/*
 * XREFs of ?put_VisibilityRevoked@ViewWrapperBase@@UEAAJE@Z @ 0x18054AD30
 * Callers:
 *     <none>
 * Callees:
 *     ?PushDesiredNavigationLevelToDerivedClass@ViewWrapperBase@@AEAAXXZ @ 0x18011E768 (-PushDesiredNavigationLevelToDerivedClass@ViewWrapperBase@@AEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewWrapperBase::put_VisibilityRevoked(RTL_SRWLOCK *this, char a2)
{
  unsigned int v4; // ebx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(this + 17, &SRWLock);
  if ( ((__int64)this[7].Ptr & 0x18) != 0 )
  {
    if ( a2 )
      LODWORD(this[7].Ptr) &= ~0x20u;
    else
      LODWORD(this[7].Ptr) |= 0x20u;
    ViewWrapperBase::PushDesiredNavigationLevelToDerivedClass((ViewWrapperBase *)&this[-1]);
    v4 = 0;
  }
  else
  {
    v4 = -2147019873;
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v4;
}
