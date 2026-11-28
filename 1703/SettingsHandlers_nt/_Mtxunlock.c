/*
 * XREFs of _Mtxunlock @ 0x180023CB0
 * Callers:
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001DD1C (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxunlock(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}
