/*
 * XREFs of ?_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z @ 0x180411C58
 * Callers:
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x1804116C0 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?WaitOnComplete@CFilePlaceholderRemoteStream@@UEAAJK@Z @ 0x180411B30 (-WaitOnComplete@CFilePlaceholderRemoteStream@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CFilePlaceholderRemoteStream::_SetIsTimeout(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = this + 25;
  AcquireSRWLockExclusive(this + 25);
  LOBYTE(this[18].Ptr) = a2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
