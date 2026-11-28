/*
 * XREFs of ??1CSEIThunkW@@QEAA@XZ @ 0x18023B324
 * Callers:
 *     ShellExecuteExA @ 0x18023CA30 (ShellExecuteExA.c)
 *     WOWShellExecute @ 0x18023CB10 (WOWShellExecute.c)
 * Callees:
 *     <none>
 */

void __fastcall CSEIThunkW::~CSEIThunkW(HLOCAL *this)
{
  LocalFree(this[14]);
  LocalFree(this[15]);
}
