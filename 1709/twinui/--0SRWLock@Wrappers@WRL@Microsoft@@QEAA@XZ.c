/*
 * XREFs of ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B7074
 * Callers:
 *     ??0CLauncherOptions@@QEAA@XZ @ 0x1801A0784 (--0CLauncherOptions@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::SRWLock::SRWLock(Microsoft::WRL::Wrappers::SRWLock *this)
{
  InitializeSRWLock(&this->SRWLock_);
}
