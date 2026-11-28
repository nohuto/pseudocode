/*
 * XREFs of ?EnsurePositionOffset@ViewWrapperBase@@UEAAJXZ @ 0x18011C660
 * Callers:
 *     ?EnsurePositionOffset@CTaskWindow@@UEAAJXZ @ 0x18009AC80 (-EnsurePositionOffset@CTaskWindow@@UEAAJXZ.c)
 * Callees:
 *     ?PushDesiredPositionToWindow@ViewWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z @ 0x18011E620 (-PushDesiredPositionToWindow@ViewWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewWrapperBase::EnsurePositionOffset(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi

  v2 = this + 18;
  AcquireSRWLockExclusive(this + 18);
  ViewWrapperBase::PushDesiredPositionToWindow(this, 1LL);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
