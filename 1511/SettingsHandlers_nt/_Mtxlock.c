/*
 * XREFs of _Mtxlock @ 0x180012D28
 * Callers:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x180012320 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxlock(LPCRITICAL_SECTION lpCriticalSection)
{
  EnterCriticalSection(lpCriticalSection);
}
