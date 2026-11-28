/*
 * XREFs of ??1CSEIThunkW@@QEAA@XZ @ 0x18027C6C4
 * Callers:
 *     ShellExecuteExA @ 0x18027DDC0 (ShellExecuteExA.c)
 *     WOWShellExecute @ 0x18027DEA0 (WOWShellExecute.c)
 * Callees:
 *     <none>
 */

void __fastcall CSEIThunkW::~CSEIThunkW(HLOCAL *this)
{
  LocalFree(this[14]);
  LocalFree(this[15]);
}
