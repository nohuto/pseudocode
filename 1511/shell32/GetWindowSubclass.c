/*
 * XREFs of GetWindowSubclass @ 0x18013A264
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x180139A30 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 *     SHLimitInputEndSubclass @ 0x1802CB920 (SHLimitInputEndSubclass.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __stdcall GetWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass, DWORD_PTR *pdwRefData)
{
  LPWSTR v4; // rbx

  v4 = qword_180708798;
  if ( qword_180708798 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180708798, (const CHAR *)0x19B);
    v4 = qword_180708798;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *))v4)(hWnd, pfnSubclass, 0LL, pdwRefData);
  else
    return 0;
}
