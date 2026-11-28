/*
 * XREFs of DelMRUString @ 0x1805646F8
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18028BD28 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18028DAE4 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?ClearMRU@CACLMRU@@UEAAJXZ @ 0x1802EB070 (-ClearMRU@CACLMRU@@UEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DelMRUString(__int64 a1, unsigned int a2)
{
  LPWSTR v2; // rbx

  v2 = qword_180709D60;
  if ( qword_180709D60 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709D60, (const CHAR *)0x9C);
    v2 = qword_180709D60;
  }
  if ( v2 )
    return ((__int64 (__fastcall *)(__int64, _QWORD))v2)(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
