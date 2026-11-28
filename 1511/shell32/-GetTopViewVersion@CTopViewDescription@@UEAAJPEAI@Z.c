/*
 * XREFs of ?GetTopViewVersion@CTopViewDescription@@UEAAJPEAI@Z @ 0x18023F160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewDescription::GetTopViewVersion(RTL_SRWLOCK *this, unsigned int *a2)
{
  AcquireSRWLockShared(this + 4);
  *a2 = (unsigned int)this[79].Ptr;
  ReleaseSRWLockShared(this + 4);
  return 0LL;
}
