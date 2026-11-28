/*
 * XREFs of ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180088290
 * Callers:
 *     ??0CExtensionList@@QEAA@XZ @ 0x1800317C8 (--0CExtensionList@@QEAA@XZ.c)
 *     ??0CLauncherOptions@@QEAA@XZ @ 0x1802CA434 (--0CLauncherOptions@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK *__fastcall Microsoft::WRL::Wrappers::SRWLock::SRWLock(RTL_SRWLOCK *this)
{
  InitializeSRWLock(this);
  return this;
}
