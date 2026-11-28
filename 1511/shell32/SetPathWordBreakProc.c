/*
 * XREFs of SetPathWordBreakProc @ 0x180565148
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18046C9E0 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

FARPROC __fastcall SetPathWordBreakProc(__int64 a1)
{
  LPWSTR v1; // rbx
  FARPROC result; // rax

  v1 = qword_180709D30;
  if ( qword_180709D30 == (LPWSTR)-1LL )
  {
    result = GetProcFromComCtl32((FARPROC *)&qword_180709D30, (const CHAR *)0x180);
    v1 = qword_180709D30;
  }
  if ( v1 )
    return (FARPROC)((__int64 (__fastcall *)(__int64, __int64))v1)(a1, 1LL);
  return result;
}
