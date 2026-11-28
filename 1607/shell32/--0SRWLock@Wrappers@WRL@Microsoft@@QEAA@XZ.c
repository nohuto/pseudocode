/*
 * XREFs of ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800796BC
 * Callers:
 *     ??0CLauncherOptions@@QEAA@XZ @ 0x1803021E8 (--0CLauncherOptions@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall Microsoft::WRL::Wrappers::SRWLock::SRWLock(RTL_SRWLOCK *this)
{
  InitializeSRWLock(this);
  return this;
}
