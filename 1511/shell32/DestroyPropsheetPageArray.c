/*
 * XREFs of DestroyPropsheetPageArray @ 0x1805647C0
 * Callers:
 *     SHOpenPropSheetW @ 0x1802CCB20 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

FARPROC __fastcall DestroyPropsheetPageArray(__int64 a1)
{
  LPWSTR v1; // rbx
  FARPROC result; // rax

  v1 = qword_180709D38;
  if ( qword_180709D38 == (LPWSTR)-1LL )
  {
    result = GetProcFromComCtl32((FARPROC *)&qword_180709D38, (const CHAR *)0xA5);
    v1 = qword_180709D38;
  }
  if ( v1 )
    return (FARPROC)((__int64 (__fastcall *)(__int64))v1)(a1);
  return result;
}
