/*
 * XREFs of ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800CD570
 * Callers:
 *     ??0CLauncherOptions@@QEAA@XZ @ 0x1801C2CCC (--0CLauncherOptions@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::SRWLock::SRWLock(Microsoft::WRL::Wrappers::SRWLock *this)
{
  InitializeSRWLock(&this->SRWLock_);
}
