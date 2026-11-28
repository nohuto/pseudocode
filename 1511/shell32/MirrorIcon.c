/*
 * XREFs of MirrorIcon @ 0x180564F90
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804A9F30 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall MirrorIcon(__int64 a1, __int64 a2)
{
  LPWSTR v2; // rbx

  v2 = qword_180709D58;
  if ( qword_180709D58 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709D58, (const CHAR *)0x19E);
    v2 = qword_180709D58;
  }
  if ( v2 )
    return ((__int64 (__fastcall *)(__int64, __int64))v2)(a1, a2);
  else
    return 0LL;
}
