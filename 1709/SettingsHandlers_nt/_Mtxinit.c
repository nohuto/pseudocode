/*
 * XREFs of _Mtxinit @ 0x1800193F4
 * Callers:
 *     ??0_Init_locks@std@@QEAA@XZ @ 0x180018A14 (--0_Init_locks@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall Mtxinit(_RTL_CRITICAL_SECTION *a1)
{
  return _crtInitializeCriticalSectionEx(a1, 0xFA0u, 0);
}
