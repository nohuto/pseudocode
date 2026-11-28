/*
 * XREFs of FindMRUStringW @ 0x1805648EC
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18028BD28 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall FindMRUStringW(__int64 a1, __int64 a2, __int64 a3)
{
  LPWSTR v3; // rbx

  v3 = qword_180709D68;
  if ( qword_180709D68 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180709D68, (const CHAR *)0x192);
    v3 = qword_180709D68;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(__int64, __int64, __int64))v3)(a1, a2, a3);
  else
    return 0xFFFFFFFFLL;
}
