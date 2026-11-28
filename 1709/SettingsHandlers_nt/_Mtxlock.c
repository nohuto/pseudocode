/*
 * XREFs of _Mtxlock @ 0x180019404
 * Callers:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x180018A60 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxlock(LPCRITICAL_SECTION lpCriticalSection)
{
  EnterCriticalSection(lpCriticalSection);
}
