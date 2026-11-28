/*
 * XREFs of AddMRUStringW @ 0x18014CA80
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18014BFEC (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18028DAE4 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?AddMRUString@CACLMRU@@UEAAJPEBG@Z @ 0x1802EB030 (-AddMRUString@CACLMRU@@UEAAJPEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BBFA0 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall AddMRUStringW(__int64 a1, __int64 a2)
{
  LPWSTR v2; // rbx

  v2 = qword_1807087A0;
  if ( qword_1807087A0 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1807087A0, (const CHAR *)0x191);
    v2 = qword_1807087A0;
  }
  if ( v2 )
    return ((__int64 (__fastcall *)(__int64, __int64))v2)(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
